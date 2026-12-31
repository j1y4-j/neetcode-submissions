class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
     int m=nums1.size(), n=nums2.size();
     int sym=(m+n+1)/2;
     int l=0, r=min(m,n);
     int l1=INT_MIN, l2=INT_MIN, r1=INT_MAX, r2=INT_MAX;

     while(l<=r){
        int mid=l+(r-l)/2;
        if(m>n) return findMedianSortedArrays(nums2,nums1);
        l1=(mid>0?nums1[mid-1]:INT_MIN);
        r1=(mid<m?nums1[mid]:INT_MAX);
        l2=(sym-mid>0?nums2[sym-mid-1]:INT_MIN);
        r2=(sym-mid<n?nums2[sym-mid]:INT_MAX);
        if(l1>r2){
            r=mid-1;
        }
        else if(l2>r1){
            l=mid+1;
        }
        else{
            if((m+n)%2) return max(l1,l2);
            else return (double)(max(l1,l2)+min(r1,r2))/2;
        }
     }
    return 0;
    }
};
