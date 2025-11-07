#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> numbers(n);

    cout << "Enter " << n << " numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }

    int uniqueCount = 0;

    for (int i = 0; i < n; i++) {
        bool found = false;
        for (int j = 0; j < i; j++) {
            if (numbers[i] == numbers[j]) {
                found = true;
                break;
            }
        }
        if (!found) {
            uniqueCount++;
        }
    }

    cout << "Unique elements: " << uniqueCount << endl;

    return 0;
}