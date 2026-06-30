#include<bits/stdc++.h>
using namespace std;

struct node {
    char ch;
    int freq;
    node *left;
    node *right;
};

struct compare{
    bool operator()(node *a, node*b){
        return a -> freq > b -> freq;
    }
};

node * huffman(vector<char> &data,vector<int> &freq){
    priority_queue<node *, vector<node *>,compare> pq;
    for(int i = 0; i < freq.size(); i++){
        node *temp = new node;
        temp -> ch = data[i];
        temp -> freq = freq[i];
        temp -> left = nullptr;
        temp -> right = nullptr;
        pq.push(temp);
    }

    // constructing huffman tree
    while(pq.size() > 1){
        node *a = pq.top();
        pq.pop();
        node *b = pq.top();
        pq.pop();
        node *temp = new node;
        temp -> ch = '*';
        temp -> freq = a -> freq + b->freq;
        temp -> left = a;
        temp -> right = b;
        pq.push(temp);
    }
    return pq.top();
}
void printCode(node *root , vector<int> &code , int top){
    if(root -> left){
        code[top] = 0;
        printCode(root->left,code,top + 1);

    }
    if(root -> right){
        code[top] = 1;
        printCode(root -> right , code , top + 1);
    }
    if(!root->left && !root -> right){
        cout<<root->ch;
        for(int i = 0; i < top; i++){
            cout<<code[i];

        }
        cout<<endl;
    }
}

int main(){
    vector<char> data = {'A', 'B', 'C', 'D', 'E', 'F'};
    vector<int> freq = {45, 13, 12, 16, 9, 5};;
    vector<int>code(100);
    node * root = huffman(data,freq);
    cout<<"Huffman code :" << endl;
    printCode(root, code , 0);
    return 0;
}