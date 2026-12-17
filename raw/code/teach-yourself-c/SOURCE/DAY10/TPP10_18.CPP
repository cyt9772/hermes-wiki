 // Listing 10.18
 // conversion operator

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
     operator unsigned short();
  private:
     USHORT itsVal;

 };

 Counter::Counter():
 itsVal(0)
 {}

Counter::Counter(USHORT val):
itsVal(val)
{}

Counter::operator unsigned short ()
{
   return ( USHORT (itsVal) );
}

int main()
{
   Counter ctr(5);
   USHORT theShort = ctr;
   cout << "theShort: " << theShort << endl;
    return 0;
}
