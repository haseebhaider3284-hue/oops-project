
#ifndef HALL_H
#define HALL_H

#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

class Hall
{
private:
    int hallNumber;
    int rows;
    int columns;

    vector<vector<char>> seatLayout;

public:
    // Save hall information to file
    void saveToFile(ofstream& file) const;

    // Load hall information from file
    bool loadFromFile(ifstream& file);
    // Default constructor
    Hall();

    // Parameterized constructor
    Hall(int number, int r, int c);

    // Getters
    int getHallNumber() const;
    int getRows() const;
    int getColumns() const;

    // Display hall information
    void displayHall() const;
};

#endif
