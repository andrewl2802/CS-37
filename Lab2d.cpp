#include <iostream>
#include <string>
using namespace std;

int main()
{
  int chco_num , wrap_num , extra , total;
  cout << "Chocolate bars are $1 each.\nYou can redeem wrappers: 6 = 1 free chcolate bar.\n\n";
  cout << "How many chocolate bars would you like to buy: ";
  
  cin >> choco_num;
  wrap_num = chco_num ;
  total = chco_num;

  cout << "You initially buy " << choco_num << " chcolate bars.";
  cout << "You now have " << wrap_num << " wrappers.";
  
  while (wrap_num >= 6) {
    extra = wrapnum/6
    cout << "----redeeming wrappers------------\nYou redeem "  << wrap_num << " for an additional " << extra << " chocolate bar(s)\n\n" ;
    
    total += extra;
    cout << "You now have " << total << " bars. (" << choco_num << " + " << extra << " new)\n" ;

    wrap_num %= 6;
    cout << "You now have " << extra + wrap_num << "wrappers. ( " << wrap_num << "not redeemed + " << extra << " from redeemed bars)\n\n"; 
    
    
    wrap_num += extra
    
  }

  cout << "----Final------------\nYou bought a total of " << total << "chcolate bars!\nYou have " << wrap_num << " wrappers left over.";
  
  
  
  return 0;
}