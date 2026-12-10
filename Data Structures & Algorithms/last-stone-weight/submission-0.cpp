class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        std::priority_queue<int> heap;
        for (int stone:stones) {
            heap.push(stone);
        }
        while (heap.size()>1) {
            int max=heap.top();
            heap.pop();
            int min=heap.top();
            heap.pop();
            if (max!=min) {
                heap.push(max-min);
            }
        }
        if (heap.empty()) {
            return 0;
        }
        return heap.top();
    }
};
