#include <iostream>
using namespace std;
int evenCouunt(const int* a, int size) {
    int count = 0;
    const int* ptr = a;

    while (ptr < a + size) {
        if (*ptr % 2 == 0) {
            count++;
        }
        ptr++;
    }
    return count;
}

int main() {
    int arr[10] = {2, 5, 8, 11, 14, 17, 20, 1, 3, 10};

    cout << evenCouunt(arr, 10);

    return 0;
}
