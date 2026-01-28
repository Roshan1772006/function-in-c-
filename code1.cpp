#include <iostream>
using namespace std;
int factorial(int num){
    if(num==0 || num==1){
        cout<<"factorial of "<<num<<" is 1";
    }
    else{
        int fact=1;
        for (int i=2;i<=num;i++){
            fact*=i;
        }
        cout<<"Factorial of "<<num<<" is "<<fact;
    }
}
int main(){
    int n;
    cout<<"Enter a number";
    cin>>n;
    factorial(n);

}