#include <iostream>
#include <vector>
using namespace std;

int main() {
    //declaring vectors
    vector<int> myVec;
    vector<int> myVec2 (myVec); //copies one to the other
    vector<int> myVec3 (10); //creates 10-element vector
    vector<int> myVec4 (10, 200); //10 elements, all set at 200

    //RBFL for processing
    cout << "RBFL for processing:\n";
    for (int val : myVec4) cout << val << " ";
    cout << endl << endl;

    //clearing a vector
    myVec4.clear();

    //swapping two vectors
    myVec3.swap(myVec2);

    //pushing elements into a vector
    cout << "Pushing elements into a vector: \n";
    for (int i = 0; i < 5; i++)
        myVec.push_back(i);
    for (int val : myVec) cout << val << " ";
    cout << endl << endl;

    //popping elements off the end of a vector
    cout << "Popping elements off the end of a vector:\n";
    myVec.pop_back();
    myVec.pop_back();
    for (int val : myVec) cout << val << " ";
    cout << endl << endl;

    //deleting element at location 1
    cout << "Deleting element at location 1: \n";
    myVec.erase(myVec.begin() + 1);
    for (int val : myVec) cout << val << " ";
    cout << endl << endl;

    //inserting element at location 3
    cout << "Inserting element at location 3:\n";
    vector<int> myVec5 (10, 200);
    myVec5.insert(myVec5.begin() + 3, 3000);
    for (int val : myVec5) cout << val << " ";
    cout << endl << endl;

    //deleting range of elements, location [3, 5) (just 3, 4)
    //first set elements 3, 4 to something unique
    cout << "Deleting range of elements [3, 5):\n";
    myVec5[3] = 9595;
    myVec5[4] = 8484;
    for (int val : myVec5) cout << val << " ";
    cout << endl;
    myVec5.erase(myVec5.begin() + 3, myVec5.begin() + 5);
    for (int val : myVec5) cout << val << " ";
    cout << endl << endl;

    return 0;
}