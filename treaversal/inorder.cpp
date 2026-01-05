#include<iostream>
using namespace std;

class node{
    public:
    int val;
    node* left;
    node* right;

    node(int n){
        val=n;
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
        solve(root->left,ans);
        solve(root->right,ans);
        ans.push_back(root->val);

    }
    vector<int> inorder(node* root){
        vector<int>ans;
        solve(root,ans);
        return ans;
    }
};

node* createtree(){
    int x;
    cin>>x;
    if(x==-1){
        return nullptr;
    }
    node* root=new node(x);
    root->left=createtree();
    root->right=createtree();
    return root;

}

void printtree(node* root){
    if(root==NULL) return;
    cout<<root->val<<" ";
   

    printtree(root->left);
    printtree(root->right);
}


int main(){
    node* root=createtree();
    // printtree(root);
    solution sol;
    vector<int>ans=sol.inorder(root);
    for(auto&e:ans){
        cout<<e<<" ";
    }
    cout<<endl;
    cout<<endl;

    
}