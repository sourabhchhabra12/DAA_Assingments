#include<iostream>
using namespace std;
int binarySearch(int arr[],int low,int high,int target){
    int mid = (low+high)/2;
    if(arr[mid]==target) return mid;
    else if(arr[mid]>target) binarySearch(arr,low,mid-1,target);
    else binarySearch(arr,mid+1,high,target);
    return -1;
}

int main(){
    int arr[]={2,5,8,12,16,23,38,56,72,91};
    int low = 0;
    int high = sizeof(arr)/sizeof(arr[0]);
    int target = 23;
    int ans = binarySearch(arr,low,high,target);
    if(ans!=-1) cout<<"target has been found at : "<<ans<<endl;
    else cout<<"element is not present here."<<endl;
    return 0;
}