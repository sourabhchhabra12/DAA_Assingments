#include <iostream>
#include <climits>
using namespace std;

int maxCrossSum(int arr[], int low, int mid, int high) {
    int sum = 0;
    int leftMax = INT_MIN;
    for (int i = mid; i >= low; i--) {
        sum += arr[i];
        if (sum > leftMax)
            leftMax = sum;
    }
    sum = 0;
    int rightMax = INT_MIN;
    for (int i = mid + 1; i <= high; i++) {
        sum += arr[i];
        if (sum > rightMax)
            rightMax = sum;
    }
    return leftMax + rightMax;
}
int maxSubArray(int arr[], int low, int high) {
    if (low == high)
        return arr[low];
    int mid = (low + high) / 2;
    int leftMax = maxSubArray(arr, low, mid);
    int rightMax = maxSubArray(arr, mid + 1, high);
    int crossMax = maxCrossSum(arr, low, mid, high);
    if (leftMax >= rightMax && leftMax >= crossMax)
        return leftMax;
    else if (rightMax >= leftMax && rightMax >= crossMax)
        return rightMax;
    else
        return crossMax;
}

int main() {
    int arr[] = {-2, -5, 6, -2, -3, 1, 5, -6};
    int n = sizeof(arr)/sizeof(arr[0]);
    int maxSum = maxSubArray(arr,0,n-1);
    cout << "Maximum sum is "<<maxSum<<endl;
    return 0;
}