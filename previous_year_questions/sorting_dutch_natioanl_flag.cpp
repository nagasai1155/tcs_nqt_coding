#include <bits/stdc++.h>
using namespace std;

// In-place Dutch National Flag sort
void sort012(vector<int> &arr) {
    int low = 0, mid = 0, high = arr.size() - 1;

    while (mid <= high) {
        if (arr[mid] == 0) {
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        }
        else if (arr[mid] == 1) {
            mid++;
        }
        else { // arr[mid] == 2
            swap(arr[mid], arr[high]);
            high--;
        }
    }
}

int main() {
    string s;
    getline(cin, s);

    vector<int> arr;
    stringstream ss(s);
    string temp;

    // Convert string to array
    while (getline(ss, temp, ',')) {
        arr.push_back(stoi(temp));
    }

    // Sort in-place
    sort012(arr);

    // Print result
    for (int i = 0; i < arr.size(); i++) {
        if (i > 0) cout << ",";
        cout << arr[i];
    }

    return 0;
}