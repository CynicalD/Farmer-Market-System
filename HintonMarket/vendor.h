#ifndef VENDOR_H
#define VENDOR_H
#include <string>
#include "user.h"
#include <vector>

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

        //bool hasBooking() const;

        UserType getUserType() const override;

        // Get vendor info
        std::string getBookedDate() const;
        VendorType getType() const;
        std::string getUsername() const;
        std::string getBusinessName() const;
        std::string getOwnerName() const;
        std::string getEmail() const;
        std::string getPhone() const;
        std::string getAddress() const;
        
        //Get user documents
        std::string getBusinessLicenseNumber() const;
        std::string getBusinessLicenseExpiry() const;
        std::string getInsurancePolicyNumber() const;
        std::string getInsuranceProvider() const;
        std::string getInsuranceExpiry() const;
        std::string getFoodHandlerCertNumber() const;
        std::string getFoodHandlerExpiry() const;
        
        
        const std::vector<std::string>& getBookedDatesList() const;
        bool isDateBooked(const std::string& date) const;
        bool isWaitingListDateBooked(const std::string& date) const;
        //void setBooking(const std::string& date);
        void cancelBooking(const std::string& date);
        void cancelWaitList(const std::string& date);

        //complaint checker moved here form mainwindow.cpp
        bool isCompliant(const std::string& seasonEndDate) const;

        //List of a vendor's booked dates 
        std::vector<std::string> bookedDatesList;
        std::vector<std::string> waitingListDatesList;

        int getBookedDatesListSize() const;
        const std::vector<std::string>& getBookedDates() const;

        void addBooking(const std::string& date);
        //make a method to check if a specific date is already in their booked dates
        //call ^ method above before adding to vendors booked dates
        //check if vendores booked dates is 4 -> if so, return false
        //check if the date vendor is trying to book is in their booked dates -> if so, return false
        //add date to vendors booked dates, and update vendors booked dates container, return true

        //Just to keep track of which waiting lists the vendor is in
        void addWaitingListDate(const std::string& date);

};

#endif
