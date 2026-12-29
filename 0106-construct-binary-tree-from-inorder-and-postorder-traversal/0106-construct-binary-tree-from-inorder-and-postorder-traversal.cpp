class Solution {
    private:
    void createMapping(vector<int>& in,map<int,int> &nodeToIndex,int n){
        for(int i=0;i<n;i++){
            nodeToIndex[in[i]]=i;
        }
    }
    private:
    TreeNode* solve(vector<int>& in,vector<int>& post,int &index,int inorderStart,int inorderEnd,int n,map<int,int> &nodeToIndex){
        if(index<0 || inorderStart>inorderEnd){
            return NULL;
        }
        int element=post[index--];
        TreeNode* root=new TreeNode(element);
        int position=nodeToIndex[element];
        root->right=solve(in,post,index,position+1,inorderEnd,n,nodeToIndex);
        root->left=solve(in,post,index,inorderStart,position-1,n,nodeToIndex);
        return root;
    }
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n=postorder.size();
        int postorderIndex=n-1;
        map<int,int> nodeToIndex;
        createMapping(inorder,nodeToIndex,n);
        TreeNode* ans=solve(inorder,postorder,postorderIndex,0,n-1,n,nodeToIndex);
        return ans;
    }
};