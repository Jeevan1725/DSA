// Print “Coder Army” 10 times using recursion

#include<iostream>
using namespace std;

void printcoder(int n){
    if(n!=0){
        cout<<n<<" CoderArmy"<<endl;
        n--;
        printcoder(n);
    }

}

int main(){
    printcoder(10);
}