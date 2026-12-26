// Copyright (c) 2026 Kaylee R All rights reserved.
// .
// Created by: Kaylee R
// Date: 24,12,2026
// This program uses a loop
// to populate a list of 10 randum numbers
// from 10-100. It the calculates the
// average of those numbers.

#include <iostream>

#include <ctime>

int main() {
    // declare integer to hold random number

    int someRandomNumber;
    float aveNum;

    // initialize random seed

    srand((unsigned)time(NULL));


    // declare the array
    int arrayOfInt[10];

    aveNum = 0;

    // populate the array using a for loop
    for (int counter = 0; counter < 10; counter++) {
        // generate a random number between 10 and 100
        someRandomNumber = (rand() % 91) + 10;  // NOLINT(runtime/threadsafe_fn)
        arrayOfInt[counter] = someRandomNumber;

        // create a variable to calc average
        aveNum = aveNum + someRandomNumber;
    }

    // display the array
    for (int counter = 0; counter < 10; counter++) {
        std::cout << arrayOfInt[counter] << " ";
    }
    std::cout << "\n";

    // display the average
    aveNum = aveNum / 10;
    std::cout <<"The average number of the list is: " <<aveNum <<"\n";
}
