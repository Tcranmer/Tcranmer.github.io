//============================================================================
// Name        : VectorSorting.cpp
// Author      : Thomas Cranmer
// Version     : 1.2
// Copyright   : Copyright � 2023 SNHU COCE
// Description : Vector Sorting Algorithms
//============================================================================

#include <algorithm>
#include <iostream>
#include <time.h>
#include <Windows.h>

#include "CSVparser.hpp"
#include "CSVparser.cpp" // Included to fix "undefined reference to parser" error occurring.
                         // Found utilizing Microsoft Visual Studio IDE

using namespace std;

//============================================================================
// Global definitions visible to all methods and classes
//============================================================================

// forward declarations
double strToDouble(string str, char ch);

// define a structure to hold bid information
struct Bid {
    string bidId; // unique identifier
    string title;
    string fund;
    double amount;
    Bid() {
        amount = 0.0;
    }
};

//============================================================================
// Static methods used for testing
//============================================================================

/**
 * Display the bid information to the console (std::out)
 *
 * @param bid struct containing the bid info
 */
void displayBid(Bid bid) {
    cout << bid.bidId << ": " << bid.title << " | " << bid.amount << " | "
            << bid.fund << endl;
    return;
}

/**
 * Prompt user for bid information using console (std::in)
 *
 * @return Bid struct containing the bid info
 */
Bid getBid() {
    Bid bid;

    cout << "Enter Id: ";
    cin.ignore();
    getline(cin, bid.bidId);

    cout << "Enter title: ";
    getline(cin, bid.title);

    cout << "Enter fund: ";
    cin >> bid.fund;

    cout << "Enter amount: ";
    cin.ignore();
    string strAmount;
    getline(cin, strAmount);
    bid.amount = strToDouble(strAmount, '$');

    return bid;
}

/**
 * Load a CSV file containing bids into a container
 *
 * @param csvPath the path to the CSV file to load
 * @return a container holding all the bids read
 */
vector<Bid> loadBids(string csvPath) {
    cout << "Loading CSV file " << csvPath << endl;

    // Define a vector data structure to hold a collection of bids.
    vector<Bid> bids;

    // initialize the CSV Parser using the given path
    csv::Parser file = csv::Parser(csvPath);

    try {
        // loop to read rows of a CSV file
        for (int i = 0; i < file.rowCount(); i++) {

            // Create a data structure and add to the collection of bids
            Bid bid;
            bid.bidId = file[i][1];
            bid.title = file[i][0];
            bid.fund = file[i][8];
            bid.amount = strToDouble(file[i][4], '$');

            //cout << "Item: " << bid.title << ", Fund: " << bid.fund << ", Amount: " << bid.amount << endl;

            // push this bid to the end
            bids.push_back(bid);
        }
    } catch (csv::Error &e) {
        std::cerr << e.what() << std::endl;
    }
    return bids;
}

// FIXME (2a): Implement the quick sort logic over bid.title

/**
 * Partition the vector of bids into two parts, low and high
 *
 * @param bids Address of the vector<Bid> instance to be partitioned
 * @param begin Beginning index to partition
 * @param end Ending index to partition
 */
int partition(vector<Bid>& bids, int begin, int end) {
    // Integer variable declarations
    int lowIndex = begin;
    int highIndex = end;
    int middleIndex = lowIndex + (highIndex - lowIndex) / 2;

    // Special variable declarations
    string pivot = bids[lowIndex].title;
    bool done = false;

     while (!done){

        while (bids[lowIndex].title < pivot) {

            lowIndex += 1;
        }

        while (pivot < bids[highIndex].title) {

            highIndex -= 1;
        }

        if (lowIndex >= highIndex){

            done = true;
        } else {

            swap(bids[lowIndex], bids[highIndex]); // swap function to switch the vector indicies at lowIndex and highIndex 
            lowIndex++;
            highIndex--;
        }

        
    }
  
    return highIndex;
    
}

/**
 * Perform a quick sort on bid title
 * Average performance: O(n log(n))
 * Worst case performance O(n^2))
 *
 * @param bids address of the vector<Bid> instance to be sorted
 * @param begin the beginning index to sort on
 * @param end the ending index to sort on
 */
void quickSort(vector<Bid>& bids, int begin, int end) {
    // Integer variable declarations
    int lowEndIndex;
    
    if (begin >= end) {

        return; // Used to break out of recursion
    }

    lowEndIndex = partition(bids, begin, end);

    quickSort(bids, begin, lowEndIndex);
    quickSort(bids, lowEndIndex + 1, end);

    

}



/**
 * Perform a selection sort on bid title
 * Average performance: O(n^2))
 * Worst case performance O(n^2))
 *
 * @param bid address of the vector<Bid>
 *            instance to be sorted
 */
void selectionSort(vector<Bid>& bids) {
    // Integer variable declarations
    int min = 0;

    for (int i = 0; i < bids.size(); i++){

        min = i; // Sets minimum value

        for (int j = i + 1; j < bids.size(); j++){

            if(bids[j].title < bids[min].title) {

                min = j; // sets new minimum title
            }
        }

        swap(bids[i], bids[min]); // swaps deemed unsorted indicies found in nested for loop
    }
    
}

/**
 * Perform a bubble sort on bid title
 * Average performance: O(n^2))
 * Worst case performance O(n^2))
 * 
 * @param bid address of the vector<Bid>
 *           instance to be sorted
 */
void bubbleSort(vector<Bid>& bids) {
    // Integer variable declarations
    int size = bids.size();

    for (int i = 0; i < size - 1; i++) {
        bool flag = false;
        for (int j = 0; j < size - i - 1; j++) {
            if (bids[j].title > bids[j + 1].title) {
                swap(bids[j], bids[j+1]);
                flag = true;
            }
        }
        if (!flag) {
            break;
        }
    }
}

/**
 * Assists mergeSort in merging 2 subarrays of bids
 * @param bids address of the vector<Bid> instance to be merged
 * @param begin Beginning index
 * @param mid Middle index
 * @param end Ending index
 */
void merge(vector<Bid>& bids, int begin, int mid, int end) {
    int leftSize = mid - begin + 1;
    int rightSize = end - mid;

    vector<Bid> left(leftSize);
    vector<Bid> right(rightSize);

    for (int i = 0; i < leftSize; i++) {
        left[i] = bids[begin + i];
    }
    for (int j = 0; j < rightSize; j++) {
        right[j] = bids[mid + 1 + j];
    }

    int i = 0;
    int j = 0;
    int k = begin;

    while (i < leftSize && j < rightSize) {
        if (left[i].title <= right[j].title) {
            bids[k] = left[i];
            i++;
        } else {
            bids[k] = right[j];
            j++;
        }
        k++;
    }

    // Copy any remaining elements from either left or right subarray
    while (i < leftSize) {
        bids[k] = left[i];
        i++;
        k++;
    }

    while (j < rightSize) {
        bids[k] = right[j];
        j++;
        k++;
    }
}

/**
 * Perform a merge sort on bid titles
 * Average performance: O(n log(n))
 * Worst case performance O(n log(n))
 * 
 * @param bid address of the vector<Bid>
 *           instance to be sorted
 * @param begin beginning index to sort on
 * @param end ending index to sort on
 */
void mergeSort(vector<Bid>& bids, int begin, int end) {

    if (begin < end) {
        int mid = begin + (end - begin) / 2;
        mergeSort(bids, begin, mid);
        mergeSort(bids, mid + 1, end);
        merge(bids, begin, mid, end);
    }
}



/**
 * Simple C function to convert a string to a double
 * after stripping out unwanted char
 *
 * credit: http://stackoverflow.com/a/24875936
 *
 * @param ch The character to strip out
 */
double strToDouble(string str, char ch) {
    str.erase(remove(str.begin(), str.end(), ch), str.end());
    return atof(str.c_str());
}

/**
 * The one and only main() method
 */
int main(int argc, char* argv[]) {

    // process command line arguments
    string csvPath;
    switch (argc) {
    case 2:
        csvPath = argv[1];
        break;
    default:
        csvPath = "eBid_Monthly_Sales.csv";
    }

    // Define a vector to hold all the bids
    vector<Bid> bids;

    // Define a timer variable
    clock_t ticks;

    const int GLOBAL_SLEEP_VALUE = 2500;
    int choice = 0;
    while (choice != 9) {
        cout << "Menu:" << endl;
        cout << "Ensure you load the Bids before attempting to sort." << endl;
        cout << "  1. Load Bids" << endl;
        cout << "  2. Display All Bids" << endl;
        cout << "  3. Selection Sort All Bids" << endl;
        cout << "  4. Quick Sort All Bids" << endl;
        cout << "  5. Bubble Sort All bids" << endl;
        cout << "  6. Merge Sort All bids" << endl;
        cout << "  9. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

            switch (choice) {

            case 1:
                // Initialize a timer variable before loading bids
                ticks = clock();

                // Complete the method call to load the bids
                bids = loadBids(csvPath);

                cout << bids.size() << " bids read" << endl;

                // Calculate elapsed time and display result
                ticks = clock() - ticks; // current clock ticks minus starting clock ticks
                cout << "time: " << ticks << " clock ticks" << endl;
                cout << "time: " << ticks * 1.0 / CLOCKS_PER_SEC << " seconds" << endl;

                break;

            case 2:
                // Loop and display the bids read
                for (int i = 0; i < bids.size(); ++i) {
                    displayBid(bids[i]);
                }
                cout << endl;

                break;

            case 3:
                ticks = clock();

                selectionSort(bids);

                cout << bids.size() << " bids read" << endl;

                // Calculate elapsed time and display result
                ticks = clock() - ticks; // current clock ticks minus starting clock ticks
                cout << "time: " << ticks << " clock ticks" << endl;
                cout << "time: " << ticks * 1.0 / CLOCKS_PER_SEC << " seconds" << endl;

                Sleep(GLOBAL_SLEEP_VALUE); // Gives set time for algorithm run time regardless of completion of sort to prevent runover

                break;
            
            case 4:
                ticks = clock();

                quickSort(bids, 0, bids.size() - 1);

                cout << bids.size() << " bids read" << endl;

                // Calculate elapsed time and display result
                ticks = clock() - ticks; // current clock ticks minus starting clock ticks
                cout << "time: " << ticks << " clock ticks" << endl;
                cout << "time: " << ticks * 1.0 / CLOCKS_PER_SEC << " seconds" << endl;

                Sleep(GLOBAL_SLEEP_VALUE); // Gives set time for algorithm run time regardless of completion of sort to prevent runover

                break;
            
            case 5:
                ticks = clock();

                bubbleSort(bids);

                cout << bids.size() << " bids read" << endl;

                // Calculate elapsed time and display result
                ticks = clock() - ticks; // current clock ticks minus starting clock ticks
                cout << "time: " << ticks << " clock ticks" << endl;
                cout << "time: " << ticks * 1.0 / CLOCKS_PER_SEC << " seconds" << endl;

                Sleep(GLOBAL_SLEEP_VALUE); // Gives set time for algorithm run time regardless of completion of sort to prevent runover

                break;
            case 6:
                ticks = clock();

                mergeSort(bids, 0, bids.size() - 1);

                cout << bids.size() << " bids read" << endl;

                // Calculate elapsed time and display result
                ticks = clock() - ticks; // current clock ticks minus starting clock ticks
                cout << "time: " << ticks << " clock ticks" << endl;
                cout << "time: " << ticks * 1.0 / CLOCKS_PER_SEC << " seconds" << endl;

                Sleep(GLOBAL_SLEEP_VALUE); // Gives set time for algorithm run time regardless of completion of sort to prevent runover

                break;
            }
    }

    cout << "Good bye." << endl;

    return 0;
}
