#include <iostream>
#include <cmath>
using namespace std;

int dec(int num);
int main()
{
    int num = 0;
    cout << "enter num";
    cin >> num;
    int newNum = dec(num);
    cout << newNum;
        
    return 0;
}

int dec(int num) {
    int result = 0; 
    for (int i = 0; num >0; i++) {
        int temp = num % 10; 
        result += temp * pow(2, i); 
        num /= 10;
    }
    return result; 
}
