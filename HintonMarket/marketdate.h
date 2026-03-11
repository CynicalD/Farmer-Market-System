#ifndef MARKETDATE_H
#define MARKETDATE_H

#include <string>
#include <vector>
#include <queue>
#include "vendor.h"

enum BookingStatusResult {SUCCESS, WAITLIST, FAILURE_ALREADY_BOOKED, FAILURE_ALREADY_IN_WAITLIST, FAILURE_UNKNOWN};

class MarketDate {
    private:
        std::string date;

        std::vector<Vendor*> foodVendors;
        std::vector<Vendor*> artisanVendors;

        std::queue<Vendor*> foodWaitlist;
        std::queue<Vendor*> artisanWaitlist;

        Vendor* reservedFoodVendor = nullptr;
        Vendor* reservedArtisanVendor = nullptr;

    public:
        MarketDate(std::string date);

        std::string getDate() const;

        bool hasCapacity(VendorType type) const;
        int getCapacity(VendorType type) const;
        BookingStatusResult bookVendor(Vendor* vendor);
        int getSpotInQueue(Vendor* vendor) const;
        void cancelVendor(Vendor* vendor);
        void removeFromWaitlist(Vendor* vendor);
        Vendor* getReservedVendor(VendorType type) const;
};

#endif
