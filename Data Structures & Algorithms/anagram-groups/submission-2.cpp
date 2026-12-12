/*

Input is a list of strings.
Anagrams should be bucketed into their own groups

So group A1, A2, A3. An has 1 to n strings.

func(n_k) = func(n_k + s) iff every letter in one set
is found in another.

each set has some "signature", so 
"hat" would be "h" = 1, "a" = 1, "t" = 1
"act", "cat" "a" = 1, "c" = 1, "t" = 1

iterate through each and build this map.

for n words, build n maps

then we need to create another map that groups these maps.

So this map would be {key, vector<string>}

What would the key be, could be some custom hash

For example,

["act","cat"]
m1 = "a" : 1, "c" 1, "t" : 1
m2 = "c" : 1, "a" : 1, "t" : 1

hash(m1) = someHash
hash(m2) = someHash

map.insert(someHash, {m1})
for(auto set : m){
if(it = map.find(hash(set)){
    map[hash(set)].push_back(set)
}else{
    map.insert(hash(set), {set})
}

}

vector returnVector
for(vec : map){
    returnVector.push_back(vec)
}

return returnVector

*/

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        

        std::unordered_map<string,std::vector<string>> charSets;
        for(auto& str : strs){
            auto strCopy = str;
            std::sort(strCopy.begin(), strCopy.end());
            charSets[strCopy].emplace_back(std::move(str));
        }

        std::vector<std::vector<string>> results;

        for(auto& it : charSets){
            results.emplace_back(std::move(it.second));
        }

        return results;

    }
};
