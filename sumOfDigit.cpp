//Sum of digits of a number

#include<iostream>
#include<cstdlib>
using namespace std;

int sumOfDigits(int n){
    n = abs(n);
    int sum = 0;
    while(n > 0){
        sum += n % 10;
        n = n / 10;
    }
    return sum;
}

int main(){
    int inputNumber;
    cout << "Please enter a number to calculate the sum of its digits: ";
    cin >> inputNumber;

    int answer = sumOfDigits(inputNumber);

    cout << "Sum of digits is: " << answer << endl;

    return 0;
}
