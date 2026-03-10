#ifndef MARKETOPERATOR_H
#define MARKETOPERATOR_H

#include "user.h"

class MarketOperator : public User {
    public:
        MarketOperator(const std::string& username, const std::string& name)
            : User(username, name)
        {}

        UserType getUserType() const override {return OPERATOR;}
};

#endif
