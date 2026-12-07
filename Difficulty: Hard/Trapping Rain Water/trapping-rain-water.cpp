class Solution {
  public:
    int maxWater(vector<int> &arr) {
        // code here
        int n = arr.size();

        int l = 0;
        int r = n-1;

        int leftMax = 0;
        int rightMax = 0;

        int water = 0;

        while(l < r){
            if(arr[l] < arr[r]){
                //left is limiting wall
                if(arr[l] > leftMax){
                    leftMax = arr[l];
                }
                else{
                    water += leftMax - arr[l];
                }
                l++;
            }
            else{
                //right one is limiting wall
                if(arr[r] > rightMax){
                    rightMax = arr[r];
                }
                else{
                    water += rightMax - arr[r];
                }
                r--;
            }
        }

        return water;
    }
};