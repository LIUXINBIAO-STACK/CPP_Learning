#include <iostream>
using namespace std;

namespace outer {
    namespace inner {
        void printMessage() {
            cout << "Hello from inner namespace!" << endl;
        }
    }
}

int main() {
/********** Begin *********/
using outer::inner::printMessage;
printMessage();


/********** End **********/
    return 0;
}
 
