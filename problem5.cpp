#include <iostream>
#include <vector>
using namespace std;

void print_pascals_triangle(int n) {
    // Vector to store the previous row
    vector<int> prev;

    for (int row = 0; row < n; row++) {
        vector<int> curr(row + 1);

        // First and last elements of each row are 1
        curr[0] = 1;
        curr[row] = 1;

        // Compute inner elements using the previous row
        for (int i = 1; i < row; i++) {
            curr[i] = prev[i - 1] + prev[i];
        }

        // Print current row
        for (int i = 0; i <= row; i++) {
            cout << curr[i] << " ";
        }
        cout << endl;

        // Update previous row
        prev = curr;
    }
}
