class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        int p1 = 0;
        int p2 = n;
        vector<int>ans;
        while(p1 <n && p2 <2*n)
        {
            ans.push_back(nums[p1]);
            p1++;
            ans.push_back(nums[p2]);
            p2++;
        }
        return ans;
    }
};
