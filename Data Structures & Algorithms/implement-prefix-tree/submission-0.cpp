/*

Insert
TreeNode -> children

if children does not contain letter
    insert and initialize letter and empty children
    if last letter
        initialize to isWord=true
if it does
    make that the new current node and continue


if end of word return

*/

struct PrefixNode{
    std::unordered_map<char, PrefixNode*> children;
    std::optional<char> letter;
    bool isWord = false;
};

class PrefixTree {
public:
    PrefixTree() {
        head = new PrefixNode();
    }
    
    void insert(string word) {

        auto curNode = head;
        for(int i = 0; i < word.size(); ++i){
            auto curLetter = word[i];
            if(!curNode->children.contains(curLetter)){
                auto it = curNode->children.insert({curLetter, new PrefixNode});
                if(i == word.size() - 1){
                    it.first->second->isWord = true;
                }
                curNode = it.first->second;
            }else{
                auto it = curNode->children.find(curLetter);
                if(i == word.size() - 1){
                    it->second->isWord = true;
                }
                curNode = it->second;
            }
        }
    }
    
    bool search(string word) {
        auto node = nodeSearch(word);

        if(!node || !node->isWord)
            return false;
        
        return true;
    }

    PrefixNode* nodeSearch(const string& word) {
        auto curNode = head;
        for(int i = 0; i < word.size(); ++i){
            auto curLetter = word[i];
            if(!curNode->children.contains(curLetter)){
                return nullptr;
            }else{
                auto it = curNode->children.find(curLetter);
                curNode = it->second;
            }
        }
        return curNode;
    }
    
    bool startsWith(string prefix) {
        //We do regular search
        auto node = nodeSearch(prefix);
        if(!node)
            return false;

        if(node->isWord)
            return true;
        
        //Then when we get to the end of the word, we iterate through children to see if there's a is word. We can do basic dfs or bfs.

        std::stack<PrefixNode*> visit;
        for(auto& children : node->children){
            visit.push(children.second);
        }
        while(!visit.empty()){
            auto toVisit = visit.top();
            visit.pop();

            if(toVisit->isWord){
                return true;
            }
            
            for(auto& children : toVisit->children){
                visit.push(children.second);
            }
        }

        return false;
    }
        PrefixNode* head;

};
