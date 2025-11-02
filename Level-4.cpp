#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

int main(){

// 1

    int UserInput;
    cin >> UserInput;
    int sum = 0;
    for(int i = 1; i <= UserInput; i++){
        if(i % 2 == 0){
            sum = sum + pow(i, 2);
        }
    }
    cout << sum << endl;

// 2

   int UserInput;
   int counter = 0;
   cout << "Input: ";
   cin >> UserInput;
   while(UserInput != 0){
       UserInput = UserInput / 10;
       counter++;
   }
   cout << counter;

// 3

    int UserInput;
    cin >> UserInput;
    for(int i = 2; i <= UserInput; i++){
        bool a = true;
        for(int j = 2; j*j <= i; j++){
            if(i % j == 0){
                a = false;
                break;
            }
        }
        if(a){
            cout << i << endl;
        }
    }

// 4

    int N;
    int UserInput;
    int counter = 0;
    int sum = 0;
    int n;
    cin >> UserInput;
    cin >> N;
    int copy = UserInput;
    while(UserInput != 0){
        n = UserInput % 10;
        UserInput = UserInput / 10;
        sum = sum + n;
        counter++;
    }
    if(counter == 3 && sum == 10){
        cout << "True" << endl;
    }else{
        cout << "False" << endl;
    }

// 5

    int UserInput;
    cin >> UserInput;
    int counter = 0;
    for(int i = 1; i <= UserInput; i++){
        if(UserInput % i == 0){
            counter++;
        }
    }
    cout << counter;

// 6

    int N;
    cin >> N;

    if (N <= 0) {
        cout << "Ədəd Mənfi olmasın!" << endl;
        return 0;
    }

    int number;
    int maxNum, minNum;
    double sum = 0;

    cout << "Ədədləri daxil edin:\n";
    for (int i = 0; i < N; i++) {
        cin >> number;
        sum += number;

        if (i == 0) {
            maxNum = minNum = number;
        } else {
            if (number > maxNum) maxNum = number;
            if (number < minNum) minNum = number;
        }
    }

    double average = sum / N;

    cout << "Ən böyük ədəd: " << maxNum << endl;
    cout << "Ən kiçik ədəd: " << minNum << endl;
    cout << "Ortalama: " << average << endl;

// 7

    int UserInput;
    cin >> UserInput;
    int copy = UserInput;
    int sum = 0;
    while(UserInput >= 0){
        n = UserInput % 10;
        sum = sum + pow(n, 2);
        UserInput = UserInput / 10;
    }
    if(copy == n){
        cout << "Armstrongdur!";
    }

// 8

    int UserInput;
    vector<int> ls = {};
    cin >> UserInput;
    while(UserInput != 0){
        int n = UserInput % 2;
        UserInput = UserInput / 2;
        ls.push_back(n);
    }
    for(int i = ls.size() - 1; i >= 0; i--){
        cout << ls[i];
    }

// 9


}