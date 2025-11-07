#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> v(n);

    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }


    int newSize = 0;
    for (int i = 0; i < n; i++) {
        if (i == 0 || v[i] != v[newSize - 1]) {
            v[newSize] = v[i];
            newSize++;
        }
    }

    for (int i = 0; i < newSize; i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}

