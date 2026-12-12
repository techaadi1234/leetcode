class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long  m1=INT_MIN;
        long long m2=INT_MIN;
        for(long long i=0;i<nums.size();i++){
            if(abs(nums[i])>m1){
                m2=m1;
                m1=abs(nums[i]);
            }
            else if(abs(nums[i])>m2)m2=abs(nums[i]);

        }
        long long ans=m1*m2*1e5;
        return ans;

    }
};