#include<iostream>
#include<vector>
#include<queue>
using namespace std;
struct TreeNode{
    int val;
    TreeNode* right;
    TreeNode* left;
    TreeNode(int x) : val(x), right(nullptr), left(nullptr){};
};

vector<int> Order(TreeNode* root){
    queue<TreeNode*>queue;
    queue.push(root);
    vector<int> vec;
    while(!queue.empty()){
        TreeNode* node = queue.front();
        queue.pop();
        vec.push_back(node -> val);
        if(node -> left != nullptr){
            queue.push(node -> left);
        }
        if(node -> right != nullptr){
            queue.push(node -> right);
        }
    }
    return vec;
}

void PreOrder(TreeNode* root){
    queue<TreeNode*>queue;
    queue.push(root);
    vector<int> vec;
    if(root == nullptr){
        return;
    }
    vec.push_back(root -> val);
    PreOrder(root -> left);
    PreOrder(root -> right);
}

void InOrder(TreeNode* root){
    queue<TreeNode*>queue;
    queue.push(root);
    vector<int> vec;
    if(root == nullptr){
        return;
    }
    InOrder(root -> left);
    vec.push_back(root -> val);
    InOrder(root -> right);
}

void PostOrder(TreeNode* root){
    queue<TreeNode*>queue;
    queue.push(root);
    vector<int> vec;
    if(root == nullptr){
        return;
    }
    PostOrder(root -> left);
    PostOrder(root -> right);
    vec.push_back(root -> val);
}

TreeNode* BST_search(TreeNode* root, int num){
    TreeNode* cur = root;
    while(cur != nullptr){
        if(cur->val < num){
            cur = cur -> right;
        }
        else if(cur->val > num){
            cur = cur -> left;
        }
        else{
            break;
        }
    }
    return cur;
}