#include "marketschedule.h"

MarketSchedule::MarketSchedule() {

    // Hardcoded 4 weeks for D1
    dates.push_back(MarketDate("2026-05-10"));
    dates.push_back(MarketDate("2026-05-17"));
    dates.push_back(MarketDate("2026-05-24"));
    dates.push_back(MarketDate("2026-05-31"));
}

MarketDate* MarketSchedule::getDate(const std::string& date) {

    for (auto& d : dates) {
        if (d.getDate() == date)
            return &d;
    }

    return nullptr;
}

bool MarketSchedule::book(Vendor* vendor, const std::string& date) {

    //two vendor checks before being able to book
    if (vendor->getBookedDatesListSize() >=4 )
        {return false;}
    else if (vendor->isAlreadyBooked(date)) {return false;}
    
    //get current week (date) and delegate to taht week
    MarketDate* d = getDate(date);    
    if (!d) {return false;}
    return d->bookVendor(vendor);

    
}
