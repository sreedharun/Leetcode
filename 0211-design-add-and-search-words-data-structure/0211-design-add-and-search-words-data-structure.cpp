class WordDictionary {
public:
    struct Trie{
        Trie* child[26];
        bool isEnd;
        Trie(){
            this->isEnd=false;
            for(int i=0;i<26;i++){
                child[i]=nullptr;
            }
        }
    };
    Trie* root=new Trie();
    void insert(string s){
        Trie* n=root;
        for(int i=0;i<s.size();i++){
            int pos=s[i]-'a';
            if(n->child[pos]==nullptr){
                n->child[pos]=new Trie();
            }
            n=n->child[pos];
        }
        n->isEnd=true;
    }
    bool search(int i,string s,Trie* n){
        if(i==s.size()){
            return n->isEnd;
        }
        int pos=s[i]-'a';
        if(s[i]!='.'){
            if(n->child[pos]!=nullptr && search(i+1,s,n->child[pos])){
                return true;
            }
        }else{
            for(int j=0;j<26;j++){
                if(n->child[j]!=nullptr && search(i+1,s,n->child[j])){
                    return true;
                }
            }
        }
        return false;
    }
    WordDictionary() {
        
    }
    
    void addWord(string word) {
        insert(word);
    }
    
    bool search(string word) {
        return search(0,word,root);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */