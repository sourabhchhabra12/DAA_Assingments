#include<iostream>
using namespace std;
int f(int arr[],int low,int high){
    int pivot = arr[low];
    int i = low;
    int j = high;
    while(i<j){
        while(arr[i]<=pivot && i<=high-1) i++;
        while(arr[j]>pivot && j>=low+1) j--;
        if(i<j) swap(arr[i],arr[j]);
    }
    swap(arr[low],arr[j]);
    return j;
}
void qSort(int arr[],int low,int high){
    if(low<high){
        int pindex = f(arr,low,high);
        qSort(arr,low,pindex-1);
        qSort(arr,pindex+1,high);
    }
}

int main() {
    int arr[] = {4, 2, 6, 9, 2};
    int n = 5;
    qSort(arr, 0, n - 1);
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    return 0;
}