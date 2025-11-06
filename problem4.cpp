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
    int count = 0;
    for (int i = 0; i < n; i++) {
        bool same = false;
        for (int j = 0; j < i; j++) {
            if (numbers[i] == numbers[j]) {
                same = true;
                break;
            }
        }
        if (!same) {
            count++;
        }
    }
    cout << count << endl;
    return 0;
}
