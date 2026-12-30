class Solution {
public:

    void swap(int &a , int &b){
        int temp = a ;
        a = b ;
        b = temp ;
    }
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size() ;
        int k = 1 ;
        if(n==1) return k;
        else {
            int i = 0 ;
        int j = 1 ;
        while((i < n) && (j < n)){
           if(nums[i] == nums[j]){
            j++ ;
            }
           else if(nums[i] != nums[j]){
            i++;
            swap(nums[i] , nums[j]);
            k++;
            j++;
           }
        }
}
        return k;   
    }
};