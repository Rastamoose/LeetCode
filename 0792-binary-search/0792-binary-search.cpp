class Solution {
public:
    int search(vector<int>& nums, int target) {
        int size = nums.size();
        if(size==0) return -1;
        if(size==1 && nums.at(0)==target)   return 0;
        
        int left = 0;
        int right = nums.size()-1;
        int mid = 0;
        while(right>=left){
            mid = left + (right-left)/2;
            int val = nums.at(mid);

            if(target==val) return mid;
            if(target>val)  left=mid+1;
            else if(target<val) right=mid-1;
        }
        return -1;
    }
};