class Solution {
public:
    bool binarySearch(vector<int>& arr, int target)
    {
        int low=0;
        int high=arr.size()-1;
        int mid;
        while(low<=high)
        {
            mid=low+(high-low)/2;
            if(arr[mid]>target)
            high=mid-1;
            else if(arr[mid]<target)
            low=mid+1;
            else
            return true;
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int i=0;
        while(i<matrix.size())
        {
            if(target>=matrix[i][0] && target<=matrix[i][matrix[0].size()-1])
            return binarySearch(matrix[i], target);
            i++;
        }
        return false;
    }
};
