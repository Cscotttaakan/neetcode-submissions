/*

input (123)
vector
push(1)
vector(1)

push(2)
vector(1,2)
func(v) = vector(2,1), this works for swap

push(3)
vector(2,1,3), this works for swap
func(v) = vector(2,3,1), not sure if valid

pop()
vector(2,3)
swap(2,3)
vector(3,2) valid

push(4)
vector(3,2,4)
swap(2,4)
vector(3,4,2)

push(7)
vector(3,4,2,7)
swap(2,7)
vector(3,4,7,2)

pop()
vector(3,4,7)
swap(4,7)
vector(3,7,4), this still has an issue.

An option is sort, which is nlogn, but because it needs to be O(1). We can do that. So there needs to be some constant time operation.

Maybe we can do something like checking the previous index, and then swapping if the previous one is smaller.

The problem is we can track our min, but when we find something greater and push it into that stack, those aren't sorted so we don't know the ordering.

So when we insert we can always keep track of the min, how do we keep the ordering past min + 1

If we're going for constant time, a map is essentially the only other alternative

So what we can do is consistently track the min by storing it in a queue. Then we can have the memory be in a vector

So when we push(a)

if(a < min){
    queue.push(a)
    stack.push_back(a)
    }else{
    stack.push_back(a);
}

min will always be queue.front()

pop

if(queue.front() == stack.back()){
    queue.pop()
}
    stack.pop_back()


*/

class MinStack {
    std::vector<int> mins;
    std::vector<int> data;
public:
    MinStack() {
        
    }
    
    void push(int val) {
        if(mins.empty()){
            mins.push_back(val);
        }else if(mins.back() >= val){
            mins.push_back(val);
        }

        data.push_back(val);
    }
    
    void pop() {
        if(data.empty() || mins.empty())
            return;

        if(data.back() == mins.back()){
            mins.pop_back();
        }

        data.pop_back();
    }
    
    int top() {
        return data.back();
    }
    
    int getMin() {
        return mins.back();
    }
};
