#include<bits/stdc++.h>
using namespace std;

int heapsize = 0;
vector<int>arr;

void heapifyUp(){
    int i = heapsize;
    int parent = i / 2;
    while(i > 1 && arr[i] > arr[parent]){
        swap(arr[i],arr[parent]);
        i = parent;
        parent = parent / 2;
    }

}

void heapifyDown(int i){
    int largest = i;
    int left = 2*i;
    int right = 2*i + 1;
    if(left <= heapsize && arr[largest] < arr[left]){
        largest = left;
    }
    if(right <= heapsize && arr[largest] < arr[right]){
        largest = right;
    }
    if(i != largest){
        swap(arr[i],arr[largest]);
        heapifyDown(largest);
    }

}

void insert(int key){
    heapsize++;
    arr.push_back(key);
    heapifyUp();
}
void extrachMax(){
    cout << "Max ele : "<< arr[1]<<endl;
    swap(arr[1],arr[heapsize]);
    heapsize--;
    heapifyDown(1);
    arr.pop_back();

}
void peak(){
    cout<<arr[1]<<endl;

}
void display(){
    for(int i = 1 ; i <=heapsize; i++){
        cout<<arr[i]<<" ";
    }
    cout << endl;

}
int main(){
    arr.push_back(-1);
    insert(10);
    insert(20);
    insert(30);
    insert(40);
    display();
    extrachMax();
    peak();
    display();
    insert(69);
    display();
    insert(100);
    display();
    display();
}