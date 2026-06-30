#include<bits/stdc++.h>
using namespace std;
#include <ctime>
#include <iomanip>


void mSort(vector<int>&arr,int low,int mid,int high){
    int i = low;
    int j = mid + 1;
    vector<int>temp;
    while(i <= mid && j <= high){
        if(arr[i] < arr[j]){
            temp.push_back(arr[i++]);
        }
        else{
            temp.push_back(arr[j++]);
        }
    }
    while(i <= mid){
        temp.push_back(arr[i++]);
    }
    while(j <= high){
        temp.push_back(arr[j++]);
    }

    for(int k = low ; k <= high; k++){
        arr[k] = temp[k - low];
    }
}


void mergeSort(vector<int>&arr,int low , int high){
    if(low >= high ) return;
    int mid = low + (high - low) / 2;
    mergeSort(arr,low,mid);
    mergeSort(arr,mid+1,high);
    mSort(arr,low,mid,high);

}

int main(){
    clock_t start,end;
    vector<int> arr;
    int n;
    cout<<"Enter the size : ";
    cin >> n;
    for(int i = 0; i < n ; i++){
        arr.push_back(rand() % 500);
    }
    cout << "Before sorting : "<< endl;
    for(auto it : arr){
        cout << it << " ";
    }
    cout << endl<<"After Sorting : "<<endl;
    start = clock();
    mergeSort(arr,0,arr.size()-1);
    end = clock();
    for(auto it : arr){
        cout <<it << " ";
    }
    cout<<endl <<"Time taken : "<<fixed<<setprecision(25)<<(double)(end - start)/CLOCKS_PER_SEC;
    return 0;
}