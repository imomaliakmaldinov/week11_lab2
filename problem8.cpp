#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> numbers(n);
    for (int i = 0; i < n; i++) {
        cin>> numbers[i];
    }
    cout<<numbers[0]<<" ";
    for (int i = 1; i < n; i++) {
        if (numbers[i] != numbers[i - 1]) {
            cout << numbers[i]<<" ";
        }
    }
    return 0;
}