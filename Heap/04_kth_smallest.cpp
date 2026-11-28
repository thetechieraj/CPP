class Solution {
  public:
    int kthSmallest(vector<int> &arr, int k) {
        priority_queue<int> q;
        
        for(int ele : arr){
            q.push(ele);
            
            if(q.size() > k) q.pop();
        }
        
        return q.top();
    }
};