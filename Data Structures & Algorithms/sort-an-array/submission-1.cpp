class Solution {
private:
    void mergesort(vector<int>& nums, int st, int en){
        if(st>=en) return;
        int m = st+(en-st)/2;
        
        mergesort(nums, st, m);
        mergesort(nums, m+1, en);
        merge(nums, st, m, en);
    }

    void merge(vector<int>& nums, int st,int mid, int en){
        vector<int> L(nums.begin()+st, nums.begin()+mid+1);
        vector<int> R(nums.begin()+mid+1, nums.begin()+en+1);

        int i=0, j=0, k=st;
        while(i<L.size() && j<R.size()){
            if(L[i] < R[j]){
                nums[k++] = L[i++];
            }else{
                nums[k++] = R[j++];
            }
        }
        while(i<L.size()){
            nums[k++] = L[i++];
        }
        while(j<R.size()){
            nums[k++] = R[j++];
        }
    }

    void quicksort(vector<int>& nums, int st, int en){
        if(st>=en) return;

        int Pivot = nums[en];
        int j = st;
        for(int i=st; i<en; i++){
            if(nums[i]<Pivot){
                swap(nums[i], nums[j]);
                j++;
            }
        }
        nums[en] = nums[j];
        nums[j] = Pivot;

        quicksort(nums, st, j-1);
        quicksort(nums, j+1, en);
    }

public:
    vector<int> sortArray(vector<int>& nums) {
        // mergerSort
        // mergesort(nums, 0, nums.size()-1);
        // return nums;

        //quicSort
        quicksort(nums, 0, nums.size()-1);
        return nums;
    }


};