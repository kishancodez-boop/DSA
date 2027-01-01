#include<bits/stdc++.h>
using namespace std;
int largest(int n[],int size){
    int larg=n[0];
    for(int i=0;i<size;i++){
        if(n[i]>larg){
            larg=n[i];
        }
 
    }
    return larg;
}
int second_largest(int n[],int size){
    int larg=n[0];
    int sec_larg=n[0];
    for(int i=0;i<size;i++){
        if(n[i]>larg){
            larg=n[i];
        }
    }
    for(int i=0;i<size;i++){
        if(n[i]>sec_larg && n[i]!=larg){
            sec_larg=n[i];
        }
    }
    return sec_larg;
    
}
int second_largest2(int n[],int size){
    int larg=n[0];
    int sec_larg=INT_MIN;
    for(int i=0;i<size;i++){
        if(n[i]>larg){
            sec_larg=larg;
            larg=n[i];
        }
        else if(n[i]<larg && n[i]>sec_larg){
            sec_larg=n[i];
        }
    }
    return sec_larg;
    
}
int smallest(int n[],int size){
    int small=n[0];
    int sec_small=INT_MAX;
    for(int i=1;i<size;i++){
        if(n[i]<small){
            sec_small=small;
            small=n[i];
        }
        else if(n[i]>small && n[i]<sec_small){
            sec_small=n[i];
        }
    }
    return sec_small;
}
int count_odd(int n[],int size){
    int count=0;{
        for(int i=0;i<size;i++){
            if(n[i]%2!=0){
                count++;
            }
        }
    }
    return count;
}
int check_sorted(int n[], int size){
    for(int i=0;i<size-1;i++){
        if(n[i]>n[i+1]){
            return false;
        }
        
    }
    return true;
   
    
}
int duplicate_removal(int n[],int size){
   int i=0;
    for(int j=1;j<size;j++){
        if(n[i]!=n[j]){
            cout<<n[i]<<" ";
            n[i+1]=n[j];
            i++;
            
        }
    }
    
    return i+1;


}
void reversal(int n[],int size){
    for(int i=size-1;i>=0;i--){
        cout<<n[i]<<" ";
    }
}
int main(){
   int n[6] = {1,2,2,3,3,4};
    reversal(n,6);
    return 0;

}