1. Object and Class (1_Object_Class.cpp)
Exam Question: Write a C++ program that defines a class Student with public data members id (int) and cgpa (double). In main(), create two objects, assign values to their members directly without using any member function, and print the id and cgpa of each object.


2. Object and Class (2_Object_Class.cpp)
Exam Question: Write a C++ program that defines a class Student with public data members id and cgpa, and a member function display() that prints them. Create two objects, set their values directly, and call display() for each.


3. Object and Class (3_Object_Class.cpp)
Exam Question: Write a C++ program that defines a class Student with public data members id and cgpa. Add a member function input(int, double) to set the values and a display() function to print them. Create two objects, use input() to assign values, and then call display().


4. Overloading (4_Overloading.cpp)
Exam Question: Write a C++ program that defines a class Student with three overloaded add() functions: one that takes two integers and prints their sum, one that takes three integers and prints their sum, and one that takes no arguments and prints "Default". Call all three from main().


5. Constructor (5_Constructor.cpp)
Exam Question: Write a C++ program that defines a class Student with data members id and cgpa. Include a parameterized constructor Student(int, double) and a member function display(). Create two objects using the constructor and call display() for each.


6. Default Constructor (6_Default_Constructor.cpp)
Exam Question: Write a C++ program that defines a class Student with data members id and cgpa. Provide a parameterized constructor and a default constructor that prints "This is Default Constructor". Create two objects with the parameterized constructor, display them, and then create a third object using the default constructor.


7. this Keyword (7_this_keyword.cpp)
Exam Question: Write a C++ program that defines a class Student with data members id and cgpa. Use the this pointer inside a member function input(int id, double cgpa) to resolve name shadowing and assign the parameters to the class members. Create two objects, call input(), and then display() each.


8. Inheritance (8_Inheritance.cpp)
Exam Question: Write a C++ program with a base class Person containing id and name and a display1() function. Derive a class Student from Person that adds an Age member and a display2() function. In main(), create a Student object, set its inherited and own members, and call display2().


9. Overriding (9_Overriding.cpp)
Exam Question: Write a C++ program with a base class Person that has a display() function printing "I am a Person". Derive two classes, Student and Teacher, each overriding display() with their own messages. In main(), create objects of each class and call display() on each.


10. Polymorphism (10_Polymorphism.cpp)
Exam Question: Write a C++ program that demonstrates polymorphism. Define a base class Person with a virtual function display() printing "I am a Person". Derive Student and Teacher that override display(). In main(), use a Person* pointer to point to Student and Teacher objects and call display() through the pointer.


11. Friend (11_Friend.cpp)
Exam Question: Write a C++ program with a class A containing private id and name members, and a friend class B. Class B should have a display(A) function that prints the private members of A. Demonstrate the friendship by creating objects of both classes and calling display().


12. Public (12_public.cpp)
Exam Question: Write a C++ program that defines a class Circle with a public radius member and a public compute_area() function. Create an object, set the radius to 5.5, and print the radius and computed area.


13. Constructor Overloading (13_Constructor_Overloading.cpp)
Exam Question: Write a C++ program that defines a class Student with id, name, and cgpa members. Provide three overloaded constructors: a default constructor, a two-argument constructor (int, string), and a three-argument constructor (int, string, double). Demonstrate each constructor in main() and display the stored data.


14. Copy Constructor (14_Copy_Constructor.cpp)
Exam Question: Write a C++ program that defines a class Student with a single val member. Include a parameterized constructor and an explicit copy constructor that copies the value. In main(), create one object, then create a second object as a copy of the first, and print the copied value.


15. Encapsulation (15_Encapsulation.cpp)
Exam Question: Write a C++ program that encapsulates data by making id and name private in a class Student. Provide public member functions getData(int, string) to set the values and setData() to print them. Demonstrate by creating an object, calling getData(), then setData().


16. Destructor (16_Destructor.cpp)
Exam Question: Write a C++ program with a class Test that has a constructor printing "Constructor Called" and a destructor printing "Destructor Called". In main(), create one object and observe the order of constructor and destructor calls.

17. Single Inheritance (17_single_inheritance.cpp)
Exam Question: Write a C++ program that demonstrates single inheritance. Create a base class Vehicle whose constructor prints "This is a Vehicle". Derive a class Car that prints "This Vehicle is Car" in its constructor. Instantiate a Car object in main().


18. Multilevel Inheritance (18_multilevelInheritance.cpp)
Exam Question: Write a C++ program that demonstrates multilevel inheritance. Create Vehicle (prints "This is a Vehicle"), then fourWheeler derived from Vehicle (prints "4 Wheeler Vehicles"), and finally Car derived from fourWheeler (prints "This 4 Wheeler Vehical is a Car"). Create a Car object in main().


19. Multiple Inheritance (19_multilevelInheritance.cpp)
Exam Question: Write a C++ program that demonstrates multiple inheritance. Define LandVehicle (prints "This is a LandVehicle") and WaterVehicle (prints "This is a WaterVehicle"). Create AmphibiousVehicle that inherits from both and prints "This is an AmphibiousVehicle". Instantiate an AmphibiousVehicle object.


20. Hybrid Inheritance (20_hybrid.cpp)
Exam Question: Write a C++ program that illustrates hybrid inheritance. Create Vehicle (prints "This is a Vehicle"), then Car and Bus both derived from Vehicle. Give Car a constructor printing "This Vehicle is Car" and Bus one printing "This Vehicle is Bus". Create objects of Car and Bus in main().


21. Hybrid Inheritance (21_HybridInheritence.cpp)
Exam Question: Write a C++ program that demonstrates hybrid inheritance. Define Vehicle (prints "This is a Vehicle") and Fare (prints "Fare of Vehicle"). Create Car derived from Vehicle (prints "This Vehical is a Car") and Bus derived from both Vehicle and Fare (prints "This Vehicle is a Bus with Fare"). Instantiate a Bus object.


22. Function Overloading (22_FunctionOverloading.cpp)
Exam Question: Write a C++ program that overloads a function add() in a class Student. Provide one version taking two int arguments (prints "Integer Sum = ...") and another taking two double arguments (prints "Float Sum = ..."). Call both versions from main().


23. Operator Overloading (23_OperatorOverloading.cpp)
Exam Question: Write a C++ program that overloads an operator, such as +, for a custom class to perform a specific operation on two objects and print the result.


24. Overriding (24_Overriding.cpp)
Exam Question: Write a C++ program with a base class Base containing a virtual function display() printing "Base class function". Derive Derived that overrides display() with "Derived class function". In main(), use a Base* pointer to a Derived object and call display() to show runtime polymorphism.


25. Early and Late Binding (25_EarlyandLateBinding.cpp)
Exam Question: Write a C++ program that contrasts early and late binding. Define a base class base with a virtual function print() and a non-virtual function show(). Derive derived that overrides both. In main(), use a base* pointer to a derived object and call both functions, demonstrating that print() is bound at runtime and show() at compile time.


26. Pure Virtual (26_PureVirtual.cpp)
Exam Question: Write a C++ program that defines an abstract class Shape with a pure virtual function draw(). Derive Circle and Rectangle that implement draw(). In main(), use a Shape* pointer to call draw() on objects of both derived classes.


27. Early Binding (27_EarlyBinding.cpp)
Exam Question: Write a C++ program that demonstrates early binding. Define a base class Base with a non-virtual show() function printing "In Base". Derive Derived that also defines show() printing "In Derived". In main(), create a Base* pointer to a Derived object and call show(); because the function is not virtual, the base version is called.


28. Late Binding (28_LateBinding.cpp)
Exam Question: Write a C++ program that demonstrates late binding. Define a base class Base with a virtual show() function printing "In Base". Derive Derived that overrides show() printing "In Derived". In main(), use a Base* pointer to a Derived object and call show(); because the function is virtual, the derived version is called.


29. Virtual (29_Virtual.cpp)
Exam Question: Write a C++ program that uses virtual functions and a virtual destructor. Define a base class Shape with a virtual calculate() function and a virtual destructor. Derive Rectangle and Square that override calculate() and provide their own destructors. In main(), use a Shape* pointer to call calculate() on objects of both derived classes.


30. Pure Virtual (30_pure_virtual.cpp)
Exam Question: Write a C++ program that declares an abstract class Shape with a pure virtual function draw(). Derive Circle that implements draw(). In main(), create a Shape* pointer to a Circle object using new, call draw(), and then delete the object.


31. Pure Virtual Destructor (31_pure_virtual.cpp)
Exam Question: Write a C++ program that demonstrates a pure virtual destructor. Define an abstract class Base with a pure virtual display() function and a pure virtual destructor ~Base() = 0. Provide a definition for the pure virtual destructor outside the class. Derive Derived that implements display() and has its own destructor. In main(), use a Base* pointer to a Derived object and call display().


32. Virtual Destructor (32_pureDestructorvirtual.cpp)
Exam Question: Write a C++ program that illustrates the need for a virtual destructor. Define a base class Employee with virtual functions raiseSalary() and promote(), and a virtual destructor. Derive Manager and Engineer that override these functions. In main(), create an array of Employee* pointers holding addresses of Manager and Engineer objects, then iterate through the array to call raiseSalary() and promote().


33. VTable and VPointer (33_vtablevpointer.cpp)
Exam Question: Write a C++ program that demonstrates the concept of vtable and vpointer. Define a base class Base with three virtual functions function1(), function2(), and function3(). Derive Derived1 that overrides function1(), and Derived2 derived from Derived1 that overrides function2(). In main(), create Base* pointers to objects of Base, Derived1, and Derived2, and call all three functions through each pointer to show how the vtable directs the calls.


34. Abstraction (34_Abstraction.cpp)
Exam Question: Write a C++ program that demonstrates abstraction. Define an abstract class MobileUser with a concrete call() function printing "Hello" and a pure virtual function sendMessage(). Derive Rahim and Karim that implement sendMessage() with their own messages. In main(), use a MobileUser* pointer to call sendMessage() and call() on objects of both derived classes.


35. Exception Handling (35_ExceptionHandling.cpp)
Exam Question: Write a C++ program that performs division and handles exceptions. Use an infinite while loop. Inside a try block, read two integers from the user. If the second integer is zero, throw an integer exception. Otherwise, compute and print the result as a double. Provide a catch block for int that prints "Divide is not Possible." and "Please try again." and then continues the loop.