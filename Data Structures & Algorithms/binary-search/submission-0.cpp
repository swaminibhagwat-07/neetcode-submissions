class Solution {
public:

    int binSearch(vector<int>& nums, int target,int str,int end){
        if(str<= end){
            int mid = str + (end-str)/2;

            if(nums[mid] == target) return mid;
            else if(nums[mid] <= target ){
                return binSearch(nums,target,mid+1,end);
            }
            else{
                return binSearch(nums,target,str,mid-1);
            }
        }
        return -1;
    }
    int search(vector<int>& nums, int target) {
        return binSearch(nums,target,0,nums.size()-1);
    }
};