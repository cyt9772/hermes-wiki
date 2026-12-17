    #include <iostream.h>
    #include <string.h>

    int main()
    {
       char stringOne[80];
       char stringTwo[80];

       stringOne[0]='\0';
      stringTwo[0]='\0';

      cout << "String One: " << stringOne << endl;
      cout << "String Two: " << stringTwo << endl;

      cout << "Enter a string: ";
      cin.getline(stringOne,80);

      cout << "\nString One: " << stringOne << endl;
      cout << "String Two: " << stringTwo << endl;

      cout << "copying..." << endl;
      strcpy(stringTwo,stringOne);

      cout << "\nString One: " << stringOne << endl;
      cout << "String Two: " << stringTwo << endl;
      cout << "\nDone " << endl;
    return 0;
    }
