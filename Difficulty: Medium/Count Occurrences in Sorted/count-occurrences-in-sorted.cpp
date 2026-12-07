class Solution {
  public:
    int countFreq(vector<int>& arr, int target) 
    {
        // code here
        int n=arr.size();
        int low=0,high=n-1;
        int cnt=0; int first=INT_MAX;
        int last=INT_MIN;
        //first
        while (low<=high)
        {
            int mid=low+(high-low)/2;
             if(arr[mid]==target)
                {
                    first=min(first,mid);
                    high=mid-1;
                }
                else if(arr[mid]<target)
                    low=mid+1;
                else
                    high=mid-1;
            
        }
        
        //last
        low=0,high=n-1;
        while (low<=high)
        {
            int mid=low+(high-low)/2;
            if(arr[mid]==target)
                {
                    last=max(last,mid);
                    low=mid+1;
                }
                else if(arr[mid]<target)
                    low=mid+1;
                else
                    high=mid-1;
            }
          
        
        if (first==INT_MAX)
        return 0;
        return last-first+1;
    }
};
