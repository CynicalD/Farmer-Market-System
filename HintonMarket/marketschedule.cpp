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

BookingStatusResult MarketSchedule::book(Vendor* vendor, const std::string& date) {

    if (vendor->isDateBooked(date)) {return FAILURE_ALREADY_BOOKED;}
    
    //get current week (date) and delegate to taht week
    MarketDate* d = getDate(date);    
    if (!d) {return FAILURE_UNKNOWN;}

    // allow reserved vendor to book even if in waitlist
    if (vendor->isWaitingListDateBooked(date)) {

        if (d->getReservedVendor(vendor->getType()) != vendor) {
            return FAILURE_ALREADY_IN_WAITLIST;
        }
    }

    BookingStatusResult result = d->bookVendor(vendor);

    return result;

    
}
