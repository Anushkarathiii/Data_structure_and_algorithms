class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {

        // Min Heap
        priority_queue<int, vector<int>, greater<int>> pq;

        for(int x : nums) {

            // Abhi K elements nahi hain
            if(pq.size() < k) {
                pq.push(x);
            }

            // Heap full hai
            else if(x > pq.top()) {
                pq.pop();       // weakest candidate hatao
                pq.push(x);     // better candidate daalo
            }
        }

        // Top K mein sabse chhota = Kth largest
        return pq.top();
    }
};