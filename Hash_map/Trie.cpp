#include <iostream>
using namespace std;

class TrieNode {
    public: 
    char data;
    TrieNode* children[26];
    bool isTerminal;

    TrieNode(char ch){
        data = ch;
        for(int i = 0; i < 26; i++){
            children[i] = false;
        }
        isTerminal = false;
    }
}

class Trie {
    public:
    TrieNode* root;

    void insertUtil(TrieNode* root, string word){
        if(word.length() == 0){
            root ->isTerminal = true;
        }
        
        //assuming word will be in caps
        int index = word[0] - 'A';
        TrieNode* child;

        //present
        if(root->children[index] != null){
            child = root->children[index];
        }
        else{
            //absent
            child = new TrieNode(word[0])
            root->children[index] = child;
        }

        //RECURSION
        insertUtil(child,word.substr(1));

    }

    void insertWord(string word) {
        insertUtil(root, word);
    }

    bool searchUtil(TrieNode* root, string word){

        if(word.length == 0){
            return root->isTerminal;
        }
    }

    bool search(string word){
        searchUtil(root,word);
    }
}

/*
class TrieNode{

    public: 

    char data;
    TrieNode* children[26];
    bool isTerminal = false;

    TrieNode(char ch){
        data = ch;
        for(int i = 0; i < 26; i++){
            children[i] = NULL;
        }
        isTerminal = false;
    }
}
;


class Trie {
public:
    TrieNode* root;
    Trie() {

            root = new TrieNode ('\0');
        
        
    }
    
    void insert(string word) {
        insertUtil(root, word);
    }

    void insertUtil(TrieNode* root, string word){
        if(word.length() == 0){
            root->isTerminal = true;
            return;
        }

        int index = word[0] - 'a';
        TrieNode* child;

        if(root->children[index]){
            child = root->children[index];
        }
        else{
            child = new TrieNode(word[0]);
            root->children[index] = child;
        }
        insertUtil(child,word.substr(1));
    }
    
    bool search(string word) {
        return searchUtil(this->root, word);        
    }

    bool searchUtil(TrieNode* root, string word){
         if(word.length() == 0){
            return root->isTerminal;
        }

        int index = word[0] - 'a';

        if(root->children[index]){
            return searchUtil(root->children[index], word.substr(1));
        }
        else{
            return false;
        }
    }
    
    
    bool startsWith(string prefix) {
        return startsWithUtil(root,prefix);
    }

    bool startsWithUtil(TrieNode* root, string word){
         if(word.length() == 0){
            return true;
        }

        int index = word[0] - 'a';

        if(root->children[index]){
            return startsWithUtil(root->children[index], word.substr(1));
        }
        else{
            return false;
        }

    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */*/