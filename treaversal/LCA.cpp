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


    node* lca(node* root,int p ,int q){
        if(root==NULL){
            return NULL;
        }
        if(root->val==p || root->val==q){
            return root;
        }

        node* left=lca(root->left,p,q);
        node* right=lca(root->right,p,q);

         if(left && right) return root;
        return left != NULL ? left : right;
    
    }
};

node* createtree(){
    int x;
    cin>>x;
    if(x==-1)return NULL;
    node* root=new node(x);
    root->left=createtree();
    root->right=createtree();
    return root;
}




int main(){
    node* root=createtree();
    

    solution sol;
    node * ans=sol.lca(root,5,1);
    cout<<ans->val<<endl;
    // 3,5,1,6,-1,-1,2,0,-1,-1,8,-1,-1,7,-1,-1,4,-1,-1;
    



}