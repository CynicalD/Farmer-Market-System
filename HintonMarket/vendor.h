#ifndef VENDOR_H
#define VENDOR_H
#include <string>
#include "user.h"

enum VendorType { FOOD, ARTISAN };

class Vendor : public User {

    private:
        //std::string username;
        std::string businessName;
        //std::string ownerName;
        std::string email;
        std::string phone;
        std::string address;
        VendorType type;
        std::string bookedDate;

        // Compliance info
        std::string businessLicenseNumber;
        std::string businessLicenseExpiry;
        std::string insurancePolicyNumber;
        std::string insuranceProvider;
        std::string insuranceExpiry;
        std::string foodHandlerCertNumber;   // Only for FOOD vendors
        std::string foodHandlerExpiry;

    public:
        Vendor(std::string username,
               std::string businessName,
               std::string ownerName,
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
               std::string foodCertExp);

        bool hasBooking() const;

        UserType getUserType() const override;

        std::string getBookedDate() const;
        VendorType getType() const;
        std::string getUsername() const;
        std::string getBusinessName() const;
        std::string getOwnerName() const;
        std::string getEmail() const;
        std::string getPhone() const;
        std::string getAddress() const;

        std::string getBusinessLicenseNumber() const;
        std::string getBusinessLicenseExpiry() const;
        std::string getInsurancePolicyNumber() const;
        std::string getInsuranceProvider() const;
        std::string getInsuranceExpiry() const;
        std::string getFoodHandlerCertNumber() const;
        std::string getFoodHandlerExpiry() const;

        void setBooking(const std::string& date);
        void cancelBooking();
};

#endif
