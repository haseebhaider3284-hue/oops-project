#ifndef SHOWMANAGER_H
#define SHOWMANAGER_H

#include <iostream>
#include <vector>
#include "Show.h"

using namespace std;

class ShowManager
{
private:
    vector<Show> shows;

public:
    // Add a show
    void addShow(Show s);

    // Display all shows
    void displayAllShows() const;

   // Search for a show
    void searchShow(int id) const;

// Sort shows by their ID
    void sortShows();

// Edit show timing
    void editShow(int id, string newTime);

// Delete a show
    void deleteShow(int id);

    bool hasConflict(Show newShow) const;
};

#endif
