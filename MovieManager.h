
#ifndef MOVIEMANAGER_H
#define MOVIEMANAGER_H

#include <iostream>
#include <vector>
#include "Movie.h"

using namespace std;

class MovieManager
{
private:
    vector<Movie> movies;

public:
    // Add a movie
    void addMovie(Movie m);

    // Display all movies
    void displayAllMovies() const;

    // Search for a movie by title
    void searchMovie(string title) const;

    // Get total number of movies
    int getTotalMovies() const;
};

#endif
