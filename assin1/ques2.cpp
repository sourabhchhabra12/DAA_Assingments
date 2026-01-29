#include<iostream>
#include<vector>
using namespace std;
void merge(int arr[],int low,int mid,int high){
    vector<int> v;
    int left=low;
    int right=mid+1;
    while(left<=mid && right<=high){
        if(arr[left]<=arr[right]){
            v.push_back(arr[left]);
            left++;
        }
        else{
            v.push_back(arr[right]);
            right++;
        }
    }
    while(left<=mid){
        v.push_back(arr[left]);
        left++;
    }
    while(right<=high){
        v.push_back(arr[right]);
        right++;
    }
    for(int i=0;i<v.size();i++){
        arr[low + i] = v[i];
    }
}
void mergeSort(int arr[],int low,int high){
    if(low>=high) return;
    int mid = (low + high)/2;
    mergeSort(arr,low,mid);
    mergeSort(arr,mid+1,high);
    merge(arr,low,mid,high);
}

int main(){
    int arr1[]={12,11,13,5,6,7};
    int arr2[]={38,27,43,3,9,82,10};
    // int low=0;
    // int high=sizeof(arr1)/sizeof(arr1[0])-1;
    // mergeSort(arr1,low,high);
    // for(int i=0;i<high+1;i++){
    //     cout<<arr1[i]<<" ";
    // }

    int low=0;
    int high=sizeof(arr2)/sizeof(arr1[0])-1;
    mergeSort(arr2,low,high);
    for(int i=0;i<high+1;i++){
        cout<<arr2[i]<<" ";
    }
}