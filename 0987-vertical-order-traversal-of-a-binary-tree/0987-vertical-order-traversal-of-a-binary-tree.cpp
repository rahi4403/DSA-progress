class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map<int,map<int,multiset<int>>> node;//nested map structure to organise the node values:outer map key- horizontal distance,inner map key-level,multiset stores all node values in exact (horidist,level) coordinate,already sorted in ascending order
        queue<pair<TreeNode*,pair<int,int>>> q;//queue for BFS traversal,first int is pointer to the TreeNode* and the 2nd int is pair of coordinates (horidist,level)
        vector<vector<int>> ans;
        if(root==NULL){//base case for empty tree check
            return ans;//if empty,returns the empty 2D vector as it is
        }
        q.push(make_pair(root,make_pair(0,0)));//pushes the root node at horizontal distance 0 and level 0 to start traversal
        while(!q.empty()){//until queue is empty
            pair<TreeNode*,pair<int,int>> temp=q.front();//copies the front element of the queue along with its coordinates {horidist,level} coordinates into temp
            q.pop();//removes that element from the queue to avoid repetition
            TreeNode* frontNode=temp.first;//extracts the node pointer from temp
            int horidist=temp.second.first;//extracts the first coordinate-horizontal distance from the second pointer of temp
            int level=temp.second.second;//extracts the second coordinate-level from the second pointer of temp
            node[horidist][level].insert(frontNode->val);//inserts the node's integer value into the multiset at the exact coordinate {horidist,level} position inside the nested map
            if(frontNode->left)//checks if current node has a left child
            q.push(make_pair(frontNode->left,make_pair(horidist-1,level+1)));//if it exists,pushes the left child to the queue with horizontal distance shifted left(horidist-1) and depth increased by 1
            if(frontNode->right)//checks for a right child
            q.push(make_pair(frontNode->right,make_pair(horidist+1,level+1)));//if it exists,pushes the right child to the queue with horizontal distance shifted right(+1) and depth increased by 1 as well
        }
        for(auto i:node){//loops through each column(horidist) in the outermap from left to right
            vector<int> result;//1D vector created since ans is a 2D vector
            for(auto j:i.second){//loops through each row(level) of a particular column(horidist),from top to bottom
                for(auto k:j.second){//loops through each individual value in that multiset in that particular {horidist,level} coordinate
                    result.push_back(k);//value(node) is pushed to the 1D vector result
                }
            }
            ans.push_back(result);//1D vector pushed to the 2D vector ans.
        }
        return ans;
    }
};