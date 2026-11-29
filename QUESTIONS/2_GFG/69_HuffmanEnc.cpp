// https://www.geeksforgeeks.org/problems/huffman-encoding3345/1

class Solution
{
    struct Node
    {
        int frq;
        int idx;
        Node *lef;
        Node *rig;

        Node(int f, int i)
        {
            frq = f;
            idx = i;
            lef = rig = nullptr;
        }
    };
    struct cmp
    {
        bool operator()(Node *a, Node *b)
        {
            if (a->frq == b->frq)
            {
                return a->idx > b->idx;
            }

            return a->frq > b->frq;
        }
    };
    void Traverse(Node *root, string ans, vector<string> &res)
    {
        // Leaf Node = Character from s
        if (!root->lef && !root->rig)
        {
            res.push_back(ans); // assign code as per characters in s
            return;
        }

        Traverse(root->lef, ans + "0", res);
        Traverse(root->rig, ans + "1", res);
    }

public:
    vector<string> huffmanCodes(string &s, vector<int> f)
    {
        int n = f.size();
        if (n == 1)
        { // Edge Case
            return {"0"};
        }

        priority_queue<Node *, vector<Node *>, cmp> mnh; // min heap for nodes
        for (int i = 0; i < n; i++)
        {
            mnh.push(new Node(f[i], i)); // leaf nodes for Huffman tree
        }

        while (mnh.size() > 1)
        {
            Node *a = mnh.top(); // fetch two..
            mnh.pop();
            Node *b = mnh.top(); // ..min valued nodes
            mnh.pop();

            int val = a->frq + b->frq;     // new value for Huffman Tree
            int mni = min(a->idx, b->idx); // new index for this node

            Node *c = new Node(val, mni); // greedily merging
            c->lef = a;
            c->rig = b;

            mnh.push(c); // push new node into heap
        }
        Node *root = mnh.top(); // left is root of Huffman Tree
        mnh.pop();

        vector<string> res;
        Traverse(root, "", res);

        return res;
    }
};

// Greedy Algo + Min Heap
// TC = O(nlogn)
// SC = O(n)