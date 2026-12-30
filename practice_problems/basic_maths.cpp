#include<bits/stdc++.h>
using namespace std;
int count_num1(int n){
    int count=0;
    while(n>0){
        count++;
        n = n/10;
    }
    return count;
}
int count_num2(int n){
    int count=0;
    while(n>0){
        if(n%2!=0){
        count++;
    }
    n = n/10;
}
    return count;
}
int reverse(int n) {
  int rev_num=0;
  while(n>0){
    int last_num = n%10;
    rev_num=(rev_num*10)+last_num;
    n=n/10;
    
    
}
return rev_num;
}
int palindrome(int n) {
  int rev_num=0;
  int N=n;
  while(n>0){
    int last_num = n%10;
    rev_num=(rev_num*10)+last_num;
    n=n/10;
    
    
}
if(N==rev_num) {
    cout<<"given number is pallindrome";
    cout<<endl;
    return N;
    
}
else{
    cout<<"given number is not a palindrome";
    cout<<endl;
}


}
int largest_num(int n) {
  int larg=0;
  while(n>0){
    int itterator_num = n%10;
    if(itterator_num>larg){
         larg=itterator_num;
    }
    n=n/10;
    
    
}
return larg;
}
int factorial(int n) {
    if(n<=0){
        return 1;
    }
  
    return n*factorial(n-1);
    
    
    
  
}
int armstrong(int n){
    int N=n;
    int arm_num=0;
    while(n>0){
        int single_num=n%10;
        arm_num=arm_num+single_num*single_num*single_num;
        n=n/10;
    }
    if(N==arm_num){
        cout<<N;
        cout<<" it is a armstrong number";cout<<endl;
        return true;
    }
    else
    {
        cout<<N;
        cout<<" it is not a armstrong number";cout<<endl;
        return false;
    }

}
void prime(int n) {
    if (n <= 1) {
        cout << "It is not a prime number";
        return;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            cout << "It is not a prime number";
            return;
        }
    }
    cout << "It is a prime number";
}
void prime_store_a(int n) {
    list<int> ls;
    if (n <= 1) {
        cout << "It is not a prime number";
        return;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            ls.emplace_back(i);
            if(i!=n/i){
                ls.emplace_back(n/i);
            }
        }
    }
    ls.sort();
    for(auto it :ls){
        cout<<it<<" ";
    }
}
int prime_store_b(int n) {
    list<int> ls;
    for (int i = 1; i*i<=n;i++) {
        if (n % i == 0) {
            ls.emplace_back(i);       
            if(n/i!=i){
                ls.emplace_back(n/i);
            }
        }
    }
    ls.sort();
    for(auto it:ls){
        cout<<it<<" ";
    }
}
void perfect(int n){
    int count=0;
    int N=n;
    for(int i=1;i<n;i++){
        if(n%i==0){
            count = count+i;
            
        }
    }
    if(N==count){
        cout<<" it is perfect number";
    }
    else{
        cout<<" it is not perfect number";

    }
    
    
}
int GCD(int n , int m){
    while(m>0){
    int remainder = n%m;
    n=m;
    m=remainder;
    }
    return n;   
}
int devisor_list(int n){
    list<int> ls;
    for(int i=1;i*i<=n;i++){
        if(n%i==0){
            ls.emplace_back(i);
            if(n/i!=i){
                ls.emplace_back(n/i);
            }
        }
    }
    ls.sort();
    for(auto it:ls){
        cout<<it<<" ";
    }
}
int LCM(int n , int m){
    int N=n;
    int M=m;
    int lcm;
    while(m>0){
    int remainder = n%m;
    n=m;
    m=remainder;
    }
    lcm = (N*M)/ n;
    cout<<lcm;
}
int main() {
    int n;
    int m;
    cin >> n;
    cin >> m;
    LCM(n,m);
}

