/*

Given the string we want to see if the parentheses are valid.

s is valid IFF,
1. Open bracket closed by same TYPE of closed bracket b1 = b2
2. Open brackets closed in correct order.
3. Closed brackets are of  same type of open bracket, so { && ] is not valid.

So we want to check if the string is valid.

What we can do is have two stacks, an open stack and closed stack.

openStack and closeStack

populate them as we iterate through the array.

Then once they are populated, you pop the stacks and compare if they are correct.

We also need a mapping for correctness.
map['['] = ']';

Algorithm
auto openStack = stack();
auto closeStack = stack();
auto bracketMap = map();

Test input s = "[]"

//populate stack
for(i = 0; i < s.size()); ++i){
if(s[i] == openBracket){
    openStack.push[s[i]];
}else if(s[i] == closeBracket){
    closeStack.push[s[i]]
}else{
//do nothing
}
}

if(closeStack.size != openStack.size())
    return false;

while(openStack.size() != 0){
    auto open = openStack.pop();
    auto close = closeStack.pop();

    if(bracketMap[open] != close){
        return false;
    }
}

return true;

Test input = "[]"

it1:
i = 0
s[i] = '['
if(s[i] == open) //true
 openStack.push('[')

i = 1
s[i] = ']'
if(s[i] == open)//false
else if(s[i] == close)//true
 closeStack.push(']')

openStack = ('[')
closeStack = (']')

openStack.size == closeStack.size == true//continue

while(openStack.size() != 0)
    open = openStack.pop() == '['
    close = closeStack.pop() == ']'

    bracketMap[open] == close == true;

return true

case 3

open = {(, [ }
close = {), ]}

case 4 "(){}"
open = { {,  )}
close = { ), } }

Ok what if we just use one stack where as soon as we get to an close bracket, we pop the top of the stack. And if the pop.top doesn't match, then we return false instead of having two stacks.
*/

class Solution {
public:
    bool isValid(string s) {
        std::stack<char> openStack;
        std::unordered_map<char,char> mappings = {{'[',']'}, {'{','}'}, {'(', ')'}};
        for(int i = 0; i < s.size(); ++i){
            auto& c = s[i];
            if(mappings.find(c) != mappings.end()){
                openStack.push(c);
            }else if(c == ']' || c == '}' || c == ')'){
                if(openStack.empty()){
                    return false;
                }

                auto top = openStack.top();
                openStack.pop();
                if(mappings[top] != c){
                    return false;
                }
            }
            //do nothing
        }

        return openStack.empty();
    }
};
