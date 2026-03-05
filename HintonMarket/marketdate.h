#ifndef MARKETDATE_H
#define MARKETDATE_H

#include <string>
#include <vector>
#include <queue>
#include "vendor.h"

class MarketDate {
    private:
        std::string date;

        std::vector<Vendor*> foodVendors;
        std::vector<Vendor*> artisanVendors;

        std::queue<Vendor*> foodWaitlist;
        std::queue<Vendor*> artisanWaitlist;

    public:
        MarketDate(std::string date);

        std::string getDate() const;

        bool hasCapacity(VendorType type) const;
        int getCapacity(VendorType type) const;
        bool bookVendor(Vendor* vendor);
        void cancelVendor(Vendor* vendor);
};

#endif
