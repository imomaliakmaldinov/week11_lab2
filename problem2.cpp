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
    for (int i = n - 1; i >= 0; i--) {
        if (numbers[i] % 2 == 0)
            numbers[i] /= 2;
        else
            numbers[i] *= 2;
        cout << numbers[i] << " ";
    }
    cout << endl;
    return 0;
}
