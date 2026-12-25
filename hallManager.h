
#ifndef HALLMANAGER_H
#define HALLMANAGER_H

#include <iostream>
#include <vector>
#include "Hall.h"

using namespace std;

class HallManager
{
private:
    vector<Hall> halls;

public:
    // Add a hall
    void addHall(Hall h);

    // Display all halls
    void displayAllHalls() const;

    // Search for a hall
    void searchHall(int number) const;

    // Get total number of halls
    int getTotalHalls() const;
};

#endif
