#include <iostream>
#include <vector>
using namespace std;
int main() {
    int size;
    cout<<"Enter size of array: ";
    cin>>size;
    vector <int> number(size);
    for (int i=0;i<size;i++) {
        cin>>number[i];
    }
    int max = number[0], idx=0;
    for (int i=1;i<size;i++) {
        if (number[i]>max) {
            max = number[i];
            idx = i;
        }
    }
    cout << "Index is "<< idx << endl;
    return 0;
}