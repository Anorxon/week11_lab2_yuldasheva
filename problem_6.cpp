#include <iostream>
#include <vector>
using namespace std;

bool isSorted(const vector<int>& number) {
    for (size_t i = 1; i < number.size(); ++i) {
        if (number[i] < number[i - 1]) {
            return false;
        }
    }
    return true;
}

int main() {
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;
    vector<int> numbers(n);
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; ++i) {
        cin >> numbers[i];
    }
    if (isSorted(numbers)) {
        cout << "Sorted" << endl;
    } else {
        cout << "Not Sorted" << endl;
    }
    return 0;
}