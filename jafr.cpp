#include <iostream>
#include <string>
using namespace std;

int readthering(int from,int to)
{int age;
     cout << "pleas enter the age betwwen " << from << " and " << to << endl;
     cin >> age;
     while (age<from||age>to) {cout << "wrong age pleas try again " << endl;
     cin >> age;}
     return age;
}

int main () {
   cout << readthering(18, 45) << " is your age";}
