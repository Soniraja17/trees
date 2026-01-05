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
        int finddiameter(node*root){
            if(root==NULL) return 0;
            int ans=0;
            if(root->left){
                ans+=1+finddiameter(root->left);
            }else{
                ans+=1+finddiameter(root->right);
            }
            return ans;

            
            
            
        }
    };
    node* createtree(){
        int x;
        cin>>x;
        if(x==-1)return NULL;
        node* root= new node(x);
        root->left=createtree();
        root->right=createtree();
        return root;
    }

    void printtree(node* root){
        if(root==NULL){
            return;
        }
        cout<<root->val<<" ";
        printtree(root->left);
        printtree(root->right);

    }
    int main(){
        node* root=createtree();

        solution sol;
        printtree(root);
        cout<<endl;
        int ans=sol.finddiameter(root);
        cout<<ans;
        return 0;


    }