//Morris Traversal used since it uses O(1) Space Complexity compared to other traversals which use O(n)
class Solution {
public:
    void flatten(TreeNode* root) {
        TreeNode* curr=root;//sets a pointer curr to the root so that we can visit all the nodes of the tree one by one
        while(curr!=NULL){//loops until every node of the tree has been visited
            if(curr->left){//checks if curr has a left subtree that needs to be moved to the right side
                TreeNode* pred=curr->left;//a temporary pointer pred is introduced at the root of curr's left subtree
                while(pred->right)//goes as far to the right as possible in curr's left subtree(to the rightmost node)
                pred=pred->right;//updates pred until it reaches the rightmost node of the left subtree of curr
                pred->right=curr->right;//connects curr's original right subtree to the rightmost node of curr's left subtree
                curr->right=curr->left;//moves curr's entire left subtree into the right pointer of curr
                curr->left=NULL;//clears curr's  left subtree to meet the requirement of the question(left child pointer is always NULL)
            }
            curr=curr->right;//moves curr forward to the next node in the preorder chain
        }
    }
};