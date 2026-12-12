class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }
        
        std::unordered_map<char,int> sCount;
        std::unordered_map<char,int> tCount;

        for(auto val : s){
            sCount[val]++;
        }

        for(auto val : t){
            tCount[val]++;
        }

        for(auto& sVal : sCount){
            if(auto it = tCount.find(sVal.first); it!= tCount.end()){
                if(it->second != sVal.second){
                    return false;
                }
            }else{
                return false;
            }
        }

        return true;
    }
};
