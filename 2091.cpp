class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        // int min_ele=*min_element(nums.begin(),nums.end());
        // int max_ele=*max_element(nums.begin(),nums.end());

        int n=nums.size();
        int min_ele=INT_MAX;
        int max_ele=INT_MIN;
        int indx_min=-1, indx_max=-1;
    
        for(int i=0;i<n;i++){
            if(nums[i]<min_ele){
                min_ele=nums[i];
                indx_min=i;
            }
            if(nums[i]>max_ele){
                max_ele=nums[i];
                indx_max=i;
            }
        }

        int a,b;
        if(indx_min>indx_max){
            a=indx_max; 
            b=indx_min;
        }
        else{
            b=indx_max; 
            a=indx_min;
        }
        //this can be also done for a and b
        // int a = min(indx_min, indx_max);
        // int b = max(indx_min, indx_max);

        // if(b<(a+(n-b))) return b+1;
        // else return a+(n-b)+1;
        int front = b + 1;
        int back = n - a;
        int mixed = (a + 1) + (n - b);

        return min({front, back, mixed});
    }
};