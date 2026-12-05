#include <iostream>
#include <vector>
#include <list>
#include <map>
#include <algorithms>
using namespace std;


int main() {
  vector<string> cars = {"Vlovo", "Ford", "BMW"};
  for (int i = 0; i < cars.size(); i++) {
    cout << cars[i] << "\n";
  }
  cout << cars.front() << "\n";
  cout << cars.back() << "\n";

  list<string> fruits = {"Apple", "Orange", "Banana"};
  fruits.push_back("Gu");
  for ( string fruit : fruits) {
    cout << fruit << "\n";
  }

  map<string, int> people = {{"Raiyan", 19}, {"Sadik", 12}};



}