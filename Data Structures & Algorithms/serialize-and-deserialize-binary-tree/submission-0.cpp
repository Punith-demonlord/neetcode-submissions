/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
      string s="";
      encode(root,s);
      return s;
    }
    void encode(TreeNode* root,string &s) {
        if (!root) {
            s+="%,";
            return;
        }
        s+=std::to_string(root->val)+',';
        encode(root->left,s);
        encode(root->right,s);
    }
    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        std::stringstream ss(data);
        return decode(ss);
    }
    TreeNode* decode(std::stringstream &ss) {
        std::string token;
        std::getline(ss,token,',');
        if (token=="%") {
            return nullptr;
        }
        TreeNode *root=new TreeNode(stoi(token));
        root->left=decode(ss);
        root->right=decode(ss);
        return root;
    }
};
