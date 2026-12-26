class Solution {
public:
pair<int,int> solve(TreeNode* root){//helper function indicating {sum including nodes,sum excluding nodes},i.e, first is the maximum sum we can get if we include the current root and the second is the maximum sum we can get if we exclude the current root
    if(root==NULL){//base case
        pair<int,int> p=make_pair(0,0);//0,0 since an empty node gives 0 money/sum whether we include or exclude it
        return p;
    }
    pair<int,int> leftAns=solve(root->left);//recursively solves the left subtree,and stores it
    pair<int,int> rightAns=solve(root->right);//same for right subtree
    pair<int,int> result;
    result.first=root->val+leftAns.second+rightAns.second;//case 1- including the current node so since we cannot include the children directly linked to it(first) we take the excluded ones(second)
    result.second=max(leftAns.first,leftAns.second)+max(rightAns.first,rightAns.second);//case 2- exclude the current node(root),so since we are excluding the current root,we are free to pick from the left and right children,so we choose whichever gives us the maximum out of the included and excluded nodes for the left and right children and find thier sum
    return result;
}
public:
    int rob(TreeNode* root) {
        pair<int,int> ans=solve(root);//starts solving from root to the whole tree
        return max(ans.first,ans.second);//returns the maximum result,either including/robbing the root or excluding it 
    }
};