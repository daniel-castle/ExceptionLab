//
// Created by Christopher Vaughn on 10/29/25.
//
/**
 * @file FileUtils.cpp
 * @brief Implements utility functions for handling file operations.
 *
 * @author [Your Name Here]
 * @date [Current Date]
 * @version 1.0
 */

#include "FileUtils.h"
#include "Exceptions.h"     // Include for student's custom exceptions
#include <iostream>         // For cout, cerr, cin
#include <string>           // For string
#include <fstream>          // For ifstream

using namespace std;

/**
 * @brief Attempts to open a file, handling failures and retries.
 * * This function contains the logic that the student must
 * convert to use try...catch with FileOpenException.
 *
 * @param file The ifstream object to be opened (passed by reference).
 * @param initialFilename The first filename to try.
 */
void openFileForReading(std::ifstream& file, std::string initialFilename) {
    file.open(initialFilename);
    // Throws FileOpenException if file error occurs
    try {
        if (!file.is_open()) {
            throw FileOpenException("Error: File could not be opened." + initialFilename);
        }
        // File opened successfully
        cout << "File opened successfully." << endl;
    }
    catch (const FileOpenException& e) {
        cerr << e.what() << endl; // prints error message from exception
        string alternativeFilename;
        cout << "Enter alternative filename: ";
        cin >> alternativeFilename;
        file.open(alternativeFilename);

        // Prints error message if alternative file cant be opened
        if (!file.is_open()) {
            cerr << " Error: Failed to open alternative file. Exiting." << endl;
            exit(1);
        }
        cout << "File opened successfully." << endl;
    }

}