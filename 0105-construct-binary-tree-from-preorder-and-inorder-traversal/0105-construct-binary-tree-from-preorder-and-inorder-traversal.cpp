class Solution {
    private:
    int findPosition(vector<int>& in,int element,int n){
        for(int i=0;i<n;i++){
            if(in[i]==element)
            return i;
        }
        return -1;
    }
    private:
    TreeNode* solve(vector<int>& in,vector<int>& pre,int &index,int inorderStart,int inorderEnd,int n){
        if(index>=n || inorderStart>inorderEnd){
            return NULL;
        }
            int element=pre[index++];
            TreeNode* root=new TreeNode(element);
            int position=findPosition(in,element,n);
            root->left=solve(in,pre,index,inorderStart,position-1,n);
            root->right=solve(in,pre,index,position+1,inorderEnd,n);
            return root;
    }
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int preOrderIndex=0;
        int n=preorder.size();
        TreeNode* ans=solve(inorder,preorder,preOrderIndex,0,n-1,n);
        return ans;
    }
};