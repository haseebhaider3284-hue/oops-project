
#include "CinemaException.h"

// CinemaException constructor
CinemaException::CinemaException(string msg)
{
    message = msg;
}

// Return error message
const char* CinemaException::what() const noexcept
{
    return message.c_str();
}

// FileException constructor
FileException::FileException(string msg)
    : CinemaException(msg)
{
}
