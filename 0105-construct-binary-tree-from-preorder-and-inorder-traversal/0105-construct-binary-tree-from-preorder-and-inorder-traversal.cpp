class Solution {
    private:
    int findPosition(vector<int>& in,int element,int n){
        for(int i=0;i<n;i++){//loops for the inorder vector from 0 to n-1
            if(in[i]==element)//checks if current element matches the root value we are looking for 
            return i;//returns the index if matched
        }
        return -1;//else returns -1 if not matched
    }
    private:
    TreeNode* solve(vector<int>& in,vector<int>& pre,int &index,int inorderStart,int inorderEnd,int n){//in is the inorder traversal vector,pre is the preoder traversal vector,index is the current index in pre(passed by reference) so that every recursive call advances the same counter,inorderstart and end are the boundaries of in representing the current subtree,n is the total number of nodes in the tree
        if(index>=n || inorderStart>inorderEnd){//base case if we have used all elements in preorder(1st base case) or inorder subarray is empty(2nd base case)
            return NULL;
        }
            int element=pre[index++];//assigns the current preorder index to element and increments it by 1 so that it keeps pointing to the next node in preorder
            TreeNode* root=new TreeNode(element);//new binary tree node with the value of 'element'
            int position=findPosition(in,element,n);//finds where element is inside the inorder(in) vector
            root->left=solve(in,pre,index,inorderStart,position-1,n);//recursively builds the left subtree with the left portion of inorder
            root->right=solve(in,pre,index,position+1,inorderEnd,n);//same with the right subtree
            return root;//returns the new root with the built left and right subtrees
    }
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int preOrderIndex=0;
        int n=preorder.size();//stores the total number of nodes in the tree
        TreeNode* ans=solve(inorder,preorder,preOrderIndex,0,n-1,n);//recusrive call to solve across the full inorder range from 0 to n-1 to construct the entire tree and store in ans
        return ans;
    }
};