#include<bits/stdc++.h>

using namespace std;

int findMedian(vector<int> &arr , int low , int size){
    sort(arr.begin()+low,arr.begin()+low+size);
    return arr[low + size / 2];
}

int partition(vector<int> &arr , int low , int high , int pivot){
    int i,j;
    i = low + 1;
    j = high;
    for(int i = low; i <= high; i++){
        if(arr[i] == pivot){
            swap(arr[i],arr[low]);
            break;
        }
    }
    while(i <= j){
        while(i <= high && arr[i] <= pivot) i++;
        while( j >= low && arr[j] > pivot) j--;
        if(i < j) swap(arr[i],arr[j]);
    }
    swap(arr[low],arr[j]);
    return j;
}

int select(vector<int> &arr , int low , int high , int k){
    if(low == high) return arr[low];
    int numGroup = ((high - low + 1) + 4) / 5;
    
    vector<int>medians(numGroup);
    for(int j = 0; j < numGroup; j++){
        int start = low + j*5;
        int size = 5;

        if(start + 4 > high){
            size = high - start + 1;
        }
        medians[j] = findMedian(arr,start,size);
    }

    int pivot;

    if(numGroup == 1){
        pivot = medians[0];
    }
    else{
        pivot = select(medians,0,numGroup-1,(numGroup+1) / 2);
    }

    int q = partition(arr,low,high,pivot);
    int rank = q - low + 1;

    if(rank == k) return arr[q];
    if(k < rank) return select(arr,low , q - 1,k);
    else return select(arr , q + 1, high , k - rank);
}

int main(){
    vector<int> arr ={1,4,2,3,5,7,6,0,9,8};
    cout<<"Median"<<select(arr,0,arr.size()-1,(arr.size()+1)/2);
    return 0;
}