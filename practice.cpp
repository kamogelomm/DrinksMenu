#include <iostream>

using namespace std;

int main()
{
   double score;
   cout << "Enter the test score" << endl;
   cin>> score;

   if(score<60){
      cout << "Your grade is F" <<endl;
   }
   else if(score<70){
      cout << "Your grade is D" << endl;
   }
   else if (score < 80){
      cout << "Your grade is C" << endl;
   }
   else if(score < 90){
      cout << "Your grade is B" << endl;
   }
   else{
      cout << "Your grade is A" << endl;
   }
   return 0;
}
