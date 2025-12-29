#include <iostream>
#include <string>
#include <sstream>
#include "functions.h"
using std::cin, std::cout, std::endl, std::string, std::istringstream;

int main() {
  // prompt user input

  Stack stack;
  string userString;

  cout << "Type RPN expression (end with '=')." << endl;
  cout << "> ";
  getline(cin, userString);

  // info:
  // cout << "length of string: " << userString.length() << endl;
  // cout << "string tht ws entered: " << userString << endl;

  // cret flow of trffic
  istringstream iss(userString);
  string oper;

  while (iss >> oper) {
    if (oper == "=") {
      break;
    }
    else if (oper == "+" || oper == "-" || oper == "*") {
      int rightVar = pop(stack);
      int leftVar = pop(stack);

      // cout << "left var: " << leftVar << endl;
      // cout << "right var: " << rightVar << endl;

      int result;
      if (oper == "+") { 
        result = leftVar + rightVar;

        //cout << "in + tree result: " << result << endl;  
      }
      else if (oper == "-") { 
        result = leftVar - rightVar;

        //cout << "in - tree result: " << result << endl;  
      }
      else if (oper == "*") { 
        result = leftVar * rightVar;

        //cout << "in * tree result: " << result << endl;  
      }

      push(stack, result);

      //cout << "number pushed to stack: " << result << endl; 
    }
    else {
      
      int num = std::stoi(oper);
      push(stack, num);

      //cout << "num pushed to stack: " << num << endl;
    }
  }

  // for (int j=0; j < stack.count; ++j) {
  //   cout << stack.numbers[j] << ", ";
  // }
  // cout << endl;


  int finalResult = pop(stack);
  cout << "Ans: " << finalResult;

  delete[] stack.numbers;

  //TODO: create a command-line interface for calculator GUI
  // for (__u_long i = 0; i < userString.length(); ++i) {
  //   if (userString[i] == '=') {
  //     break;
  //   }
  //   else if (userString[i] == '+') {
  //     int rightVar = pop(stack);
  //     int leftVar = pop(stack);
  //     int sum = leftVar + rightVar;
  //     push(stack, sum);
  //     cout << "entered + branch" << "rightVar =" << rightVar << ", leftVr = " << leftVar << endl;
  //     cout << "pushed " << sum << endl;
  //   }
  //   else if (userString[i] == '-') {
  //     int rightVar = pop(stack);
  //     int leftVar = pop(stack);
  //     int difference = leftVar - rightVar;
  //     push(stack, difference);
  //     cout << "entered - branch" << "rightVar =" << rightVar << ", leftVr = " << leftVar << endl;
  //     cout << "pushed " << difference << endl;
  //   }
  //   else if (userString[i] == '*') {
  //     int rightVar = pop(stack);
  //     int leftVar = pop(stack);
  //     int product = leftVar * rightVar;
  //     push(stack, product);
  //   }
  //   else if (userString[i] == ' ') {
  //     continue;
  //   }
  //   else {
  //     std::string str_from_char(1, userString[i]);
  //     int value_to_stack = std::stoi(str_from_char);
  //     cout << "number added to stack" << value_to_stack << endl;
  //     push(stack, value_to_stack);
  //   }

  //   for (int j=0; j < stack.count; ++j) {
  //     cout << stack.numbers[j] << ", ";
  //   }
  //   cout << endl;
  // }

  // int result = pop(stack);
  // delete[] stack.numbers;

  // cout << "Ans: " << result;

  return 0;
}

