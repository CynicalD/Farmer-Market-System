#ifndef MARKETSCHEDULE_H
#define MARKETSCHEDULE_H

#include <vector>
#include "marketdate.h"

class MarketSchedule {

    private:
        std::vector<MarketDate> dates;

    public:
        MarketSchedule();

        MarketDate* getDate(const std::string& date);
        bool book(Vendor* vendor, const std::string& date);
};

#endif
