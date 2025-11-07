#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> v1(n);
    vector<int> v2(n);
    vector<int> sumVector(n);
    cout << "First vector: ";
    for (int i = 0; i < n; i++) {
        cin >> v1[i];
    }
    cout << "Second vector: ";
    for (int i = 0; i < n; i++) {
        cin >> v2[i];
    }
    for (int i = 0; i < n; i++) {
        sumVector[i] = v1[i] + v2[i];
    }
    cout << "Sum vector:    ";
    for (int i = 0; i < n; i++) {
        cout << sumVector[i] << " ";
    }
    cout << endl;

    return 0;
}