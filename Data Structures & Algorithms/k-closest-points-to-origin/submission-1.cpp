class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<vector<int>> result;
        std::priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> minHeap;
        for (int i=0;i<points.size();i++) {
            int k=points[i][0]*points[i][0]+points[i][1]*points[i][1];
            int dist =k;
            minHeap.push({dist,i});
        }
        for (int i=0;i<k;i++) {
            pair<int,int> med=minHeap.top();
            minHeap.pop();
            result.push_back(points[med.second]);
        }
        return result;
    }
};
