#include<bits/stdc++.h>
using namespace std;

int partition(vector<int>&arr,int low , int high){
    int pivot = arr[low];
    int i = low + 1;
    int j = high;
    while(i <= j){
        while(i <= high && arr[i] <= pivot) i++;
        while(j >= low && arr[j] > pivot) j--;
        if(i < j) swap(arr[i],arr[j]);
    }
    swap(arr[low],arr[j]);
    return j;

}

int randomPartition(vector<int>&arr,int low , int high){
    int r = low + (rand() %(high - low + 1));
    swap(arr[low],arr[r]);
    return partition(arr,low,high);
}

void RquickSort(vector<int>&arr,int low , int high){
    if(low >= high) return;
    int pos = randomPartition(arr,low,high);
    RquickSort(arr,low,pos-1);
    RquickSort(arr,pos+1,high);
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
    RquickSort(arr,0,arr.size()-1);
    end = clock();
    for(auto it : arr){
        cout <<it << " ";
    }
    cout<<endl <<"Time taken : "<<fixed<<setprecision(25)<<(double)(end - start)/CLOCKS_PER_SEC;
    return 0;
}