#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of integers: ";
    cin >> n;
    vector<int> numbers(n);
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; ++i) {
        cin >> numbers[i];
    }
    int uniqueCount = 0;
    for (int i = 0; i < n; ++i) {
        bool isUnique = true;
        for (int j = 0; j < i; ++j) {
            if (numbers[i] == numbers[j]) {
                isUnique = false;
                break;
            }
        }
        if (isUnique)
            uniqueCount++;
    }

    cout << "Unique =  " << uniqueCount << endl;

    return 0;
}