    // Listing 16.5 - Using get() with parameters
    #include <iostream.h>

    int main()
    {
       char a, b, c;

       cout << "Enter three letters: ";

      cin.get(a).get(b).get(c);

      cout << "a: " << a << "\nb: " << b << "\nc: " << c << endl;
    return 0;
   }
