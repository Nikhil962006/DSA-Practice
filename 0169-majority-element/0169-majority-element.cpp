class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count = 1 ;
        int max = 0 ;
        int idx = -1;
        int n = nums.size();
        if(n==1) return nums[0];
        sort(nums.begin() , nums.end());
        for(int i = 0 ; i<n-1 ; i++){
            if (nums[i]== nums[i+1]) count++;
            else count = 1;
 
            if(max < count){ 
             max = count ;
             idx  = i ;
            }
        } 


        return nums[idx];



    }
};