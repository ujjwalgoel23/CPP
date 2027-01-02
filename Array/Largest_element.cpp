/*
============================
REVISION DONE
============================
*/
#include<bits/stdc++.h>
using namespace std;
 
// brute--> sort the array and then last element will the largest element

int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;

    int arr[n];
    cout<<"enter the element of array: ";
    int max=INT_MIN;

    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(arr[i]>max) max=arr[i];
    } 
    cout<<"Largest element in the array is : "<<max;

    return 0;
}