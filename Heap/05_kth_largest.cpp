class Solution {
  public:
    int kthLargest(vector<int> &arr, int k) {
        priority_queue<int, vector<int>, greater<int>> q;
        
        for(int ele : arr){
            q.push(ele);
            
            if(q.size() > k) q.pop();
        }
        
        return q.top();
    }
};