#include <iostream>
#include <algorithm>    
#include <vector>
#include <fstream>
using namespace std;

int main(){
    //Read file input into two vectors
    string line;
    vector<string> input;
    //Todo: Find a way for the relative path to be sufficient
    ifstream Readfile("AoC_2024\\Input Files\\D1.txt");
    while (getline(Readfile,line)){
        input.push_back(line);
    }
    Readfile.close();

    //Split the values into two seperate vectors
    vector<int> list_one;
    vector<int> list_two;

    for (auto it = input.begin(); it != input.end(); it++){
        //First List
        string tmp = *it;
        string one = tmp.substr(0, tmp.find(" "));
        list_one.push_back(stoi(one));
        //Second List
        string two = tmp.substr(tmp.find(" ") + 3, tmp.size() - 1);
        list_two.push_back(stoi(two));
    }
    // Sort vectors
    sort(list_one.begin(),list_one.end());
    sort(list_two.begin(),list_two.end());

    // Compare values and add distances
    int distance = 0;
    for(int i = 0; i < list_one.size(); i++){
        if (list_one[i] <= list_two[i]){
            distance += (list_two[i] - list_one[i]);
        } else {
            distance += (list_one[i] - list_two[i]);
        }
    }
    cout << "Total distance = " << distance <<  endl;
    return 0;
}