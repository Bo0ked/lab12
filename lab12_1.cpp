#include<iostream>
#include<ctime>
using namespace std;
long long fibonacci(int x);
long long fibonacci2(int x){
    long long y[100];
    y[0] = 0; y[1]=1;
    if(x==0)return 0; else if(x==1)return 1;
    for(int i = 2;i<=x;i++){
        y[i] = y[i-2]+y[i-1];
    }
    return y[x];
}
int main(){
    clock_t start = clock();
    cout << "Result: " << fibonacci2(50) << "\n";
    clock_t end = clock();
    double elapsed = double(end - start)/CLOCKS_PER_SEC;
    cout << "Elapsed Time: " << elapsed << " seconds.";
    return 0;
}
long long fibonacci(int x){
    if(x==0)return 0;
    else if(x==1)return 1;
    else{
        return fibonacci(x-1)+fibonacci(x-2);
    }
}