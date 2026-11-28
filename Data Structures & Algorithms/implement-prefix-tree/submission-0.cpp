class TrieNode {
public:
    unordered_map<char, TrieNode*> child;
    bool endOfTrie = false;
};

class PrefixTree {
    TrieNode* root;

public:
    PrefixTree() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* cur = root;
        for(char c : word){
            if(cur->child.find(c) == cur->child.end()){
                cur->child[c] = new TrieNode();
            }
            cur = cur->child[c];
        }
        cur->endOfTrie = true;
    }
    
    bool search(string word) {
        TrieNode* cur = root;
        for(char c : word){
            if(cur->child.find(c) == cur->child.end()){
                return false;
            }
            cur = cur->child[c];
        }
        return cur->endOfTrie;
    }
    
    bool startsWith(string prefix) {
        TrieNode* cur = root;
        for(char c : prefix){
            if(cur->child.find(c) == cur->child.end()){
                return false;
            }
            cur = cur->child[c];
        }
        return true;
    }
};
