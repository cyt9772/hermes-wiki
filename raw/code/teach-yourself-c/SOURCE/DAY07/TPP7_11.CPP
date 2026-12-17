   // Listing 7.11
   // For loops with null statements

   #include <iostream.h>

   int main()
   {
       int counter = 0;

       for( ; counter < 5; )
       {
          counter++;
          cout << "Looping!  ";
       }

       cout << "\nCounter: " << counter << ".\n";
      return 0;
   }
