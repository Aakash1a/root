#include<iostream>
using namespace std;
struct node{
    int data;
    node* right;
    node* left;
    node(int val){
        data = val;
        right = left = nullptr;
    }
};
 node* insert(node* root, int val){
    if(root == nullptr){
        return new node(val);
    }
    if(val < root->data){
        root->left = insert(root->left, val);
    }else{
        root->right = insert(root->right, val);
    }
    return root;
}
bool search(node* root, int target) {
    // Base Case 1: We hit a dead end (nullptr) -> Target isn't here
    if (root == nullptr) {
        return false;
    }

    // Base Case 2: We found the target address!
    if (root->data == target) {
        return true;
    }

    // Directional Check: Use pointers to branch left or right
    if (target < root->data) {
        return search(root->left, target);  // Drive to the left address
    } else {
        return search(root->right, target); // Drive to the right address
    }
} 

int main (){
    node* root = nullptr;
    root = insert(root, 11);
    root = insert(root, 12);
    root = insert(root, 6);
    root = insert(root, 10);
    root = insert(root, 14);
    root = insert(root, 19);
    root = insert(root, 11);
    
    cout << "Root of the tree is " << root->data << endl;
    cout << "left to right child of the root tree is " << root->left->right->data << endl;
    if (search(root, 14)) {
    cout << "Target 14 found in memory!" << endl;
} else {
    cout << "Target 14 does not exist." << endl;
} 
    return 0;
}