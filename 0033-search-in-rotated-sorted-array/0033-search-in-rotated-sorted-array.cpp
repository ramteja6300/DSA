class Solution {
int binarysearch(int low,int high,vector<int>& a,int target)
{
    int mid=0;
    while(low<=high)
    {
        mid=(low+high)/2;
        if(a[mid]==target) return mid;
        else if(a[mid]<target) low=mid+1;
        else high=mid-1;
    }
    return -1;
}
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        int index;
        int low = 0, high = n-1;

        while(low < high)
        {
            int mid = low + (high-low)/2;

            if(nums[mid] > nums[high])
                low = mid+1;
            else
                high = mid;
        }

        index = low;
        if(index>0 && nums[0]<=target && target<=nums[index-1])
        {
            return binarysearch(0,index-1,nums,target);
        }
        return binarysearch(index,n-1,nums,target);
    }
};