class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int,map<int,multiset<int>>> node;
        queue<pair<TreeNode*,pair<int,int>>> q;
        vector<vector<int>> ans;
        if(root==NULL){
            return ans;
        }
        q.push(make_pair(root,make_pair(0,0)));
        while(!q.empty()){
            pair<TreeNode*,pair<int,int>> temp=q.front();
            q.pop();
            TreeNode* frontNode=temp.first;
            int horidist=temp.second.first;
            int level=temp.second.second;
            node[horidist][level].insert(frontNode->val);
            if(frontNode->left)
            q.push(make_pair(frontNode->left,make_pair(horidist-1,level+1)));
            if(frontNode->right)
            q.push(make_pair(frontNode->right,make_pair(horidist+1,level+1)));
        }
        for(auto i:node){
            vector<int> result;
            for(auto j:i.second){
                for(auto k:j.second){
                    result.push_back(k);
                }
            }
            ans.push_back(result);
        }
        return ans;
    }
};