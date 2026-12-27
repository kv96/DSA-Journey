#include <iostream>                                      // Used for input and output
#include <vector>                                        // Used for vector
#include <algorithm>                                     // Used for sort()
using namespace std;                                     // Avoid writing std:: every time


bool isPossible(vector<int> &stalls, int n, int k, int mid) {   // Checks whether k cows can be placed with at least 'mid' distance

    int cowCount = 1;                                    // First cow is already placed at the first stall
    int lastPosition = stalls[0];                        // First cow is placed at position 0 (first stall)

    for(int i = 1; i < n; i++) {                         // Start checking from the second stall

        if(stalls[i] - lastPosition >= mid) {            // Check whether current stall is at least 'mid' distance from last cow
            cowCount++;                                  // Place a cow at the current stall
            lastPosition = stalls[i];                    // Current stall becomes the position of the last placed cow

            if(cowCount == k) {                          // Check whether all required cows have been placed
                return true;                             // Yes, this 'mid' distance is possible
            }
        }
    }
    return false;                                        // Could not place all cows, so this 'mid' is not possible
}


int aggressiveCows(vector<int> &stalls, int n, int k) {  // Finds the maximum possible minimum distance

    sort(stalls.begin(), stalls.end());                  // Sort stalls so we can place cows from left to right

    int start = 0;                                       // Smallest possible distance
    int end = stalls[n - 1] - stalls[0];                 // Largest possible distance between first and last stall

    int ans = -1;                                        // Stores the best possible distance found so far

    while(start <= end) {                                // Continue binary search while search space exists
        int mid = start + (end - start) / 2;             // Find the middle distance we want to test

        if(isPossible(stalls, n, k, mid)) {              // Check whether 'mid' distance is possible
            ans = mid;                                   // Store mid because it is a valid answer
            start = mid + 1;                             // Try for a bigger distance because we want maximum
        }
        else {                                           // If mid distance is not possible
            end = mid - 1;                               // Try a smaller distance
        }
    }
    return ans;                                          // Return the maximum possible minimum distance
}


int main() {

    int size;                                             // Stores number of stalls
    cout << "Enter no of stalls for cows : ";            // Ask user for number of stalls
    cin >> size;                                          // Take number of stalls from user

    vector<int> stalls(size);                             // Create vector containing 'size' stalls
    cout << "Enter stalls according to the number : ";   // Ask user to enter stall positions
    for(int i = 0; i < size; i++) {                       // Loop through all stalls
        cin >> stalls[i];                                 // Store each stall position in the vector
    }

    int cows;                                              // Stores number of cows
    cout << "Enter the number of cows : ";                // Ask user for number of cows
    cin >> cows;                                           // Take number of cows from user

    int maximumDist = aggressiveCows(stalls, size, cows); // Call function and store maximum minimum distance
    cout << "Minimum distance between cows is maximum : " // Print result message
         << maximumDist << endl;                          // Print the actual answer
    return 0;                                              // End program successfully
}
