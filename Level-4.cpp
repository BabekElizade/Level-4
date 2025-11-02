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
     
    for (int i = 1; i <= 1000; i++) {
        int a = i;
        int b = 0;
        int c = i;

        while (c > 0) {
            b = b * 10 + (c % 10);
            c /= 10;
        }

        if (a == b) {
            cout << i << endl;
        }
    }

// 10

    double result, number;
    char op;

    cout << "Birinci ededi daxil et: ";
    cin >> result;

    while (true) {
        cout << "Operator daxil et (+, -, *, /) (veya = yaz bitirmek ucun): ";
        cin >> op;

        if (op == '=') {
            cout << "Netice: " << result << endl;
            break;
        }

        cout << "Növbəti ededi daxil et: ";
        cin >> number;

        if (op == '+') result = result + number;
        else if (op == '-') result = result - number;
        else if (op == '*') result = result * number;
        else if (op == '/') {
            if (number != 0) result = result / number;
            else {
                cout << "Xeta: 0-a bolmek olmaz!" << endl;
                break;
            }
        } else {
            cout << "Yanlis operator!" << endl;
            break;
        }
    }

// 11

    int a = 0, b = 1;
    cout << a << " " << b;

    while (true) {
        int next = a + b;
        if (next >= 1000) break;
        cout << " " << next;
        a = b;
        b = next;
    }

    cout << endl;

// 12

    int n;
    cout << "Bir eded daxil et: ";
    cin >> n;

    int sum = 0;

    for (int i = 1; i < n; i++) {
        if (n % i == 0) {
            sum = sum + i;
        }
    }

    if (sum == n)
        cout << n << " mukemmel ededdir." << endl;
    else
        cout << n << " mukemmel eded deyil." << endl;

// 13

    int n; // --> Ededlerin sayi
    cin >> n;

    int ls[100];
    cout << "Ededleri daxil edin:\n";

    for (int i = 0; i < n; i++) {
        cin >> ls[i];
    }

    int CutIndeks = 0;
    int TekIndeks = 0;

    for (int i = 0; i < n; i++) {
        if (i % 2 == 0)
            CutIndeks += ls[i];
        else
            TekIndeks += ls[i];
    }

    cout << "Cut indekslerdeki ededlerin cemi: " << CutIndeks << endl;
    cout << "Tek indekslerdeki ededlerin cemi: " << TekIndeks << endl;

// 14

    int n;
    cin >> n;

    int a = n;
    int ters = 0;

    while (n > 0) {
        int digit = n % 10;       
        ters = ters * 10 + digit;
        n = n / 10;               
    }

    cout << "Ededin tersi: " << ters << endl;

    if (a == ters)
        cout << "True" << endl;
    else
        cout << "False" << endl;

// 15

    int num, max = 0;
    cout << "Ededleri daxil et: " << endl;
    while (true) {
        cin >> num;
        if (num == 0) break;
        if (num > max) max = num;
    }
    cout << "En boyuk eded: " << max << endl;



}
