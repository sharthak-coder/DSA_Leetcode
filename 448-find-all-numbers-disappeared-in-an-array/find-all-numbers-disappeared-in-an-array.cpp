class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int>hash(nums.size()+1,0);
        for(int i=0;i<nums.size();i++)
            hash[nums[i]]++;
        
        vector<int>dosa;
        for(int i=1;i<hash.size();i++)
            if(hash[i]==0) dosa.push_back(i);

        return dosa;
    }
};