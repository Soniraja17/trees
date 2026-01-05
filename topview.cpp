 #include <iostream>
#include <vector>
#include <queue>
#include <map>
#include <set>

using namespace std;

class Node {
public:
    int val;
    Node* left;
    Node* right;

    Node(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};

vector<vector<int>> topview(Node* root) {
    vector<vector<int>> ans;
    if (root == NULL) return ans;

    // node, column, row
    queue<pair<Node*, pair<int, int>>> q;
    q.push({root, {0, 0}});

    // column -> row -> sorted values
    map<int, map<int, multiset<int>>> mp;

    while (!q.empty()) {
        auto el = q.front();
        q.pop();

        Node* node = el.first;
        int col = el.second.first;
        int row = el.second.second;

        mp[col][row].insert(node->val);

        if (node->left) {
            q.push({node->left, {col - 1, row + 1}});
        }
        if (node->right) {
            q.push({node->right, {col + 1, row + 1}});
        }
    }

    for (auto &x : mp) {
        vector<int> temp;
        for (auto &y : x.second) {
            temp.insert(temp.end(), y.second.begin(), y.second.end());
        }
        ans.push_back(temp);
    }

    return ans;
}

int main() {
    /*
            1
          /   \
         2     3
        / \   / \
       4   5 6   7
    */

    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->left = new Node(6);
    root->right->right = new Node(7);

    vector<vector<int>> result = topview(root);

    cout << "Vertical Order Traversal:" << endl;
    for (auto &col : result) {
        for (int val : col) {
            cout << val << " ";
        }
        cout << endl;
    }

    return 0;
}
