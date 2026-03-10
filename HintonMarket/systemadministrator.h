#ifndef SYSTEMADMINISTRATOR_H
#define SYSTEMADMINISTRATOR_H

#include "user.h"

class SystemAdministrator : public User {
    public:
        SystemAdministrator(const std::string& username, const std::string& name)
            : User(username, name) {}

        UserType getUserType() const override {return ADMIN;}
};

#endif
