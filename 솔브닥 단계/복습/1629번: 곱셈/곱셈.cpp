#include <iostream>

using namespace std;

int A, B, C;

long long Power(int A, int B){
    if(B == 0) return 1;
    if(B == 1) return A % C;
    
    long long cnt = Power(A, B / 2);
    
    if(B % 2 == 0) return cnt % C * cnt % C;
    return cnt % C * cnt % C * A % C;
}
int main()
{
    scanf("%d %d %d", &A, &B, &C);
    
    long long result = Power(A, B);
    printf("%lld\n", result);
    return 0;
}
