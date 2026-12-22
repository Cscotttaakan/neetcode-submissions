/*

Array of prerequisites
(a,b) a depends on b

We can create a graph of dependencies.
We must be able to visit all nodes in the graph, as in there must be
a path to every node.

So we can build an adjacency list
vector<vector<int>> where the index is the course
and the vector is the pre-requisites.

So building that will take up to n courses

After we can traverse each of the dependency lists. We have to begin a traversal for each node
because some courses may not touch other courses.

The main issue is if we have a cycle. The reason this is an issue for course requirements because if
b depends on a and a depends on b, then its impossible to take the course. This is precisely a
cycle.

In order to implement this we have to track the path through a course list. If the course appears
again in that path then we know there's a cycle.

We can make an optimization by storing globally what nodes have been visited so we save work which
would lead to n calculations, otherwise we could have repeated work. Not sure the complexity here.

We would do something like

store a vector<char> states(numCourses, 0);


using AdjList = vector<vector<int>>;

bool canFinish(int course, vector<char>& states, AdjList& adj){

    if(states[course] == 2){
        return true;
    }

    if(states[course] == 1){
        return false;
    }

    states[course] = 1; //In path

    bool result = true;
    for(auto& child : adj[course]){
        result &= canFinish(child, states, adj);
        if(!result)
            return false;
    }

    states[course] = 2;//Already traversed

    return result;
}

prerequisites = [[0,1]]

adj = [{1}, {}]

states[0,0]

Frame 1
canFinish(0, states[0, 0], [{1}, {}])

state[0] = 1
result = true;
for(auto child : {1}){
    result &= canFinish(1, states[1, 0], [{1}, {}])
}

Frame 2 (1, states, adjlist)
0 != 2
0 != 1

state[1] = 1
result = true;
for(auto& child : {})
//no op

state[1] = 2;// finished
return true

Frame 1

result &= true

state[0] = 2; //finished

return true



*/

class Solution {
   public:
   using AdjList = vector<vector<int>>;
    bool canFinish(int course, vector<char>& states, AdjList& adj) {
        if (states[course] == 2) {
            return true;
        }

        if (states[course] == 1) {
            return false;
        }

        states[course] = 1;  // In path

        for (auto& child : adj[course]) {
            if(!canFinish(child, states, adj))
                return false;
        }

        states[course] = 2;  // Already traversed

        return true;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        vector<char> states(numCourses, 0);
        AdjList adj(numCourses);

        for(const auto& prereq : prerequisites){
            adj[prereq[0]].push_back(prereq[1]);
        }

        for(int i = 0; i < adj.size(); ++i){
            if(!canFinish(i, states, adj)){
                return false;
            }
        }

        return true;
    }
};
