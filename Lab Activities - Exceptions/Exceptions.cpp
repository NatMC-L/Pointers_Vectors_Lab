#include "Exceptions.h"
using namespace std; 

FileOpenException::FileOpenException(const string& msg) : message(msg) {}

const char* FileOpenException::what() const noexcept {
    return message.c_str();
}

ParseException::ParseException(const string& msg) : message(msg) {}

const char* ParseException::what() const noexcept {
    return message.c_str();
}