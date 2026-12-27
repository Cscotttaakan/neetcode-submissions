/*
You're checking essentially if s2 contains s1

Essentially if the set elements in s1 exist in s2.

I think you can do it in linear time.

build a set, then for each letter in s2, erase;

When is a scratch set invalidated?
When the count is < 0

*/

class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;
        std::unordered_map<char,int> setA;
        std::unordered_map<char,int> setB;
        auto windowSize = s1.size();
        for(int i = 0; i < s1.size(); ++i){
            setA[s1[i]]++;
            setB[s2[i]]++;
        } //a:1, b:1, c:1

        for(int i = s1.size(); i < s2.size(); ++i){
            if(setA == setB)
                return true;
            setB[s2[i - windowSize]]--;
            if(setB[s2[i - windowSize]] == 0)
                setB.erase(s2[i - windowSize]);

            setB[s2[i]]++;
        }

        return setA == setB;

        
    }
};
