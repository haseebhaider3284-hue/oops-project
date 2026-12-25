
#ifndef DATASTORE_H
#define DATASTORE_H

#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include "CinemaException.h"

using namespace std;

template <class T>
class DataStore
{
private:
    vector<T> records;

public:
    // Add an object
    void add(T item)
    {
        records.push_back(item);
    }

    // Get all stored objects
    vector<T> getAll() const
    {
        return records;
    }

    // Count stored objects
    int size() const
    {
        return static_cast<int>(records.size());
    }

    // Check whether storage is empty
    bool isEmpty() const
    {
        return records.empty();
    }

    // Save all records into a file
    bool saveToFile(string filename) const
    {
        ofstream file(filename);

        if (!file.is_open())
        {
            throw FileException("Unable to open file for saving!");
        }

        for (int i = 0; i < static_cast<int>(records.size()); i++)
        {
            records[i].saveToFile(file);
        }

        file.close();

        if (file.fail())
        {
            throw FileException("Error while writing to file!");
        }

        return true;
    }

    // Load records from a file
    bool loadFromFile(string filename)
    {
        ifstream file(filename);

        if (!file.is_open())
        {
            throw FileException("Unable to open file for loading!");
        }

        records.clear();

        while (true)
        {
            T item;

            if (!item.loadFromFile(file))
            {
                break;
            }

            records.push_back(item);
        }

        file.close();

        return true;
    }
};

#endif
