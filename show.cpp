#include "Show.h"

// Starting show ID
int Show::nextID = 1;
// Default constructor
Show::Show()
{
    showID = 0;
    showTime = "";
}
// Constructor
Show::Show(Movie m, Hall h, string time)
    : movie(m), hall(h)
{
    showID = nextID;
    nextID++;

    showTime = time;
}

// Getters
int Show::getShowID() const
{
    return showID;
}

string Show::getShowTime() const
{
    return showTime;
}
void Show::setShowTime(string time)
{
    showTime = time;
}
int Show::getHallNumber() const
{
    return hall.getHallNumber();
}

int Show::getMovieDuration() const
{
    return movie.getDuration();
}

// Display show information
void Show::displayShow() const
{
    cout << "\n===== SHOW INFORMATION =====" << endl;

    cout << "Show ID: " << showID << endl;

    movie.displayMovie();

    hall.displayHall();

    cout << "Show Time: " << showTime << endl;
}
// Save show information to file
void Show::saveToFile(ofstream& file) const
{
    file << showID << endl;
    file << showTime << endl;

    movie.saveToFile(file);
    hall.saveToFile(file);
}

// Load show information from file
bool Show::loadFromFile(ifstream& file)
{
    if (!(file >> showID))
    {
        return false;
    }

   file.ignore(1000, '\n');

    getline(file, showTime);

    if (!movie.loadFromFile(file))
    {
        return false;
    }

    if (!hall.loadFromFile(file))
    {
        return false;
    }

    if (showID >= nextID)
    {
        nextID = showID + 1;
    }

    return true;
}

