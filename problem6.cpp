#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> numbers(n);
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }
    bool sorted = false;
    for (int i = 1; i < n; i++) {
        if (numbers[i - 1] > numbers[i]) {
            sorted = true;
        } else {
            sorted = false;
        }
    }
    if (sorted==true) {
        cout<<"Not Sorted"<<endl;
    } else {
        cout<<"Sorted"<<endl;
    }
}