#include <iostream>

int main(){
    std::cout<< "Hello, SWE 103!"<<std::endl;
    std::cout<< "It's my first coding project in C++"<<std::endl;

    //I added comment line for testing
    unsigned int number;
    bool isPrime=true;

    std::cout<<"enter a number:" <<std::endl;
    std::cin>>number;

    for(int i =2; i<number; i++){
        if(number%i==0){
            isPrime=false;
        }
    }

    if(isPrime==true){
        std::cout<<number<<" is Prime"<<std::endl;
    }
    else{
        std::cout<<number<<" is not Prime"<<std::endl;
    }

    return 0;
}
