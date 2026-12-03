#include <iostream>
using namespace std;

int main()
{
    /**********Begin**********/




    char id[9];
    cin >> id;
    int sum = (id[0]-'0')*9 + (id[1]-'0')*8 + (id[2]-'0')*7 + (id[3]-'0')*6
            + (id[4]-'0')*5 + (id[5]-'0')*4 + (id[6]-'0')*3 + (id[7]-'0')*2;
    int check = sum % 10;
    cout << id << check << endl;
    /**********End**********/
    return 0;
}
