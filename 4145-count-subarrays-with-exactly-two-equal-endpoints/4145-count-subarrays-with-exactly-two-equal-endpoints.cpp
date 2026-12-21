class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n=nums.size();

        unordered_map<int,int> mpp; // elemnt, prevIndex
        int ans=0;

        for(int i=0;i<n;i++){
            if(mpp.find(nums[i])==mpp.end()){
                mpp[nums[i]]=i;
            }

            else{
                mpp[nums[i]]=i;
                ans++;
            }
        }

        return ans;

 
    }
};