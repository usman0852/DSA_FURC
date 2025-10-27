#include <iostream>
using namespace std;

int main() {
    int marks[10];
    int first = 0, second = 0;

    cout << "Enter 10 marks:\n";
    for (int i = 0; i < 10; i++) {
        cin >> marks[i];
    }

    for (int i = 0; i < 10; i++) {
        if (marks[i] > first) {
            second = first;
            first = marks[i];
        }
        else if (marks[i] > second && marks[i] != first) {
            second = marks[i];
        }
    }

    cout << "Highest mark: " << first << endl;
    cout << "Second highest mark: " << second << endl;

    return 0;
}
