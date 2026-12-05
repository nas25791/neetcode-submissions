/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if (!node) return nullptr;
        unordered_map<Node*, Node*> old2new;
        queue<Node*> qu;
        old2new[node] = new Node(node->val);
        qu.push(node);    
    

        while(!qu.empty()) {
            Node* cur = qu.front();
            qu.pop();
            for (Node* neigh : cur->neighbors){
                if (old2new.find(neigh) == old2new.end()){
                    old2new[neigh] = new Node(neigh->val);
                    qu.push(neigh);
                }
                old2new[cur]->neighbors.push_back(old2new[neigh]);
            }
        }

        return old2new[node];
    }
};
