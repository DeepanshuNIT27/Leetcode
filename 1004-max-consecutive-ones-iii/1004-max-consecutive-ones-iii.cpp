class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        
        int count0 = 0;
        int result = 0;
        int n = nums.size();

        int i = 0;
        int j=  0;

        while(i<n){

            if(nums[i] == 0) count0++;

            while(count0>k){
                if(nums[j]==0) count0--;
                j++;
            }
            result = max(result , i-j+1);
            i++;
        }
return result;
    }
};