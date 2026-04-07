#include <iostream>
using namespace std;

#define N 10

int w[N], x[N];  // w = weights, x = solution vector
int n, target;

// Function to find subsets
void sumOfSubsets(int s, int k, int r) {
    x[k] = 1;

    // If subset sum equals target
    if (s + w[k] == target) {
        cout << "{ ";
        for (int i = 0; i <= k; i++) {
            if (x[i] == 1)
                cout << w[i] << " ";
        }
        cout << "}" << endl;
    }
    else if (s + w[k] + w[k + 1] <= target) {
        sumOfSubsets(s + w[k], k + 1, r - w[k]);
    }

    // Exclude current element
    if ((s + r - w[k] >= target) && (s + w[k + 1] <= target)) {
        x[k] = 0;
        sumOfSubsets(s, k + 1, r - w[k]);
    }
}

int main() {
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements (in increasing order): ";
    for (int i = 0; i < n; i++) {
        cin >> w[i];
    }

    cout << "Enter target sum: ";
    cin >> target;

    int total = 0;
    for (int i = 0; i < n; i++) {
        total += w[i];
    }

    sumOfSubsets(0, 0, total);

    return 0;
}