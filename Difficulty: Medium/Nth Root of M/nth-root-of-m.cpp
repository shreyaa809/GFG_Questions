class Solution {
  public:
    int nthRoot(int n, int m) 
    {
        // Code here
        if (m==1||n==1)
        return m;
       
        
        long long low=0,high=m/n;
        while (low<=high)
        {
            long long mid=low+(high-low)/2;
            long long p=pow(mid,n);
            if (p==m)
            return mid;
            else if (p<m)
            low=mid+1;
            else
            high=mid-1;
        }
        return -1;
    }
};