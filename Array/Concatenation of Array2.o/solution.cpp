class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n = nums.size();
        vector<int>ans(2*n);
        int index ;

        for(int i=0 ;i<2*n ;i++)
        {
            index = i%n ;
            ans[i] = nums[index];
        }
        return ans;
    }
};// use of circular array .
