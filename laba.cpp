/**************************
* Автор: Дорошкевич Матвей*
* Группа: ПИ-251          *
***************************/ 


#include <iostream>

using namespace std;

int main() {
  int arabicNumber[13] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
  string romNumber[13] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
  string s = "";
  int number;
  
  cout << "Enter a number < 4000: ";
  cin >> number;
  
  if (number <= 0 || number >= 4000) {
    cout << "Enter number between 1 and 3999" << endl;
    return 1;
  }
  
  for (int index = 0; index < 13; ++index) {
    while (number >= arabicNumber[index]) {
      s += romNumber[index];
      number -= arabicNumber[index];
    }
  }
  
  cout << "Roman numeral: " << s << endl;
  
  return 0;
}
