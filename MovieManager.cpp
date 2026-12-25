
#include "MovieManager.h"

// Add a movie
void MovieManager::addMovie(Movie m)
{
    movies.push_back(m);

    cout << "Movie added successfully!" << endl;
}

// Display all movies
void MovieManager::displayAllMovies() const
{
    if (movies.empty())
    {
        cout << "No movies available!" << endl;
        return;
    }

    for (int i = 0; i < movies.size(); i++)
    {
        movies[i].displayMovie();
    }
}

// Search for a movie by title
void MovieManager::searchMovie(string title) const
{
    for (int i = 0; i < movies.size(); i++)
    {
        if (movies[i].getTitle() == title)
        {
            cout << "Movie found!" << endl;
            movies[i].displayMovie();
            return;
        }
    }

    cout << "Movie not found!" << endl;
}

// Get total number of movies
int MovieManager::getTotalMovies() const
{
    return movies.size();
}
