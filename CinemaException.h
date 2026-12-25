
#ifndef CINEMAEXCEPTION_H
#define CINEMAEXCEPTION_H

#include <iostream>
#include <exception>
#include <string>

using namespace std;

class CinemaException : public exception
{
private:
    string message;

public:
    CinemaException(string msg);

    const char* what() const noexcept override;
};

class FileException : public CinemaException
{
public:
    FileException(string msg);
};

#endif
