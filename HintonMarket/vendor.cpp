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
              bookedDate(""),
              businessLicenseNumber(licenseNum),
              businessLicenseExpiry(licenseExp),
              insurancePolicyNumber(insuranceNum),
              insuranceProvider(insuranceProvider),
              insuranceExpiry(insuranceExp),
              foodHandlerCertNumber(foodCertNum),
              foodHandlerExpiry(foodCertExp)
{}

bool Vendor::hasBooking() const {
    return !bookedDate.empty();
}

UserType Vendor::getUserType() const {return VENDOR;}

std::string Vendor::getBookedDate() const {return bookedDate;}

VendorType Vendor::getType() const {return type;}

void Vendor::setBooking(const std::string& date) {bookedDate = date;}

void Vendor::cancelBooking() {bookedDate = "";}

//std::string Vendor::getUsername() const {return username;}

std::string Vendor::getBusinessName() const {return businessName;}

//std::string Vendor::getName() const {return name;}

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
