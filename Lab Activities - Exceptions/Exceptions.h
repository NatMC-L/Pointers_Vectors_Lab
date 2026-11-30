#ifndef EXCEPTIONS_H
#define EXCEPTIONS_H

#include <exception>
#include <string>
using namespace std;

class FileOpenException : public exception {
    private:
        string message;
    public:
        FileOpenException(const string& msg);
        const char* what() const noexcept override;
};

class ParseException : public exception {
    private:
        string message;
    public:
        ParseException(const string& msg);
        const char* what() const noexcept override;
};


#endif // EXCEPTIONS_H