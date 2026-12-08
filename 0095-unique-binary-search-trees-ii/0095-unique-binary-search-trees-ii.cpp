class Solution {
public:
    vector<TreeNode*> generateTrees(int n) {
        if (n <= 0) {
            return {};
        }
        return build(1, n);
    }

private:
    vector<TreeNode*> build(int start, int end) {
        if (start > end) {
            return {nullptr};
        }

        vector<TreeNode*> trees;
        for (int i = start; i <= end; ++i) {
            vector<TreeNode*> leftTrees = build(start, i - 1);
            vector<TreeNode*> rightTrees = build(i + 1, end);

            for (TreeNode* left : leftTrees) {
                for (TreeNode* right : rightTrees) {
                    trees.push_back(new TreeNode(i, left, right));
                }
            }
        }
        return trees;
    }
};