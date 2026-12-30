class Solution {
    private:
    //BFS(since we need to traverse in more than one direction of the tree we treat it like an undirected graph) to record every node of the tree,so we can move upward while simultaneously finding the pointer to the target node
    TreeNode* createParentMapping(TreeNode* root,int target,map<TreeNode*,TreeNode*> &nodeToParent){
        TreeNode* result=NULL;//stores pointer to target node once found
        queue<TreeNode*> q;//queue for level order traversal(BFS)
        q.push(root);//starts traversal from root
        nodeToParent[root]=NULL;//the root has no parent,so its parent is set to NULL
        while(!q.empty()){//loops until every node is visited
            TreeNode* front=q.front();//grabs the front node of the queue
            q.pop();//removes it from the queue so that loop moves forward and doesnt repeat
            if(front->val==target){//if this node matches the target node(node to be burnt) 
                result=front;//it is stored in result
            }
            if(front->left){//if current node has a left child
                nodeToParent[front->left]=front;//maps the left child back to its parent(front)
                q.push(front->left);//adds the left child to the queue so that its children can be processed next
            }
            if(front->right){//checks for a right child
                nodeToParent[front->right]=front;//maps the child to its parent(front)
                q.push(front->right);//adds right child to queue to process its children nodes
            }
        }
        return result;//returns the pointer to the target node
    }
    private:
    //second BFS outward from targetnode,so every burning node(target) spreads to its unvisited left,right and parent neighbours(nodes connected directly to it)
    int burnTree(TreeNode* root,map<TreeNode*,TreeNode*> &nodeToParent){
        map<TreeNode*,bool> burnt;//to track which nodes have been burnt(visited) so repetition(looping through them again) is avoided
        queue<TreeNode*> q;//this queue holds all the nodes currently burning
        q.push(root);//starts fire at the target node(root)
        burnt[root]=true;//marks the target node as burned at the first minute
        int ans=0;//to count total minutes taken
        while(!q.empty()){//runs till all the nodes are burnt
            int size=q.size();//keeps track of total number of nodes being burnt in present minute
            bool flag=0;//tracks whether any new node catches fire during this minute
            for(int i=0;i<size;i++){//loops through every node burning at the minute
                TreeNode* front=q.front();//takes one burning node out of the queue
                q.pop();//removes it from the queue to avoid repetition
                if(front->left && !burnt[front->left]){//if the left child exists and hasn't been burnt yet
                    flag=1;//marks that fire spread this minute
                    q.push(front->left);//add it to the queue for it to burn next
                    burnt[front->left]=1;//mark the node as burnt
                }
                if(front->right && !burnt[front->right]){//checks if right child exists and not burnt yet
                    flag=1;
                    q.push(front->right);//pushes it to the queue to be burnt next
                    burnt[front->right]=1;//marks the right child as burnt(visited)
                }
                if(nodeToParent[front] && !burnt[nodeToParent[front]]){//checks if the upward node(parent of the target node) is burnt
                    flag=1;
                    q.push(nodeToParent[front]);//pushes it to the queue to be burnt next 
                    burnt[nodeToParent[front]]=1;//marks it as burnt(visited)
                }
            }
            if(flag==1){//if atleast 1 new neighbour node caught fire,increment the time by 1 minute so that the time is counted
                ans++;
            }
        }
        return ans;
    }
public:
    int amountOfTime(TreeNode* root, int target) {
        map<TreeNode*,TreeNode*> nodeToParent;//declares an empty parent mapping map
        TreeNode* targetNode=createParentMapping(root,target,nodeToParent);//fills the nodetoparent and gets the pointer to targetnode
        int ans=burnTree(targetNode,nodeToParent);//runs the BFS spread from targetnode and stores the time taken for the tree to burn in ans
        return ans;//returns the final time taken
    }
};