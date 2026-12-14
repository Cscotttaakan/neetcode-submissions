/*
Brute force
Iterate through all of the letters and permutations
n * n iterations and then within those iterations we have to check if its a valid substring, ie unique.

Overall thats about a n * n * m algorithm where m is the number of characters in the substring.

I believe we can use something like kadanes algorithm where we keep track of the longest substring at any point.

So for something like zxyzxyz

So we start with a window with i,j indices. And we go from i to j < s.length, until there is a repeated character. We can use a set to check. We just track the maximum sub string number. When we reach a repeated character we reset.

This should be about n iterations with maximum n space complexity.

The issue is the repeated character.

So you have something like abcdefgaz, the longest substring is from a to a, but the new substring should start from the index of the first a, so we're processing bcdefgaz. Maybe we need only one for loop. We just need to update the begin index.

So we need to subtract from curSub the amount of letters we're popping when updating the index. For example something like bcdefgazg, currCount would be 8, to get the new currCount, we'd need currIndex - begin.

So new pseudo code.
unordered_set<char> window;
int currCount = 0;
for(int i = 0; i < s.size(); ++i){
    
    //expand window
    if(!window.contains(s[i])){
        window.insert(s[i]);
        currCount++;
    }else{
        currCount = currCount - (i - popCharIndex);
        //Somehow update the window to remove from seen.

    }
    maxCount = currCount > maxCount ? 


}

Pseudocode
unordered_set<char> scratchSet;
int maxSub = 0;
scratchSet.reserve(s.size());
int count = 0;
while(count < s.size()){
    int curSub = 0;
    //Process a window
    for(int j = i; j < s.size(); ++j){
        if(scratchSet.contains(s[j])){
            break;
        }else{
            scratchSet.insert(s[j]);
            ++curSub;
        }
        ++count;
    }
    scratchSet.clear();
    maxSub = curSub > maxSub ? curSub : maxSub;
}

return maxSub

Stub "dabcdefgdz"

Stub "aab"

i = 0
curSub = 0
maxSub = 0
j= 0
scratchSet = {a}
curSub = 1

j=1
scratchSet = {a}
i = j = 1
break
scratchSet = {}



Stub "zxzx"

i = 0
curSub = 0
maxSub = 0
j = 0
scratchSet = {z}
curSub = 1

i=0
curSub = 1
maxSub = 0
j = 1
scratchSet = {zx}

i = 0
curSub = 2
maxSub = 0
j = 2
scratchSet = {zx}, s[j] = z
scratchSet = {}
maxSub = 2

i = 2
curSub = 0
maxSub = 2
j = 2
*/

class Solution {
public:
    int lengthOfLongestSubstring(string s) {
    unordered_map<char,int> window;
    int maxSub = 0;
    window.reserve(s.size());
    int currCount = 0;
    int begin = 0;
    for(int i = 0; i < s.size(); ++i){
    
    //expand window
    if(!window.contains(s[i])){
        window[s[i]]= i;
        currCount++;
    }else{
        auto newIndex = window[s[i]];//1
        for(int j = begin; j <= newIndex; ++j){
            //j = 0
            window.erase(s[j]);
            --currCount;
        }//Shrink window
        currCount += 1;//To include current character
        begin = newIndex + 1;//Put window to new location
        window[s[i]] = i;//Now window is begin ... i
        //Somehow update the window to remove from seen.    

    }
    
    maxSub = currCount > maxSub ?  currCount : maxSub;
}

    return maxSub;
    }
};
