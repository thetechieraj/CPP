class Solution {
public:
    typedef pair<int,pair<int,int>> pip;

    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pip> q;

        for(int i = 0; i < points.size(); i++){
            int x = points[i][0];
            int y = points[i][1];
            int dist = x*x + y*y;

            q.push({dist, {x,y}});

            if(q.size() > k) q.pop();
        }

        vector<vector<int>> ans;

        while(q.size() > 0){
            pip point = q.top();
            q.pop();

            int x = point.second.first;
            int y = point.second.second;

            ans.push_back({x,y});
        }

        return ans;
    }
};