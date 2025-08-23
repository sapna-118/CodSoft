#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
    srand(time(0));
    int number = rand()%100+1;
    int guess = 0;
    do{
        cout<<"Guess the number : ";
        cin>>guess;
        if(guess > number){
            cout<<"Your guess is too high."<<endl;
         }
         else if(guess < number){
             cout<<"Your guess is too low."<<endl;
          }
         else{
             cout<<"You guessed right."<<endl;
         }
     }
     while(guess != number);
     return 0;
}