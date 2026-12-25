
#ifndef SHOW_H
#define SHOW_H

#include <iostream>
#include <string>
#include <fstream>
#include "Movie.h"
#include "Hall.h"

using namespace std;

class Show
{
private:
    int showID;
    Movie movie;
    Hall hall;
    string showTime;

    static int nextID;

public:
    // Default constructor
    Show();

    // Parameterized constructor
    Show(Movie m, Hall h, string time);

    // Getters
    int getShowID() const;
    string getShowTime() const;
    int getHallNumber() const;
    int getMovieDuration() const;

    // Change show time
    void setShowTime(string time);

    // Display show information
    void displayShow() const;

    // Save show information to file
    void saveToFile(ofstream& file) const;

    // Load show information from file
    bool loadFromFile(ifstream& file);
};

#endif
