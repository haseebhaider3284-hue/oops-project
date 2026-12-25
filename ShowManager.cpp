#include "ShowManager.h"
#include <algorithm>
#include <sstream>
int convertToMinutes(string time)
{
    int hours, minutes;
    char colon;
    string period;

    stringstream ss(time);

    if (!(ss >> hours >> colon >> minutes >> period))
    {
        return -1;
    }

    if (colon != ':' || minutes < 0 || minutes > 59)
    {
        return -1;
    }

    if (period != "AM" && period != "PM")
    {
        return -1;
    }

    if (hours < 1 || hours > 12)
    {
        return -1;
    }

    if (period == "PM" && hours != 12)
    {
        hours += 12;
    }

    if (period == "AM" && hours == 12)
    {
        hours = 0;
    }

    return hours * 60 + minutes;
}
void ShowManager::addShow(Show s)
{
    // Check if show time is valid
    if (convertToMinutes(s.getShowTime()) == -1)
    {
        cout << "Invalid show time! Use format like 10:00 AM." << endl;
        return;
    }

    // Check if show time clashes with another show
    if (hasConflict(s))
    {
        cout << "Cannot add show! Time conflict detected." << endl;
        return;
    }

    shows.push_back(s);
    cout << "Show added successfully!" << endl;
}

// Display all shows
void ShowManager::displayAllShows() const
{
    if (shows.empty())
    {
        cout << "No shows available." << endl;
        return;
    }

    for (int i = 0; i < shows.size(); i++)
    {
        shows[i].displayShow();
    }
}
// Search for a show using find_if
void ShowManager::searchShow(int id) const
{
    auto it = find_if(shows.begin(), shows.end(),
        [id](const Show& s)
        {
            return s.getShowID() == id;
        });

    if (it != shows.end())
    {
        cout << "Show found!" << endl;
        it->displayShow();
    }
    else
    {
        cout << "Show not found!" << endl;
    }
}
// Sort shows by their ID
void ShowManager::sortShows()
{
    sort(shows.begin(), shows.end(),
        [](const Show& a, const Show& b)
        {
            return a.getShowID() < b.getShowID();
        });

    cout << "Shows sorted successfully!" << endl;
    }


    bool ShowManager::hasConflict(Show newShow) const
{
    int newStart = convertToMinutes(newShow.getShowTime());
    int newEnd = newStart + newShow.getMovieDuration();

    for (int i = 0; i < shows.size(); i++)
    {
        if (shows[i].getHallNumber() == newShow.getHallNumber())
        {
            int oldStart = convertToMinutes(shows[i].getShowTime());
            int oldEnd = oldStart + shows[i].getMovieDuration();

            if (newStart < oldEnd && newEnd > oldStart)
            {
                return true;
            }
        }
    }

    return false;
}
// Edit show timing
    void ShowManager::editShow(int id, string newTime)
{
    for (int i = 0; i < shows.size(); i++)
    {
        if (shows[i].getShowID() == id)
        {
            int newStart = convertToMinutes(newTime);

    if (newStart == -1)
{
    cout << "Invalid show time! Use format like 10:00 AM." << endl;
    return;
}

int newEnd = newStart + shows[i].getMovieDuration();

            for (int j = 0; j < shows.size(); j++)
            {
                if (j != i && shows[j].getHallNumber() == shows[i].getHallNumber())
                {
                    int oldStart = convertToMinutes(shows[j].getShowTime());
                    int oldEnd = oldStart + shows[j].getMovieDuration();

                    if (newStart < oldEnd && newEnd > oldStart)
                    {
                        cout << "Cannot edit! Time conflict detected." << endl;
                        return;
                    }
                }
            }

            shows[i].setShowTime(newTime);

            cout << "Show updated successfully!" << endl;
            return;
        }
    }

    cout << "Show not found!" << endl;
}
// Delete a show
void ShowManager::deleteShow(int id)
{
    auto it = find_if(shows.begin(), shows.end(),
        [id](const Show& s)
        {
            return s.getShowID() == id;
        });

    if (it != shows.end())
    {
        shows.erase(it);
        cout << "Show deleted successfully!" << endl;
    }
    else
    {
        cout << "Show not found!" << endl;
    }
}