#include <bits/stdc++.h>
using namespace std;

int search(vector<int> &nums, int target)
{
    int n = nums.size();
    int low = 0;
    int high = n - 1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        if (nums[mid] == target)
        {
            return mid;
        }
        else if (nums[mid] < target)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return -1;
}

int searchRecursive(vector<int> &nums,int low,int high, int target){
    if(low>high){
        return -1;
    }
    int mid = low + (high-low)/2;
    if(nums[mid]==target){
        return mid;
    }else if(nums[mid]>target){
        return searchRecursive(nums,low,mid-1,target);
    }else{
        return searchRecursive(nums,mid+1,high,target);
    }
}

int main()
{
    vector<int> nums = {-1, 0, 3, 5, 9, 12};
    cout << searchRecursive(nums, 0,nums.size()-1,9);
}