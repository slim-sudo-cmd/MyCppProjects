

#include <iostream>
#include <string>
#include <sstream>


void MathTopicsSelectConditions(MathTopics){
   if (MathTopics == 1){
      return Area();
   }

   else if (MathTopics == 2){
      return Perimeter();
   }
   else if (MathTopics == 3){
      return Circumference();
   }
   else if (MathTopics == 4){
      return Volume();
   }
   else if (MathTopics == 5){
      return Density();
   }
   else if (MathTopics == 6){
      return true;
   }
   else {
      return false;
   }


}

bool TriangleHeightConditions(std::string Height,double &outputHeight){
   if (Height.empty()){
      std::cout<<">>>Please Fill this Space\n";
      return false;
   }
   //converting string to double
   std::stringstream ss(Height);
   if (ss >> outputHeight){
      //checks if there is garbage after number
      char HeightRemaining;
      if (ss >> HeightRemaining){
         std::cout<<">>>Invalid Height...Try Again\n";
         return false;
      }
      else {
         //Success
         return true;
      }
   }
   else {
      //Handles std::cin.fail()
      std::cout<<">>>You Have entered an invalid Height...Try Again\n";
      return false;
   }
}
//Triangle Base Conditions
bool TriangleBaseConditions(std::string Base, double &outputBase){
   if (Base.empty()){
      std::cout<<">>>Base Value Needed\n";
      return false;
   }
   std::stringstream ss(Base);
   if (ss >> outputBase){
      char BaseRemaining;
      if (ss >> BaseRemaining){
         std::cout<<">>>Invalid Base...Try Again\n";
         return false;
      }
      else {
         //success
         return true;
      }
   }
   else {
      std::cout<<">>>You Have entered an invalid Base...Try again\n";
      return false;
   }
}
//Triangle Hypotenuse Conditions
bool TriangleHypotenuseConditions(std::string Hypotenuse, double &outputHypotenuse){
   if (Hypotenuse.empty()){
      std::cout<<">>>Hypotenuse Value needed...Try Again\n";
      return false;
   }
   std::stringstream ss(Hypotenuse);
   if (ss >> outputHypotenuse){
      char HypotenuseRemaining;
      if (ss >> HypotenuseRemaining){
         std::cout<<">>>Invalid Hypotenuse...Try Again\n";
         return false;
      }
      else {
         //success
         return true;
      }
   }
   else {
      std::cout<<">>>You Have entered an invalid Hypotenuse...Try Again\n";
      return false;
   }
}
//1.Triangle Conditiona and parameters
void Triangle(){
   double Height;
   double Base;
   double Hypotenuse;
   double FinalHeight;
   double FinalBase;
   double FinalHypotenuse;

   while (true){
      std::cout << "\nEnter the Height of the  Triangle :";
      std::getline(std::cin >>Height);
      if (TriangleHeightConditions(Height,FinalHeight)){
         break;
      }
   }
   while (true){
      std::cout<<"\nEnter Your Base Value:";
      std::getline(std::cin,Base);
      if (TriangleBaseConditions(Base,FinalBase)){
         break;
      }
   }
   while (true){
      std::cout<<"\nEnter Your Hypotenuse Value :";
      std::getline(std::cin,Hypotenuse);
      if (TriangleHypotenuseConditions(Hypotenuse,FinalHypotenuse)){
         break;
      }
   }
}

bool AreaMenuConditions(std::string AreaMenu, int &OutputAreaMenu){
   if (AreaMenu.empty()){
      std::cout<<">>>Please Enter a valid Input...Try Again";
      return false;
   }
   std::stringstream ss(AreaMenu);
   if (ss >> OutputAreaMenu){
      char OutputAreaMenuRemaining;
      if (ss >> OutputAreaMenuRemaining){
         std::cout<<">>>Invalid Input...Try Again";
         return false;
      }
      else {
         if (ss == 1){
            Triangle();
            return true;
         }
         else if (ss == 2){
            Rectangle()
            return true;
         }
         else if (ss == 3){
            Circle();
            return true;
         }
         else if (ss == 4){
            Cuboid();
            return true;
         }
         else if (ss == 5){
            Cube();
            return true;
         }
         else if (ss == 6){
            Cuboid();
            return true;
         }
         else if (ss == 7){
            HomeInstance();
            return true;
         }
         else {
            std::cout<<"Select 1-7...Try Again";
            return false;
         }
      }
   }
}
//2.Rectangle Conditions and Parameter
bool RectangleLengthConditions(RectangleLength, double &OutputRectangleLength){
   if (RectangleLength.empty()){
      std::cout<<">>>Length Value needed...Try Again";
      return false;
   }
   std::stringstream ss(RectangleLength);
   if (ss >> OutputRectangleLength){
      char RectangleLengthRemaining;
      if (ss >> OutputRectangleLength){
         std::cout<<">>>Invalid Length Value...Try Again";
         return false;
      }
      else {
         return true;
      }
   }
}

void Rectangle(){
   double RectangleLength;
   double RectangleWidth;
   double FinalRectangleLength;
   double FinalRectangleWidth;
   while (true){
      std::cout<<"\nEnter Your Length Value :";
      std::getline(std::cin,RectangleLength);
      if (RectangleLengthCondition(RectangleLength,FinalRectangleLength)){
         break;
      }
   }
   while (true){
      std::cout<<"Enter Your Width Value :";
      std::getline(std::cin,RectangleWidth);
      if (RectangleWidthConditions(RectangleWidth,FinalRectangleWidth)){
         break;
      }
   }
}
void Area(){
   int AreaMenu;
   while (true){
      std::cout <<"\n>>>Area Section >>>\n1:Triangle\n2:Rectangle\n3:Circle\n4:Cuboid\n5:Cube\n6:Cylinder\n7:Go Back\n>>>Your Input :";
      std::getline(std::cin >> AreaMenu);
      if (AreaMenuConditions(Area Menu)){
         break;
      }
      else{
         std::cout << "\nSelect A Valid Input...Try Again\n";
         continue;
      }
   }
}
void Perimeter(){}
void Circumference{}
void Density(){}
void Volume(){}






void Math(){
   int MathTopics;
   while true(MathTopics.empty() == false){
      std::cout <<"\n>>>Welcome To Math Section\nSelect Activity ;\n1:Area\n2:Perimeter\n3Circumfrence\n4:Volume\n5:Density\n6:Main Menu\n>>>Your Input ";std::cin>> MathTopics;
      if (Math.MathTopicsSelectConditions(MathTopics)){
         break;
      }
      else{
         continue!
      }
   }


}
int main(){







   return 0;
}
