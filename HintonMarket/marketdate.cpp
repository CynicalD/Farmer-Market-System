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

bool MarketDate::bookVendor(Vendor* vendor) {

    //this if adds to waitlist if full
    if (!hasCapacity(vendor->getType())) {
        if (vendor->getType() == FOOD)
            foodWaitlist.push(vendor);
        else
            artisanWaitlist.push(vendor);

        return false;           
    }
    //this if adds to vendor list
    if (vendor->getType() == FOOD)
        foodVendors.push_back(vendor);
    else
        artisanVendors.push_back(vendor);

    vendor->addBooking(date);
    return true;
}

void MarketDate::cancelVendor(Vendor* vendor) {

    auto& list = (vendor->getType() == FOOD) ? foodVendors : artisanVendors;

    for (auto it = list.begin(); it != list.end(); ++it) {
        if (*it == vendor) {
            list.erase(it);
            break;
        }
    }

    vendor->cancelBooking();
}
