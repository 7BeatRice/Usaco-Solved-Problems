/*
ID: beat1ri1
TASK: ride
LANG: C++                 
*/
#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main(){
    ifstream file("ride.in");
    string line1;
    string line2; 
     getline(file, line1);
    getline(file, line2);
    const char* comet = line1.c_str();
    const char* group= line2.c_str();
   
    int groupSum = 1;
    int cometSum = 1;
    for (int i=0; group[i]!='\0'; i++){
        groupSum *= group[i]- 'A' + 1;
      
    }
     for (int i=0; comet[i]!='\0'; i++){
        cometSum *= comet[i]- 'A' + 1;       
    }

    ofstream outFile("ride.out");
   
    if (groupSum % 47 == cometSum % 47){
        outFile << "GO\n";
    }
    else{
        outFile << "STAY\n";
    }   
    return 0;
}

