class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size(), n = nums2.size();
        int total = m+n;
        vector<int> c(m+n);
        for(int i = 0; i<total; i++){
            if(i<m){
                c[i] = nums1[i];
            }else{
                c[i] = nums2[i-m];
            }
        }
        sort(c.begin(), c.end());
        for(auto val : c){
            cout << val << " ";
        }

        if(total%2){
            // odd
            return c[total/2];
        }else{
            return (double)(c[total/2]+c[total/2-1])/2;
        }
    }
};
