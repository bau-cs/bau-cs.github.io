#include "functions.hpp"
#include <stdexcept>

// Implement each function. Keep unfinished stubs so the project still compiles.
// Do not add main(); Catch2 supplies it.
int sumArray(const int arr[], int n) {
     int sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += arr[i];
    }
    return sum;
}
int findMax(const int arr[], int n) {
    int Max = arr[0];
    for (int i = 1; i < n; ++i) {
        if (arr[i] > Max) {
            Max = arr[i];
        }
    }
    return Max;
}
void reverseArray(int arr[], int n) {
    int left = 0;
    int right = n-1;
    while(left < right){
        int temp = arr[right];
        arr[right] = arr[left];
        arr[left] = temp;
        left++;
        right--;
}
}
bool isSorted(const int arr[], int n) {
    for (int i = 0; i < n; ++i) {
        if (arr[i] < arr[i -1]) {
            return false;
        }
    }
    return true;
}
int countGreaterThanAverage(const int arr[], int n) {
    int Gsum = 0;
    for (int i = 0; i < n; ++i) {
        Gsum += arr[i];
    }
    double Average = Gsum/n;
    int h = 0;
    for (int p = 0; p < n; ++p) {
        if (arr[p] > Average) {
            h++;
        }
    }
    return h;
    
    
}
