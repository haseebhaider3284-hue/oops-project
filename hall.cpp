
#include "Hall.h"

// Default constructor
Hall::Hall()
{
    hallNumber = 0;
    rows = 0;
    columns = 0;
}

// Constructor
Hall::Hall(int number, int r, int c)
{
    if (number <= 0 || r <= 0 || c <= 0)
    {
        hallNumber = 0;
        rows = 0;
        columns = 0;
        return;
    }

    hallNumber = number;
    rows = r;
    columns = c;
}

// Getters
int Hall::getHallNumber() const
{
    return hallNumber;
}

int Hall::getRows() const
{
    return rows;
}

int Hall::getColumns() const
{
    return columns;
}

// Display hall information
void Hall::displayHall() const
{
    cout << "\nHall Number: " << hallNumber << endl;
    cout << "Rows: " << rows << endl;
    cout << "Columns: " << columns << endl;
}

// Save hall information to file
void Hall::saveToFile(ofstream& file) const
{
    file << hallNumber << " " << rows << " " << columns << endl;
}

// Load hall information from file
bool Hall::loadFromFile(ifstream& file)
{
    if (!(file >> hallNumber >> rows >> columns))
    {
        return false;
    }

    if (hallNumber <= 0 || rows <= 0 || columns <= 0)
    {
        return false;
    }

    return true;
}
