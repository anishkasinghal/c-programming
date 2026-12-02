// #include <iostream>
// #include <vector>
// using namespace std;

// void solve() {
//     // Read the number of test cases
//     int t;
//     cin >> t;

//     // Process each test case
//     while (t--) {
//         // Read the size of the array
//         int n;
//         cin >> n;

//         // Create a frequency vector for numbers from 0 to 100
//         vector<int> freq(101, 0);

//         // Count how many times each number appears
//         for (int i = 0; i < n; i++) {
//             int x;
//             cin >> x;
//             freq[x]++;
//         }

//         // Calculate the MEX of the first subset
//         int mexA = 0;

//         while (mexA <= 100 && freq[mexA] > 0) {
//             freq[mexA]--;
//             mexA++;
//         }

//         // Calculate the MEX of the second subset
//         int mexB = 0;

//         while (mexB <= 100 && freq[mexB] > 0) {
//             freq[mexB]--;
//             mexB++;
//         }

//         // Print the maximum possible sum of both MEX values
//         cout << mexA + mexB << '\n';
//     }
// }
// int main() {
//     solve();int main() {
//     // Write your solution here
//     return 0;
// }





#include <iostream>
#include <vector>
using namespace std;

void solve() {
    // Read the number of balls and their attract power
    int n, k;
    cin >> n >> k;

    // Store the coordinates of all balls
    vector<int> x(n), y(n);

    for (int i = 0; i < n; i++) {
        cin >> x[i] >> y[i];
    }

    // Initially, assume that no ball can attract all others
    int ans = -1;

    // Try every ball as the center of the operation
    for (int i = 0; i < n; i++) {

        // Assume the current ball can attract every other ball
        bool possible = true;

        // Check its distance from all other balls
        for (int j = 0; j < n; j++) {

            // Calculate Manhattan distance
            int distance = (x[i] > x[j] ? x[i] - x[j] : x[j] - x[i])
                        + (y[i] > y[j] ? y[i] - y[j] : y[j] - y[i]);

            // If any ball is outside the attract range,
            // this ball cannot be the center
            if (distance > k) {
                possible = false;
                break;
            }
        }

        // If every ball is within distance k,
        // all balls can move together in one operation
        if (possible) {
            ans = 1;
            break;
        }
    }

    // Print the minimum number of operations
    cout << ans << '\n';
}

int main() {
    // Read the number of test cases
    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
