#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements in the arrays: ";
    cin >> n;
    vector<int> arr1(n), arr2(n), result(n);
    cout << "Enter elements of first array: ";
    for (int i = 0; i < n; ++i) cin >> arr1[i];
    cout << "Enter elements of second array: ";
    for (int i = 0; i < n; ++i) cin >> arr2[i];
    for (int i = 0; i < n; ++i)
        result[i] = arr1[i] + arr2[i];
    cout << "Result vector: ";
    for (int x : result)
        cout << x << " ";
    cout << endl;
    return 0;
}