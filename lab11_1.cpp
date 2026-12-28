#include<iostream>
#include<cstdlib>
#include<ctime>
#include<string>
using namespace std;

int main(){
    string grades[9] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
    string line;
    srand(time(0));
    cout << "Press Enter 3 times to reveal your future.";
    for(int i = 0; i < 3; i++){
        getline(cin, line);
    }
    int ran = rand() % 9;
    cout << "You will get " << grades[ran] << " in this 261102.";
}