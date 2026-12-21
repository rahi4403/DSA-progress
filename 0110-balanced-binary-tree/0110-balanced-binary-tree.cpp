class Solution {
public:
        pair<bool,int> isBalancedFast(TreeNode* root){//pair function where bool stores for if balanced or not and int stores height
    if(root==NULL){//base case
        pair<bool,int> p=make_pair(true,0);//default pair function with true since an empty tree is considered balanced and 0 since an empty tree has no height
        return p;
    }
    pair<bool,int> left=isBalancedFast(root->left);//checks the left subtree
    pair<bool,int> right=isBalancedFast(root->right);//checks the right subtree
    bool leftAns=left.first;//checks if the left subtree is balanced or not
    bool rightAns=right.first;//same for right subtree
    bool diff=abs(left.second-right.second)<=1;//checks for balanced condition
    pair<bool,int> ans;
    ans.second=max(left.second,right.second)+1; //calculate the height of subtrees and +1 so root node is included
    if(leftAns && rightAns && diff){//checks if ALL the conditions are true so AND operation is used
        ans.first=true;//return true
    }
    else{
        ans.first=false;
    }
    return ans;
}
bool isBalanced(TreeNode* root){
return isBalancedFast(root).first;//just checks for the balanced tree condition
}
};