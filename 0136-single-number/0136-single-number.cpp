class Solution {
public:
    int singleNumber(vector<int>& arr) {
        int sum=0;
        for(int i=0;i<arr.size(); i++){
             sum^=arr[i];
        }
        return sum;
        
    }
};