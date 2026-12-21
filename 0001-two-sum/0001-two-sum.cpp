class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        vector<pair<int,int>> v;
        for(int i=0;i<n;i++)
        {
            v.push_back({i,nums[i]});
        }
        for(int i=0;i<n;i++)
        {
            int k=target-nums[i];
            for(int j=i+1;j<n;j++)
            {
                if(nums[j]==k)
                {
                    return {v[i].first,v[j].first};
                }
            }
        }
        return {};  

    }
};