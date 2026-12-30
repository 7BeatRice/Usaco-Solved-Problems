/*
ID: beat1ri1
TASK: friday
LANG: C++                 
*/
#include <iostream>
#include <string>
#include <fstream>
#include <unordered_map>

using namespace std;
int main(){
    int n;
    int totalDays = 0;
    ifstream ifile("friday.in");
    ifile >> n;
    unordered_map<int, int> monthAndDays={
        {0,31},
        {1, 28},
        {2, 31},
        {3, 30},
        {4, 31},
        {5, 30},
        {6, 31},
        {7, 31},
        {8, 30},
        {9, 31},
        {10, 30},
        {11, 31}
    };
    unordered_map<int, int> fridayTheThirteens={
        {0, 0},
        {1, 0},
        {2, 0},
        {3, 0},
        {4, 0},
        {5, 0},
        {6, 0}

    };

    for (int i=0; i < n; i++){
       bool leapyear = false;
       int year = 1900 + i;
       if (year % 4 == 0){
        if (year % 100 == 0){
            if (year % 400 == 0){
                leapyear = true;
            }
        }
        else{
            leapyear = true;
        }
      }
     
      for (int i=0; i < 12; i++){
        int day = (totalDays + 13) % 7;
        
        fridayTheThirteens[day] += 1;
        if (i == 1 && leapyear == true){
            totalDays+=29;
        }
        else{
            totalDays += monthAndDays[i];
        }   
      }

    } 
    ofstream outputFile("friday.out");
    outputFile << fridayTheThirteens[6];
    for (int i=0; i < 6; i++){
        outputFile << " " << fridayTheThirteens[i]; 
    }
     outputFile << '\n';
    return 0;
}
