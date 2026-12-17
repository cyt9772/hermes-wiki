 class Shape
 {
 public:
      Shape(){}
      ~Shape(){}
      virtual long GetArea() = 0; // error
      virtual long GetPerim()= 0;
      virtual void Draw() = 0;
 private:
};
