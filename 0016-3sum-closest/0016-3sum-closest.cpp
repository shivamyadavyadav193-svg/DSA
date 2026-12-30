class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n=nums.size();
        sort(nums.begin(), nums.end());
        int i=0;

        int ans=1;
        int diff = INT_MAX;

        while(i<n){
            
            int j=i+1;
            int k=n-1;

            while(j<k){
                int sum=nums[i]+nums[j]+nums[k];
                if(sum==target){
                    return target;
                }
                else if(abs(sum-target)<diff){
                    ans=sum;
                    diff=abs(sum-target);
                }
                if(sum<target){
                    j++;
                }
                else{
                    k--;
                }
            }
            i++;
        }
        return ans;
        
    }
};