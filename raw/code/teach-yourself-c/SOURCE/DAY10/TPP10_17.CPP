       // Listing 10.17
       // Constructor as conversion operator

       typedef unsigned short  USHORT;
       #include <iostream.h>

       class Counter
       {
          public:
            Counter();
            Counter(USHORT val);
            ~Counter(){}
            USHORT GetItsVal()const { return itsVal; }
            void SetItsVal(USHORT x) {itsVal = x; }
         private:
            USHORT itsVal;

      };

      Counter::Counter():
      itsVal(0)
      {}

   Counter::Counter(USHORT val):
   itsVal(val)
   {}


   int main()
   {
      USHORT theShort = 5;
      Counter theCtr = theShort;
      cout << "theCtr: " << theCtr.GetItsVal() << endl;
    return 0;
   }
