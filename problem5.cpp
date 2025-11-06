#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> numbers1(n), numbers2(n);

    for (int i = 0; i <n; i++) {
        cin>>numbers1[i];
    }
    for (int i = 0; i <n; i++) {
        cin>>numbers2[i];
    }
    for (int i = 0; i <n; i++) {
        cout<<numbers1[i]+numbers2[i]<<" ";
    }
    return 0;
}