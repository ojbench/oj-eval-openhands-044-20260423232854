
#include <string>
#include <cstring>
#include <iostream>
#include <cstdio>
#include <cstdlib>
using namespace std;

class mystring
{
private:
    char *ch = nullptr;
    int len = 0;

public:
    // Default constructor
    mystring()
    {
        ch = nullptr;
        len = 0;
    }
    
    // Constructor with length and character
    mystring(int _len, char c)
    {
        len = _len;
        ch = new char[len + 1];
        for (int i = 0; i < len; i++) {
            ch[i] = c;
        }
        ch[len] = '\0';
    }
    
    // Constructor from string
    mystring(string &c)
    {
        len = c.length();
        ch = new char[len + 1];
        for (int i = 0; i < len; i++) {
            ch[i] = c[i];
        }
        ch[len] = '\0';
    }
    
    // Destructor to prevent memory leak
    ~mystring()
    {
        if (ch != nullptr) {
            delete[] ch;
            ch = nullptr;
        }
        len = 0;
    }
    
    // Overload [] operator
    char operator[](int x) const
    {
        if (x >= 0 && x < len) {
            return ch[x];
        }
        return '\0';
    }
    
    // Overload < operator
    bool operator<(const mystring &other) const
    {
        int min_len = (len < other.len) ? len : other.len;
        
        // Compare character by character
        for (int i = 0; i < min_len; i++) {
            if (ch[i] < other.ch[i]) return true;
            if (ch[i] > other.ch[i]) return false;
        }
        
        // If all compared characters are equal, shorter string is smaller
        return len < other.len;
    }
    
    // Overload == operator
    bool operator==(const mystring &other) const
    {
        if (len != other.len) return false;
        
        for (int i = 0; i < len; i++) {
            if (ch[i] != other.ch[i]) return false;
        }
        
        return true;
    }
    
    // ADD function to concatenate strings
    void ADD(const mystring &other)
    {
        char *new_ch = new char[len + other.len + 1];
        
        // Copy current string
        for (int i = 0; i < len; i++) {
            new_ch[i] = ch[i];
        }
        
        // Append other string
        for (int i = 0; i < other.len; i++) {
            new_ch[len + i] = other.ch[i];
        }
        
        // Update length and null terminate
        len += other.len;
        new_ch[len] = '\0';
        
        // Clean up old memory and update pointer
        if (ch != nullptr) {
            delete[] ch;
        }
        ch = new_ch;
    }
    
    // out function to output the string
    void out() const
    {
        if (ch != nullptr) {
            cout << ch;
        }
    }
    
    // get_len function to get string length
    int get_len() const
    {
        return len;
    }
};

string str_in1, str_in2;
int n, id;
int main()
{
    cin >> id;
    if (id == 1)
    {
        mystring str1(100,'a');
        str1.out(); puts("");
        // cout << str1 << endl;
    }
    else if (id == 2)
    {
        cin >> str_in1;
        mystring str2 = str_in1;
        cin >> n;
        for (int i = 0, x; i < n; ++ i)
        {
            cin >> x;
            cout << str2[x] << endl;
        }
    }
    else if (id == 3)
    {
        cin >> str_in1 >> str_in2;
        mystring str2 = str_in1;
        mystring str3 = str_in2;
        cout << (int)(str2 < str3) << endl;
    }
    else if (id == 4)
    {
        cin >> str_in1 >> str_in2;
        mystring str2 = str_in1;
        mystring str3 = str_in2;
        str2.ADD(str3);
        str2.out(); puts("");
        // cout << str2 << endl;
    }
    else
    {
        cin >> str_in1 >> str_in2;
        mystring str2 = str_in1;
        mystring str3 = str_in2;
        cin >> n;
        for (int i = 0, x; i < n; ++ i)
        {
            cin >> x;
            cout << str3[x] << endl;
        }
        cout << str2.get_len() << " " << str3.get_len() << endl;
        cout << (int)(str2 < str3) << endl;
        str2.ADD(str3);
        str2.out(); puts("");
        // cout << str2 << endl;
        cout << str2.get_len() << endl;
    }
    return 0;
}
