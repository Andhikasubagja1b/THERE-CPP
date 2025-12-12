#include <iostream>
#include <queue>
using namespace std;

// Struktur TreeNode
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    int minDepth(TreeNode* root) {
        if (root == nullptr) {
            return 0; // Jika tree kosong
        }

        queue<TreeNode*> qu;
        qu.push(root);

        int minDepth = 1;

        while (!qu.empty()) {
            int len = qu.size();

            for (int i = 0; i < len; i++) {
                TreeNode* temp = qu.front();
                qu.pop();

                // Jika node ini adalah daun
                if (temp->left == nullptr && temp->right == nullptr) {
                    return minDepth;
                }

                if (temp->left != nullptr) {
                    qu.push(temp->left);
                }
                if (temp->right != nullptr) {
                    qu.push(temp->right);
                }
            }

            minDepth++; // Pindah ke level berikutnya
        }

        return minDepth;
    }
};

int main() {
    // Bangun tree seperti ini:
    //       3
    //      / \
    //     9  20
    //        / \
    //       15  7

    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(9);
    root->right = new TreeNode(20);
    root->right->left = new TreeNode(15);
    root->right->right = new TreeNode(7);

    Solution sol;
    cout << "outputnya: " << sol.minDepth(root) << endl;

    return 0;
}
