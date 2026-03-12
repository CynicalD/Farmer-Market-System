#include "marketdate.h"

MarketDate::MarketDate(std::string date): date(date)
{}

std::string MarketDate::getDate() const {
    return date;
}

bool MarketDate::hasCapacity(VendorType type) const {
    if (type == FOOD)
        return foodVendors.size() < 2;
    else
        return artisanVendors.size() < 2;
}

int MarketDate::getCapacity(VendorType type) const {
    if (type == FOOD)
        return 2 - foodVendors.size();
    else
        return 2 - artisanVendors.size();
}

BookingStatusResult MarketDate::bookVendor(Vendor* vendor) {

//    // reservation check
//    if (vendor->getType() == FOOD) {
//        if (reservedFoodVendor != nullptr && reservedFoodVendor != vendor)
//            return WAITLIST; // block booking
//    } else {
//        if (reservedArtisanVendor != nullptr && reservedArtisanVendor != vendor)
//            return WAITLIST;
//    }

    //this if adds to waitlist if full

    // if a spot is reserved for someone else, treat as full
    if (vendor->getType() == FOOD) {
        if (reservedFoodVendor != nullptr && reservedFoodVendor != vendor) {
            if (getSpotInQueue(vendor) == -1) {
                foodWaitlist.push(vendor);
                vendor->addWaitingListDate(date);
            }
            return WAITLIST;
        }
    } else {
        if (reservedArtisanVendor != nullptr && reservedArtisanVendor != vendor) {
            if (getSpotInQueue(vendor) == -1) {
                artisanWaitlist.push(vendor);
                vendor->addWaitingListDate(date);
            }
            return WAITLIST;
        }
    }

    if (!hasCapacity(vendor->getType())) {

        // prevent duplicate entries in waitlist
        if (getSpotInQueue(vendor) != -1) return FAILURE_ALREADY_IN_WAITLIST;
        if (vendor->getType() == FOOD) foodWaitlist.push(vendor);
        else artisanWaitlist.push(vendor);

        vendor->addWaitingListDate(date);

        return WAITLIST;
    }

    if (vendor->getType() == FOOD) {

        if (reservedFoodVendor == vendor) {
            reservedFoodVendor = nullptr;
            foodWaitlist.pop();
            vendor->cancelWaitList(date);
        }

        foodVendors.push_back(vendor);

    } else {

        if (reservedArtisanVendor == vendor) {
            reservedArtisanVendor = nullptr;
            artisanWaitlist.pop();
            vendor->cancelWaitList(date);
        }

        artisanVendors.push_back(vendor);
    }

    vendor->addBooking(date);
    return SUCCESS;
}

int MarketDate::getSpotInQueue(Vendor* vendor) const
{
    std::queue<Vendor*> temp;

    if (vendor->getType() == FOOD)
        temp = foodWaitlist;
    else
        temp = artisanWaitlist;

    int position = 1;

    while (!temp.empty()) {
        if (temp.front() == vendor)
            return position;

        temp.pop();
        position++;
    }

    return -1; // vendor not in queue
}

void MarketDate::cancelVendor(Vendor* vendor) {

    auto& list = (vendor->getType() == FOOD) ? foodVendors : artisanVendors;

    for (auto it = list.begin(); it != list.end(); ++it) {
        if (*it == vendor) {
            list.erase(it);
            break;
        }
    }

    vendor->cancelBooking(date);

    // reserve spot for first waitlist vendor
    if (vendor->getType() == FOOD) {
        if (!foodWaitlist.empty()) reservedFoodVendor = foodWaitlist.front();
    } else {
        if (!artisanWaitlist.empty()) reservedArtisanVendor = artisanWaitlist.front();
    }
}

void MarketDate::removeFromWaitlist(Vendor* vendor) {
    auto removeVendorFromQueue = [vendor](std::queue<Vendor*>& q) {
        std::queue<Vendor*> temp;
        while (!q.empty()) {
            if (q.front() != vendor)
                temp.push(q.front());
            q.pop();
        }
        q = std::move(temp);
    };

    removeVendorFromQueue(foodWaitlist);
    removeVendorFromQueue(artisanWaitlist);

    if (vendor->getType() == FOOD) {
        if (reservedFoodVendor == vendor) {
            if (!foodWaitlist.empty())
                reservedFoodVendor = foodWaitlist.front();
            else
                reservedFoodVendor = nullptr;
        }
    } else {
        if (reservedArtisanVendor == vendor) {
            if (!artisanWaitlist.empty())
                reservedArtisanVendor = artisanWaitlist.front();
            else
                reservedArtisanVendor = nullptr;
        }
    }

    vendor->cancelWaitList(date);
}

Vendor* MarketDate::getReservedVendor(VendorType type) const {
    if (type == FOOD) return reservedFoodVendor;
    else return reservedArtisanVendor;
}
