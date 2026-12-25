#include "Movie.h"
// Default constructor
Movie::Movie()
{
    title = "Unknown";
    duration = 0;
    genre = "Unknown";
    rating = 0.0;
}

// Parameterized constructor
Movie::Movie(string t, int d, string g, float r)
{
    title = t;
    duration = (d > 0) ? d : 0;
    genre = g;
    rating = (r >= 0 && r <= 10) ? r : 0;
}
// Setters
void Movie::setTitle(string t)
{
    title = t;
}

void Movie::setDuration(int d)
{
    if (d > 0)
    {
        duration = d;
    }
}

void Movie::setGenre(string g)
{
    genre = g;
}

void Movie::setRating(float r)
{
    if (r >= 0 && r <= 10)
    {
        rating = r;
    }
}

// Getters
string Movie::getTitle() const
{
    return title;
}

int Movie::getDuration() const
{
    return duration;
}

string Movie::getGenre() const
{
    return genre;
}

float Movie::getRating() const
{
    return rating;
}

// Display movie information
void Movie::displayMovie() const
{
    cout << "\nMovie Details" << endl;
    cout << "Title: " << title << endl;
    cout << "Duration: " << duration << " minutes" << endl;
    cout << "Genre: " << genre << endl;
    cout << "Rating: " << rating << endl;
}

// Save movie information into a file
void Movie::saveToFile(ofstream& file) const
{
    file << title << endl;
    file << duration << endl;
    file << genre << endl;
    file << rating << endl;
}

// Load movie information from a file
bool Movie::loadFromFile(ifstream& file)
{
    getline(file, title);

    if (!file)
    {
        return false;
    }

    file >> duration;
    file.ignore();

    getline(file, genre);

    file >> rating;
    file.ignore();

    return static_cast<bool>(file);
}
