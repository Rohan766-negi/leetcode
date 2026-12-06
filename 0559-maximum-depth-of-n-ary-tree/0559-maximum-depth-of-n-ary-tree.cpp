/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/


   class Solution {
    void solve(Node* root, int& ans, int maxi) {
        if (root == NULL) return;

        maxi++;

        if (root->children.size() == 0) {
            ans = max(ans, maxi);
            return;
        }

        for (auto child : root->children) {
            solve(child, ans, maxi);
        }
    }

public:
    int maxDepth(Node* root) {
        int ans = 0;
        solve(root, ans, 0);
        return ans;
    }
};
       
    
