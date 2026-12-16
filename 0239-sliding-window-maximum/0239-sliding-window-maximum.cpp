class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> dq;
        vector<int> ans;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(!dq.empty() && dq.front()<=i-k){//remove elements outside window
                dq.pop_front();
            }
            while(!dq.empty() && nums[dq.back()]<=nums[i]){ //remove smaller elements ,i.e, if the current value is amller than or equal to the current value,remove it 
                dq.pop_back();
            }
            dq.push_back(i); //insert the current index
if(i>=k-1){ //to ensure we dont calculate the maximum before the 1st complete window is formed
    ans.push_back(nums[dq.front()]); //gives us the actual value rather than just the index
}
        }
        return ans;
    }
};