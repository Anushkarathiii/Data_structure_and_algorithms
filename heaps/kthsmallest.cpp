class Solution {
public:
    int kthSmallest(vector<int>& nums, int k) {

        // Max Heap
        priority_queue<int> pq;

        for(int x : nums) {

            // Abhi K elements nahi hain
            if(pq.size() < k) {
                pq.push(x);
            }

            // Heap full hai
            else if(x < pq.top()) {
                pq.pop();
                pq.push(x);
            }
        }

        return pq.top();
    }
};