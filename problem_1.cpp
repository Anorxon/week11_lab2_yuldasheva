#include <iostream>
#include <vector>
using namespace std;
int main() {
    int count_n;
    cout << "Please enter number of elements of the array: ";
    cin >> count_n;
    vector<int> numbers(count_n);
    cout << "Enter elements of the array:\n";
    for (int i = 0; i < count_n; ++i) {
        cin>>numbers[i];
    }
    for (int i = count_n - 1; i >= 0; --i) {
        cout << numbers[i] << " ";
    }
    return 0;
}