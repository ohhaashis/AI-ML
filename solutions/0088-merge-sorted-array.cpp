class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
    // int p=nums1.size();
    // int m=nums2.size();
    int i=m-1;// arr1
    int j=n-1;//arr2
    int k=m+n-1;
    while( i>=0 && j>=0){
        if( nums1[i]<nums2[j]){
            nums1[k--]=nums2[j--];
            // j--;
            // k--;
        }
        else{
            nums1[k--]=nums1[i--];
            // j--;
            // k--;
        }
    }
    while(j>=0){
        nums1[k--]=nums2[j--];
    }
    
    }

};