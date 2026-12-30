/*
ID: beat1ri1
TASK: beads
LANG: C++                 
*/
#include <string>
#include <fstream>
#include <algorithm>
#include <vector>
#include <iostream>
using namespace std;

void printVector(const std::vector<int>& vec) {
    for (const auto& element : vec) {
        std::cout << element << " ";
    }
    std::cout << std::endl;
}
int main(){
    ifstream ifile("beads.in");
    string necklace;
    int n;
    ifile >> n;
    ifile >> necklace;
    string doubled = necklace + necklace;
    const char* arr = doubled.c_str(); 
    vector<int> fowardRed(n*2);
    vector<int> fowardBlue(n*2);
    vector<int> backwardRed(n*2);
    vector<int> backwardBlue(n*2);


    int redCount = 0;
    int blueCount = 0;

    for (int i=0; i < n * 2; i++){
         redCount +=1;
         blueCount += 1;
         if (arr[i] == 'b'){
            redCount = 0;
           
         }
         if (arr[i] == 'r'){
            blueCount = 0;
         }
          fowardBlue[i] = blueCount;
          fowardRed[i] = redCount;  
    }
     redCount = 0;
     blueCount = 0;
    for (int i = n * 2 - 1; i>=0; i--){
         redCount +=1;
         blueCount += 1;
         if (arr[i] == 'b'){
            redCount = 0;
           
         }
         if (arr[i] == 'r'){
            blueCount = 0;
         }
          backwardBlue[i] = blueCount;
          backwardRed[i] = redCount;  
    }
    printVector(fowardRed);
    printVector(fowardBlue);
    printVector(backwardRed);
    printVector(backwardBlue);
    
      int output = 0; 
     for (int i=0; i < n*2-1; i++){
        output=max(output, max(fowardRed[i], fowardBlue[i]) + max(backwardRed[i+1], backwardBlue[i+1]));
    } 
    ofstream ofile("beads.out");
    output = output < n? output:n;
    ofile << output << "\n";
   return 0;
}
