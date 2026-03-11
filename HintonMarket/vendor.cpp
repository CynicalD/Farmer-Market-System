#include "vendor.h"

Vendor::Vendor(std::string username,
               std::string businessName,
               std::string name,
               std::string email,
               std::string phone,
               std::string address,
               VendorType type,
               std::string licenseNum,
               std::string licenseExp,
               std::string insuranceNum,
               std::string insuranceProvider,
               std::string insuranceExp,
               std::string foodCertNum,
               std::string foodCertExp)
            : User(username, name),
              businessName(businessName),
              email(email),
              phone(phone),
              address(address),
              type(type),
              businessLicenseNumber(licenseNum),
              businessLicenseExpiry(licenseExp),
              insurancePolicyNumber(insuranceNum),
              insuranceProvider(insuranceProvider),
              insuranceExpiry(insuranceExp),
              foodHandlerCertNumber(foodCertNum),
              foodHandlerExpiry(foodCertExp)
{}
/* 
bool Vendor::hasBooking() const {
    return !bookedDate.empty();
}
*/

//checks docs against seasonEndDate (LASTSUNDAY)
bool Vendor::isCompliant(const std::string& seasonEndDate) const {
    if (businessLicenseNumber == "" || businessLicenseExpiry <= seasonEndDate || insurancePolicyNumber == "" 
        ||insuranceExpiry <= seasonEndDate){return false;}
    
    if (type == FOOD) {
        if (foodHandlerCertNumber == "" || foodHandlerExpiry <= seasonEndDate) {return false;}
    }
    return true;
}
//returns the size of list of vendor's booked dates.   
int Vendor::getBookedDatesListSize() const {return bookedDatesList.size();}

const std::vector<std::string>& Vendor::getBookedDates() const {
    return bookedDatesList;
}

//checks if date has already been booked (in bookedDatesList)
bool Vendor::isDateBooked(const std::string& date) const {
    for (const auto& d : bookedDatesList) {
        if (d == date) {
            return true;
        }
    }
    return false;
}
bool Vendor::isWaitingListDateBooked(const std::string& date) const {
    for (const auto& d : waitingListDatesList) {
        if (d == date) {
            return true;
        }
    }
    return false;
}

void Vendor::cancelBooking(const std::string& date) {
    for (auto it = bookedDatesList.begin(); it != bookedDatesList.end(); ++it) {
        if (*it == date) {
            bookedDatesList.erase(it);
            return;
        }
    }
}

void Vendor::cancelWaitList(const std::string& date) {
    for (auto it = waitingListDatesList.begin(); it != waitingListDatesList.end(); ++it) {
        if (*it == date) {
            waitingListDatesList.erase(it);
            return;
        }
    }
}


UserType Vendor::getUserType() const {return VENDOR;}

VendorType Vendor::getType() const {return type;}

//void Vendor::setBooking(const std::string& date) {bookedDate = date;}


//std::string Vendor::getUsername() const {return username;}

std::string Vendor::getBusinessName() const {return businessName;}

//std::string Vendor::getName() const {return name;}

//Instead of setting date, add date to thsi vendor's bookedDatesList
void Vendor::addBooking(const std::string& date){
    bookedDatesList.push_back(date);
}

void Vendor::addWaitingListDate(const std::string& date){
    waitingListDatesList.push_back(date);
}

std::string Vendor::getEmail() const {return email;}

std::string Vendor::getPhone() const {return phone;}

std::string Vendor::getAddress() const {return address;}

std::string Vendor::getBusinessLicenseNumber() const {return businessLicenseNumber;}

std::string Vendor::getBusinessLicenseExpiry() const {return businessLicenseExpiry;}

std::string Vendor::getInsurancePolicyNumber() const {return insurancePolicyNumber;}

std::string Vendor::getInsuranceProvider() const {return insuranceProvider;}

std::string Vendor::getInsuranceExpiry() const {return insuranceExpiry;}

std::string Vendor::getFoodHandlerCertNumber() const {return foodHandlerCertNumber;}

std::string Vendor::getFoodHandlerExpiry() const {return foodHandlerExpiry;}


