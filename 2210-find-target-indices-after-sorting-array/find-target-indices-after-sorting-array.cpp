class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        vector<int>dosa;
        sort(nums.begin(), nums.end());
        for(int i=0;i<nums.size();i++)
            if(nums[i]==target) dosa.push_back(i);
        return dosa;
    }
};