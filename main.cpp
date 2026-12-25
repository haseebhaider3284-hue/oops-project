#include <vector>
#include <iostream>
#include "Movie.h"
#include "DataStore.h"
#include "CinemaException.h"
#include "Hall.h"
#include "Show.h"
#include "ShowManager.h"
#include "MovieManager.h"
#include "HallManager.h"
using namespace std;

int main()
{
    try
    {
        // Create a DataStore for Movie objects
        DataStore<Movie> movieStore;

        // Create three movies
        Movie movie1("Avengers", 150, "Action", 8.5);
        Movie movie2("Frozen", 100, "Animation", 7.8);
        Movie movie3("Titanic", 195, "Romance", 9.0);

        // Add movies to DataStore
        movieStore.add(movie1);
        movieStore.add(movie2);
        movieStore.add(movie3);

        cout << "Movies added successfully!" << endl;
        cout << "Total Movies: " << movieStore.size() << endl;

        // Save movies into a file
        movieStore.saveToFile("movies.txt");

        cout << "\nMovies saved to file successfully!" << endl;

        // Create another DataStore to load movies
        DataStore<Movie> loadedMovies;

        // Load movies from file
        loadedMovies.loadFromFile("movies.txt");

        cout << "\nMovies loaded from file successfully!" << endl;

        // Display loaded movies
        cout << "\n===== LOADED MOVIES =====" << endl;

        vector<Movie> movies = loadedMovies.getAll();

        for (int i = 0; i < static_cast<int>(movies.size()); i++)
        {
            movies[i].displayMovie();
        }

        cout << "\nTotal Loaded Movies: " << loadedMovies.size() << endl;
         // Create MovieManager
        MovieManager movieManager;

        // Add movies
        movieManager.addMovie(movie1);
        movieManager.addMovie(movie2);
        movieManager.addMovie(movie3);

        // Display all movies
        cout << "\n===== MOVIE MANAGER =====" << endl;

        movieManager.displayAllMovies();

        // Display total movies
        cout << "\nTotal Movies: " << movieManager.getTotalMovies() << endl;

        // Search for a movie
        cout << "\n===== SEARCH MOVIE =====" << endl;

        movieManager.searchMovie("Frozen");
        // Create a Hall
        // Hall Manager section
            HallManager hallManager;

            Hall hall1(1, 5, 6);
            Hall hall2(2, 4, 8);
            Hall hall3(3, 6, 6);

            hallManager.addHall(hall1);
            hallManager.addHall(hall2);
            hallManager.addHall(hall3);

            cout << "\n===== ALL HALLS =====" << endl;
            hallManager.displayAllHalls();

            cout << "\nTotal Halls: "
                << hallManager.getTotalHalls() << endl;

            cout << "\n===== SEARCH HALL =====" << endl;
            hallManager.searchHall(2);
            // Create a DataStore for Hall objects
        DataStore<Hall> hallStore;

    // Add halls to DataStore
    hallStore.add(hall1);
    hallStore.add(hall2);
    hallStore.add(hall3);

    cout << "\nTotal Halls in DataStore: "
     << hallStore.size() << endl;

    // Save halls into a file
    hallStore.saveToFile("halls.txt");

    cout << "\nHalls saved to file successfully!" << endl;

    // Create another DataStore to load halls
    DataStore<Hall> loadedHalls;

    // Load halls from file
    loadedHalls.loadFromFile("halls.txt");

    cout << "\nHalls loaded from file successfully!" << endl;

    // Display loaded halls
    cout << "\n===== LOADED HALLS =====" << endl;

    vector<Hall> halls = loadedHalls.getAll();

    for (int i = 0; i < static_cast<int>(halls.size()); i++)
    {
        halls[i].displayHall();
    }

    cout << "\nTotal Loaded Halls: "
        << loadedHalls.size() << endl;
        // Create three Shows
    Show show1(movie1, hall1, "10:00 AM");
    Show show2(movie2, hall1, "1:00 PM");
    Show show3(movie1, hall1, "5:00 PM");
        // Create a DataStore for Show objects
    DataStore<Show> showStore;

    // Add shows to DataStore
    showStore.add(show1);
    showStore.add(show2);
    showStore.add(show3);

    cout << "\nTotal Shows in DataStore: "
        << showStore.size() << endl;

    // Save shows into a file
    showStore.saveToFile("shows.txt");

    cout << "\nShows saved to file successfully!" << endl;

    // Load shows from file
    DataStore<Show> loadedShows;

    loadedShows.loadFromFile("shows.txt");

    cout << "\nShows loaded from file successfully!" << endl;

    // Display loaded shows
    cout << "\n===== LOADED SHOWS =====" << endl;

    vector<Show> shows = loadedShows.getAll();

    for (int i = 0; i < static_cast<int>(shows.size()); i++)
    {
        shows[i].displayShow();
    }

cout << "\nTotal Loaded Shows: "
     << loadedShows.size() << endl;
 
        // Create ShowManager
        ShowManager manager;

        // Add shows
        manager.addShow(show3);
        manager.addShow(show2);
        manager.addShow(show1);
        cout << "\n===== CHECK SHOW CONFLICT =====" << endl;

        Show testShow(movie2, hall1, "11:00 AM");

        if (manager.hasConflict(testShow))
        {
            cout << "Conflict detected! This time is already booked." << endl;
        }
        else
        {
            cout << "No conflict. Show can be scheduled." << endl;
        }
        cout << "\n===== TEST ADDING CONFLICTING SHOW =====" << endl;

        manager.addShow(testShow); 
        // Display all shows
        cout << "\n===== ALL SHOWS =====" << endl;
        manager.displayAllShows();

        // Search for a show
        cout << "\n===== SEARCH SHOW =====" << endl;
        manager.searchShow(1);

        // Sort shows
        cout << "\n===== SORT SHOWS =====" << endl;
        manager.sortShows();
        cout << "\n===== SHOWS AFTER SORTING =====" << endl;
        manager.displayAllShows();
    
    // Test editing a show
    cout << "\n===== TEST EDIT SHOW =====" << endl;

    manager.editShow(1, "8:00 AM");

    cout << "\n===== SHOWS AFTER EDITING =====" << endl;
    manager.displayAllShows();

// Test deleting a show
    cout << "\n===== TEST DELETE SHOW =====" << endl;

    manager.deleteShow(3);

    cout << "\n===== SHOWS AFTER DELETING =====" << endl;
    manager.displayAllShows();
    }
    catch (FileException& e)
    {
        cout << "\nFile Error: " << e.what() << endl;
    }

    catch (exception& e)
    {
        cout << "\nError: " << e.what() << endl;
    }

    return 0;
}
