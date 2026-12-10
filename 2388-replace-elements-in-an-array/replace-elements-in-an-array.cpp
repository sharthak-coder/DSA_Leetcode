class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        vector<int> pos(1000001);
        for(int i=0;i<nums.size();i++)
            pos[nums[i]] = i;
        for(int i=0;i<operations.size();i++)
        {
            int check = operations[i][0];
            int replace = operations[i][1];

            int idx = pos[check];

            nums[idx] = replace;
            pos[replace] = idx;
        }
        return nums;
    }
};