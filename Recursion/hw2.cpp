// Print all odd number from n to 1 using recursion

#include <iostream>
using namespace std;

// void odd(int n) {
//     if (n == 0)
//         return;   // base case

//     if (n % 2 != 0)
//         cout << n << " ";
 
//     odd(n - 1);   
// }


// int main() {
//     odd(100);
//     return 0;
// }



#include<iostream>
using namespace std;

void odd(int n){

    if(n<=0)return;
    else if(n==1)cout<<n<<endl;
    else if(n%2!=0 ){
        cout<<n<<endl;
        n-=2;
        odd(n);
    }
    else{       
        n--;
        odd(n);
    }
}
int main(){
    odd(23);
}

