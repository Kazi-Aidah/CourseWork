#include <iostream>
using namespace std;
class Shape {
   public: virtual void draw() = 0;
};

class Circle: public Shape {
   public: void draw() override {
      cout << "Drawing a Circle" << endl;
   }
};

class Rectangle: public Shape {
   public: void draw() override {
      cout << "Drawing a Rectangle" << endl;
   }
};

int main() {
   Shape * shape1;
   Circle circleObj;
   Rectangle rectObj;

   shape1 = & circleObj;
   shape1 -> draw();

   shape1 = & rectObj;
   shape1 -> draw();

   return 0;
}
