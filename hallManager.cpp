#include "HallManager.h"


void HallManager::addHall(Hall h)
{
    if (h.getHallNumber() <= 0)
    {
        cout << "Invalid hall! Cannot add hall." << endl;
        return;
    }

    for (int i = 0; i < halls.size(); i++)
    {
        if (halls[i].getHallNumber() == h.getHallNumber())
        {
            cout << "Hall already exists!" << endl;
            return;
        }
    }

    halls.push_back(h);
    cout << "Hall added successfully!" << endl;
}

void HallManager::displayAllHalls() const
{
    if (halls.empty())
    {
        cout << "No halls available!" << endl;
        return;
    }

    for (int i = 0; i < halls.size(); i++)
    {
        halls[i].displayHall();
    }
}

void HallManager::searchHall(int number) const
{
    for (int i = 0; i < halls.size(); i++)
    {
        if (halls[i].getHallNumber() == number)
        {
            cout << "Hall found!" << endl;
            halls[i].displayHall();
            return;
        }
    }

    cout << "Hall not found!" << endl;
}

int HallManager::getTotalHalls() const
{
    return halls.size();
}