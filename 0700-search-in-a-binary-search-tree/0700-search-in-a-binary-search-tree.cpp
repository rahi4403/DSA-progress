class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {
        if(root==NULL){
            return NULL;
        }
        if(root->val==val){
            return root;
        }
        if(val<root->val){
            return searchBST(root->left,val);
        }
        else{
            return searchBST(root->right,val);
        }
    }
};
//the upper process is the recursive way with TC= O(N)..the below one is the iterative way
/*class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {
    TreeNode* temp=root;
    while(temp!=NULL)
    {
    if(temp->val==val)
    {
    return temp;
    }
    if(val<temp->val){
    temp=temp->left;
    }
    else{
    temp=temp->right;
    }
    }
    return NULL;
    }
};*/