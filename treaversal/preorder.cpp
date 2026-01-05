#include<iostream>
using namespace std;

class node{
    public:
    int val;
    node* left;
    node* right;

    node(int value){
        val=value;
        left=nullptr;
        right=nullptr;
    }
};

class solution{
    public:
    void solve(node* root,vector<int>&ans){
        if(root==NULL){
            return;
        }
        ans.push_back(root->val);
        solve(root->left,ans);
        solve(root->right,ans);

    }
    vector<int> preorderTraversal(node* root){
        vector<int>ans;
        
        solve(root,ans);
        return ans;
    }

    void printtree(node* root){
        if(root==NULL){
            return;
        }
        cout<<root->val<<endl;
        printtree(root->left);
        printtree(root->right);

    }


};

node* createtree(){
    int x;
    
    cin>>x;
    if(x==-1) return nullptr;
    node* root=new node(x);
    root->left=createtree();
    root->right=createtree();
    return root;
}


//1 2 4 -1 -1 5 -1 -1 3 -1 6 -1 -1

int main(){
    node* root=createtree();
    solution sol;
    vector<int>ans=sol.preorderTraversal(root);
    for(auto& e:ans){
        cout<<e<<" ";
    }
    cout<<endl;
    
}