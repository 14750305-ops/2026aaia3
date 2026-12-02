///week13-4.cpp
class Solution {
public:
    double myPow(double x,long long int n) {
        cout<<"x: "<< x<<"n: "<<n<<"\n";
        if(n<0) return 1/myPow(x,-n);
        if(n==0) return 1;
        double half = myPow(x,n/2);
        if(n%2==0) return half * half;
        else return half * x * half;
    }
};
