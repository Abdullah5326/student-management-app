#include <iostream>
using namespace std;

int main() {
    // int num = 0;
    // while (num < 100) {
    //     cout << num << "\n";
    //     num++;
    // }

    int sum = 0;
    for(int i = 0; i < 5; i++) {
        if (i == 2) break;
        cout << i << "\n";
        // sum = sum + i;
        // cout << "Sum" << sum << "\n";
    }
    return 0;
}