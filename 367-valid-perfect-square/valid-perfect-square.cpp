class Solution {
public:
    bool isPerfectSquare(int num) {
        for(long long i=1;i<=num;i++){
            long long p=i*i;
            if(p==num){
                return true;
            }
        }
        return false;
    }
};