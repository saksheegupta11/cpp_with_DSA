// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>
using namespace std;

int i,j,k,l,n;

void print1(int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<n-i-1; j++){
            cout<<"  ";
        }
        for(int k=0; k<2*i+1; k++){
            cout<<"* ";
        }
        for(int l=n-i-1; l>0; l--){
            cout<<"  ";
        }
        cout<<endl;
    }
}

void print2(int n){
    for(int i=0; i<n; i++){
        for(int j=1; j<=i; j++){
            cout<<"  ";
        }
        for(int k=0; k<2*n-(2*i+1); k++){
            cout<<"* ";
        }
        for(int l=0; l<=i; l++){
            cout<<"  ";
        }
        cout<<endl;
    }
}

void print3(int n){
    for(int i=0; i<n; i++){
        for(int j=1; j<=i; j++){
            cout<<"  ";
        }
        for(int k=2*n-(2*i+1); k>0; k--){
            cout<<"* ";
        }
        for(int l=0; l<=i; l++){
            cout<<"  ";
        }
        cout<<endl;
    }
}

void print4(int n){
    for(int i=1; i<=2*n-1; i++){
        int stars=i;
        if(i>n){ stars=2*n-i;}
        for(int j=1; j<=stars; j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}

void print5(int n){
    int start=1;
    for(int i=0; i<n; i++){
        if(i%2==0){ 
            start=1;
        } else{
            start=0;
        }
        for(int j=0; j<=i; j++){
            cout<<start;
            start=1-start;
        }
        cout<<endl;
    }
}

void print6(int n){
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout<<j;
        }
        for(int k=2*n-(2*i+1); k>=0; k--){
            cout<<" ";
        }
        for(int l=i; l>=1; l--){
            cout<<l;
        }
        cout<<endl;
    }
}

void print7(int n){
    int num=1;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout<<num<<" ";
            num+=1;
        }
        cout<<endl;
    }
}

int main() {
    int t;
    cin>>t;
    print1(t);
    print2(t);
    print3(t);
    print4(t);
    print5(t);
    print6(t);
    print7(t);

    return 0;
}