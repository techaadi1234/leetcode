class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<long long ,long long >ps; long long cs=0;int ans=0;
        ps[0]=1;
        for(int num: nums){
            cs+=num;
            if(ps.find(cs-k)!=ps.end())ans+=(ps[cs-k]);
            ps[cs]++;
        }
        return ans;
    }
};