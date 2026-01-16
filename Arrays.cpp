#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    
    // Create array of 20 random integers between 1 and 100
    int arr[20];
    for (int i = 0; i < 20; i++) {
        arr[i] = rand() % 100 + 1;
    }
    
    // Arrays to hold odd and even values
    int odd[20], even[20];
    int oddCount = 0, evenCount = 0;
    
    // Separate odd and even values
    for (int i = 0; i < 20; i++) {
        if (arr[i] % 2 == 0) {
            even[evenCount++] = arr[i];
        } else {
            odd[oddCount++] = arr[i];
        }
    }
    
    // Display results
    cout << "Original array: ";
    for (int i = 0; i < 20; i++) {
        cout << arr[i] << " ";
    }
    
    cout << "\n\nOdd values (" << oddCount << "): ";
    for (int i = 0; i < oddCount; i++) {
        cout << odd[i] << " ";
    }
    
    cout << "\n\nEven values (" << evenCount << "): ";
    for (int i = 0; i < evenCount; i++) {
        cout << even[i] << " ";
    }
    cout << endl;
    
    return 0;
}