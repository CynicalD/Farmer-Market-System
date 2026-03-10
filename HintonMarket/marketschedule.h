#ifndef MARKETSCHEDULE_H
#define MARKETSCHEDULE_H

#include <vector>
#include "marketdate.h"

const std::string LASTSUNDAY = "2026-09-27";

class MarketSchedule {

    private:
        std::vector<MarketDate> dates; 

    public:
        MarketSchedule();

        MarketDate* getDate(const std::string& date);
        BookingStatusResult book(Vendor* vendor, const std::string& date);
        const std::vector<MarketDate>& getDates() const { return dates; }
};

#endif
