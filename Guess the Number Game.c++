#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
    srand(time(0));
    int num=rand()%100+1, guess;
    cout<<"Guess number (1-100): ";
    while(true){
        cin>>guess;
        if(guess==num){ cout<<"Correct!\n"; break; }
        else if(guess<num) cout<<"Too low\n";
        else cout<<"Too high\n";
    }
    return 0;
}
