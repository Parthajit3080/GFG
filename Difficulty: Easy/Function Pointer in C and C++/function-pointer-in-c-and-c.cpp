class Solution {
  public:
    int add(int a, int b) {
        // code here
        return a+b;
    }

    int sub(int a, int b) {
        // code here
        return a-b;

    }

        
    int multiply(int a, int b) {
        // code here
        return a*b;

    }
        

    int divide(int a, int b) {
        // code here
        return a/b;

        
    }

    int compute(int a, int b, int (Solution::*fun)(int, int)) {
        // code here
        return (this->*fun)(a,b);
        
    }
};