class Solution {
public:
pair<int,int> solve(TreeNode* root){
    if(root==NULL){
        pair<int,int> p=make_pair(0,0);
        return p;
    }
    pair<int,int> leftAns=solve(root->left);
    pair<int,int> rightAns=solve(root->right);
    pair<int,int> result;
    result.first=root->val+leftAns.second+rightAns.second;
    result.second=max(leftAns.first,leftAns.second)+max(rightAns.first,rightAns.second);
    return result;
}
public:
    int rob(TreeNode* root) {
        pair<int,int> ans=solve(root);
        return max(ans.first,ans.second);
    }
};