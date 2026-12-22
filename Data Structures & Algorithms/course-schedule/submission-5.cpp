/*

pair(a,b) a precedes b, which we can visualize as a graph

Total number of courses required n, with courses 0 to n-1

[[0,1], [1,0]] Impossible because each are the pre requisites of the other

I don't think you can depend on ordering based on the course value.
For example I think you can have [7,0]

How are you unable to reach a course, if theres no node reaching it

Or there's there's a cycle, but I guess you can still reach it, if there's a cycle and another
course can allow you to get there.

The problem here is finding the root what if you start somewhere in the graph, you could miss
visited other roots.

I guess you can traverse from every node in the prerequisites.

How do you handle visited though? Every traversal will have its own visited set.

I guess we'll have a globalVisited;

Worst case we start at every node and try and traverse;

*/

class Solution {
   public:
    bool visit(int toVisit, const std::vector<std::vector<int>>& adjList, std::unordered_set<int>& localVisited,
               std::unordered_set<int>& globalVisited) {
        
        if (localVisited.contains(toVisit)) {
            // Cycle
            return false;
        }
        
        if(globalVisited.contains(toVisit)){
            return true;
        }

        localVisited.insert(toVisit);
        globalVisited.insert(toVisit);

        auto& children = adjList[toVisit];
        bool result = true;
        for (auto child : children) {
            result &= visit(child, adjList, localVisited, globalVisited);
            if(!result){
                return false;
            }
        }
        localVisited.erase(toVisit);

        return result;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prereq) {
        if(prereq.empty()){
            return true;
        }
        std::vector<std::vector<int>> aList(numCourses);

        for (int i = 0; i < prereq.size(); ++i) {
            auto& p = prereq[i];
            aList[p[0]].push_back(p[1]);
        }

        std::unordered_set<int> globalVisited;
        std::unordered_set<int> localVisited;

        std::vector<int> toVisit;

        for (int i = 0; i < aList.size(); ++i) {
            auto p = aList[i];
            if(p.empty()){
                continue;
            }
            if(!visit(i,aList, localVisited, globalVisited)){
                return false;
            }
            
        }

        return true;
    }
};
