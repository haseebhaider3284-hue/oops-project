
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

    seatLayout.resize(rows);

    for (int i = 0; i < rows; i++)
    {
        seatLayout[i].resize(columns, 'O');
    }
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

    cout << "\nSeat Layout:" << endl;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            cout << seatLayout[i][j] << " ";
        }

        cout << endl;
    }
}
// Save hall information to file
void Hall::saveToFile(ofstream& file) const
{
    file << hallNumber << " " << rows << " " << columns << endl;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            file << seatLayout[i][j];
        }

        file << endl;
    }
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

    seatLayout.resize(rows);

    for (int i = 0; i < rows; i++)
    {
        seatLayout[i].resize(columns);

        for (int j = 0; j < columns; j++)
        {
            if (!(file >> seatLayout[i][j]))
            {
                return false;
            }
        }
    }

    return true;
}