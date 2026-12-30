/*
ID: beat1ri1
TASK: gift1
LANG: C++                 
*/
#include <iostream>
#include <string>
#include <fstream>
#include <unordered_map>
/*
Plan:
- read first int: np
-create array of string with capacity 10
-for loop np times, read names and store in array
-create dioctionary key is name value is how much net loss, initilize all values to 0
-create for loop np times
- read name
-read amount and int numOfRecievers
-subtract  amount  of name from dictionary
-inner for loop iterate numOfRecievers times
for each Recievernames divide amount by numOf recieves and add result to dictionary value
- after inner for loop add remainer to name's value in dictionary
-iterate through array and write to file the name space and the amount retrieved from dictionary and place newline  

*/
using namespace std;
int main(){
    ifstream inputFile("gift1.in");
    int np;
    inputFile >> np;
    string names[10];
    unordered_map<string, int> netValue;
    for (int i=0; i< np; i++){
        string name;
        inputFile >> name;
        names[i] =  name;
        netValue.insert({name, 0});
    }
    for (int i=0; i< np; i++){
        string name;
        int amount;
        int numOfReciever;
        inputFile >> name;
        inputFile >> amount >> numOfReciever;
        netValue[name] -= amount;
        if (numOfReciever != 0){
            netValue[name] += amount % numOfReciever;
        }    
        for (int j=0; j < numOfReciever; j++){
            string reciever;
            inputFile >> reciever;
            netValue[reciever] += amount / numOfReciever;  
        }
    }
    ofstream outputFile("gift1.out");
    for (int i=0; i< np; i++){
        outputFile << names[i]  <<" "<< netValue[names[i]]<<"\n";
       }
    

    return 0;
}
