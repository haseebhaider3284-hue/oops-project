#ifndef MOVIE_H
#define MOVIE_H

#include <iostream>
#include <string>
#include <fstream>
using namespace std;

class Movie
{
private:
    string title;
    int duration;
    string genre;
    float rating;

public:
    // Default constructor
    Movie();

    // Parameterized constructor
    Movie(string t, int d, string g, float r);

    // Setters
    void setTitle(string t);
    void setDuration(int d);
    void setGenre(string g);
    void setRating(float r);

    // Getters
    string getTitle() const;
    int getDuration() const;
    string getGenre() const;
    float getRating() const;


    // Display function
    void displayMovie() const;

    // Save movie information
void saveToFile(ofstream& file) const;

// Load movie information
bool loadFromFile(ifstream& file);

};

#endif
