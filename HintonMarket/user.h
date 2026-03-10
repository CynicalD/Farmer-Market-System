#ifndef USER_H
#define USER_H

#include <string>

enum UserType {VENDOR, OPERATOR, ADMIN};

class User {

    protected:
        std::string username;
        std::string name;

    public:
        User(const std::string& username, const std::string& name);

        virtual ~User() {}

        std::string getUsername() const;
        std::string getName() const;

        virtual UserType getUserType() const = 0;
};

#endif
