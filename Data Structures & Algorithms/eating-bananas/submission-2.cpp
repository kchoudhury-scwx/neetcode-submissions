class Solution {
public:
    bool canEat(vector<int>& piles, long long int k, long long int h)
    {
        long long int j=0;
        long long int sum=0;
        while(j<piles.size())
        {
            sum+=ceil((double)piles[j]/(double)k);
            j++;
        }
        if(sum<=h)
        return true;
        else
        return false;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        long long int low=1;
        long long int high=*max_element(piles.begin(),piles.end());
        long long int mid;
        long long int ans;
        while(low<=high)
        {
            mid=low+(high-low)/2;
            if(canEat(piles,mid,h))
            {
                ans=mid;
                high=mid-1;
            }
            else
                low=mid+1;
        }
        return ans;
    }
};
