class Solution {
  public:
    int kthSmallest(vector<int> &arr, int k) {
        // code here
        priority_queue<int, vector<int>> pq;
        
        for(int num : arr){
            pq.push(num);
            
            if(pq.size() > k){
                pq.pop();
            }
        }
        
        return pq.top();
    }
};