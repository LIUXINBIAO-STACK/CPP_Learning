#include <iostream>
using namespace std;

void PrintLines(int numLines, int numPerLine, char whichChar); 

int main()
{
      PrintLines(2,10, '+');
      cout << " Welcome Home!" << endl;
      PrintLines(4,6, '#'); 
      return 0;
}

/********** Begin *********/
void PrintLines(int numLines, int numPerLine, char whichChar){
      for(int i=0;i<numLines;i++){
         for(int j=0;j<numPerLine;j++){
            cout<<whichChar;
         }
         cout<<endl;
      }
}




/********** End **********/
 
