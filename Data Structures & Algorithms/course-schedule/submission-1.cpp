class Solution {
    unordered_map<int,vector<int>> preReqMap;
    unordered_set<int> visiting; //stored unique visited nodes. 
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        //empty list
        for (int i=0; i < numCourses; i++) {
            preReqMap[i]={};
        }

        //create a preReqMap with prerequisites
        for (auto& preq : prerequisites ){
            preReqMap[preq[0]].push_back(preq[1]);
        }

        for (int c = 0; c < numCourses; c++){
            if(!dfs(c)) return false;
        }

        return true;
    }

    bool dfs(int crs){
        //unordered_set::count gives 1 if item present
        if(visiting.count(crs)) return false; //cycle present

        if(preReqMap[crs].empty()) return true; // no further connection

        visiting.insert(crs);
        for (int precursor : preReqMap[crs]){
            if (!dfs(precursor)) {
                return false;
            }
        }

        visiting.erase(crs);
        preReqMap[crs].clear();
        return true;
    }
};