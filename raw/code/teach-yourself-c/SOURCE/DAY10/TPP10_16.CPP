       // Listing 10.16
       // This code won't compile!

       typedef unsigned short  USHORT;
       #include <iostream.h>

       class Counter
       {
          public:
            Counter();
            ~Counter(){}
            USHORT GetItsVal()const { return itsVal; }
            void SetItsVal(USHORT x) {itsVal = x; }
         private:
            USHORT itsVal;

      };

      Counter::Counter():
      itsVal(0)
      {}

   int main()
   {
      USHORT theShort = 5;
      Counter theCtr = theShort;
      cout << "theCtr: " << theCtr.GetItsVal() << endl;
    return ;0
   }
