#include<bits/stdc++.h>
using namespace std;

/*
brute force => by using SET because set store unique element
===================================
             OPTIMAL     T.C=> O(n1+n2) ; S.C=>O(n)
===================================*/
int main(){
    int n1;
    cout<<"Enter the no of element of first array: ";
    cin>>n1;
    int arr1[n1];
    for(int i=0;i<n1;i++) cin>>arr1[i];

    int n2;
    cout<<"Enter the no. of element of second array : ";
    cin>>n2;
    int arr2[n2];
    for(int i=0;i<n2;i++) cin>> arr2[i];

    vector<int>unionArr;
    int i=0, j=0;

    while(i<n1 && j<n2){

        if(arr1[i]<=arr2[j]){
            if(unionArr.size()==0 || unionArr.back() !=arr1[i]){
                unionArr.push_back(arr1[i]);
            }
            i++;
        }

        else{
            if(unionArr.size() ==0 || unionArr.back()!=arr2[j]){
                 unionArr.push_back(arr2[j]);
            }
            j++;
        }
    }

    while(j<n2){
        if(unionArr.size()==0 || unionArr.back()!=arr2[j]){
            unionArr.push_back(arr2[j]);
        }
        j++;
    }
    
    while(i<n1){
        if(unionArr.size()==0 || unionArr.back()!=arr1[i]){
            unionArr.push_back(arr1[i]);
        }
        i++;
    }

    cout<<"Resultant array is : ";
    for (int  i=0;i<unionArr.size();i++){
        cout<< " "<<unionArr[i]<<" ";
    }

    return 0;
}