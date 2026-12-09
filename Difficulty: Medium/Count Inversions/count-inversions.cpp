class Solution {
  public:
    int merge(vector<int> &arr, int left, int mid, int right){
        vector<int> temp;
        
        int i = left, j = mid+1;
        int count = 0;
        
        while(i <= mid && j <= right){
            if(arr[i] <= arr[j]){
                temp.push_back(arr[i]);
                i++;
            }
            else{
                count += (mid - i + 1);
                temp.push_back(arr[j]);
                j++;
            }
        }
        
        while(i <= mid){
            temp.push_back(arr[i]);
            i++;
        }
        
        while(j <= right){
            temp.push_back(arr[j]);
            j++;
        }
        
        for(int k = left; k <=right; k++){
            arr[k] = temp[k - left];
        }
        
        return count;
    }
  
    int mergeSort(vector<int> &arr, int left, int right){
        int count  = 0;
        
        if(left < right){
            int mid = (left + right) / 2;
            
            count += mergeSort(arr, left, mid);
            count += mergeSort(arr, mid + 1, right);
            
            count += merge(arr, left, mid, right);
        }
        
        return count;
    }
    
    int inversionCount(vector<int> &arr) {
        // code here
        int n = arr.size();
        return mergeSort(arr, 0, n-1);
    }
};