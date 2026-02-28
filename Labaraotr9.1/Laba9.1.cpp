#include <iostream>
#include <cstring> 
#include <string>    
using namespace std;

int main() {
    setlocale(LC_ALL, "ru_RU.UTF-8");
    cout << " C-строка\n";

    char str1[20] = "Hello";
    char str2[20] = "World";
    char str3[40];
    cout << "Длина str1: " << strlen(str1) << " символов\n";


    strcpy_s(str3, str1);  
    cout << "str3: " << str3 << endl;

    strcat_s(str3, " ");
    strcat_s(str3, str2);
    cout << "str3 после strcat: " << str3 << endl;

    cout << "\n C++-строка \n";

    string s1 = "Hello";
    string s2 = "World";
    string s3;


    cout << "Длина s1: " << s1.length() << " символов\n";

  
    s3.append(s1);
    s3.append(" ");
    s3.append(s2);
    cout << "s3 после append: " << s3 << endl;

    string sub = s3.substr(0, 5);  
    cout << "substr(0,5) из s3: " << sub << endl;

    return 0;
}