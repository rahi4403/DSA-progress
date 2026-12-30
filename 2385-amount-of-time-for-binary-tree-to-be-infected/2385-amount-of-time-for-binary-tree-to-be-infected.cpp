class Solution {
    private:
    TreeNode* createParentMapping(TreeNode* root,int target,map<TreeNode*,TreeNode*> &nodeToParent){
        TreeNode* result=NULL;
        queue<TreeNode*> q;
        q.push(root);
        nodeToParent[root]=NULL;
        while(!q.empty()){
            TreeNode* front=q.front();
            q.pop();
            if(front->val==target){
                result=front;
            }
            if(front->left){
                nodeToParent[front->left]=front;
                q.push(front->left);
            }
            if(front->right){
                nodeToParent[front->right]=front;
                q.push(front->right);
            }
        }
        return result;
    }
    private:
    int burnTree(TreeNode* root,map<TreeNode*,TreeNode*> &nodeToParent){
        map<TreeNode*,bool> visited;
        queue<TreeNode*> q;
        q.push(root);
        visited[root]=true;
        int ans=0;
        while(!q.empty()){
            int size=q.size();
            bool flag=0;
            for(int i=0;i<size;i++){
                TreeNode* front=q.front();
                q.pop();
                if(front->left && !visited[front->left]){
                    flag=1;
                    q.push(front->left);
                    visited[front->left]=1;
                }
                if(front->right && !visited[front->right]){
                    flag=1;
                    q.push(front->right);
                    visited[front->right]=1;
                }
                if(nodeToParent[front] && !visited[nodeToParent[front]]){
                    flag=1;
                    q.push(nodeToParent[front]);
                    visited[nodeToParent[front]]=1;
                }
            }
            if(flag==1){
                ans++;
            }
        }
        return ans;
    }
public:
    int amountOfTime(TreeNode* root, int target) {
        map<TreeNode*,TreeNode*> nodeToParent;
        TreeNode* targetNode=createParentMapping(root,target,nodeToParent);
        int ans=burnTree(targetNode,nodeToParent);
        return ans;
    }
};