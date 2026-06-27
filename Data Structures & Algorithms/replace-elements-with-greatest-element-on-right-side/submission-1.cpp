class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int current_max = -1; 
        int n = arr.size();
        
        for (int i = n - 1; i >= 0; --i) {
            int temp = arr[i]; 
            arr[i] = current_max; 
            current_max = max(current_max, temp); 
        }
        return arr;
    }
};