class Solution {
  public:
    int* getArray(int n) {
        // code here
        int* arr=new int[n];
        for(int i=0;i<n;i++){
            arr[i]=1;
        }
        return arr;
    }
};