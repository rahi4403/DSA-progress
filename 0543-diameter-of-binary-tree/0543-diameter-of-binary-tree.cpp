//optimised approach  
class Solution{
    public:
pair<int,int> diameterFast(TreeNode* root){//to avoid calling the height function we take 2 parameters(diameter,height)
    if(root==NULL){//base case
        pair<int,int> p=make_pair(0,0);//creates a pair with 0 for dia and 0 for height to represent an empty tree
        return p;
    }
    pair<int,int> left=diameterFast(root->left);//solves the left subtree first
    pair<int,int> right=diameterFast(root->right);//then the right subtree
    int op1=left.first;//longest path(diameter) without the root
    int op2=right.first;//same thing for right subtree
    int op3=left.second+right.second;//longest path passes through current root,i.e,height which is sum of the left subtree height and height of right subtree
    pair<int,int> ans;
    ans.first=max(op1,max(op2,op3));//sets the diameter to whichever op is the largest
    ans.second=max(left.second,right.second)+1;//sets height to taller subtree +1 to count the root node too
    return ans;
}
int diameterOfBinaryTree(TreeNode* root){
    return diameterFast(root).first;//to grab only the diameter 
}
};
//the code below has TC of O(n^2) since we are calling the height function of O(n) too
/*class Solution {
    private:
    int height(TreeNode* root){
    if(root==NULL){
        return 0;
    }
    int left=height(root->left);
    int right=height(root->right);
    int ans=max(left,right)+1;
    return ans;
}
public:
    int diameterOfBinaryTree(TreeNode* root) {
        if(root==NULL){
    return 0;
}
int op1=diameterOfBinaryTree(root->left);
int op2=diameterOfBinaryTree(root->right);
int op3=height(root->left)+height(root->right);
int ans=max(op1,max(op2,op3));
return ans;
    }
};*/