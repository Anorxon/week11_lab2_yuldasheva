#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector <int> numbers;
    int n;
    cout << "Please enter a number: "<< endl;
    while (true) {
        cin >> n;
        if (n < 0) {
            break;
        }
        numbers.push_back(n);
    }
    int evencount= 0, oddcount = 0;
    for (int i = 0; i < numbers.size(); i++) {
        if (numbers[i] % 2 == 0) {
            evencount++;
        }else {
            oddcount++;
        }
    }
    cout <<"Number of even elements: " << evencount << endl;
    cout <<"Number of odd elements: " << oddcount << endl;
    return 0;
}