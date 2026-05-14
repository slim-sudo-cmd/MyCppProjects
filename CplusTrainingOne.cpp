

#include <iostream>
#include <string>
#include <sstream>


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
   double Height,Base,Hypotenuse,FinalHeight,FinalBase,FinalHypotenuse;z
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
   double RectangleLength,RectangleWidth,FinalRectangleLength,FinalRectangleWidth;
   while (true){
      std::cout<<"\nEnter Your Length Value :";
      std::getline(std::cin,RectangleLength);
      if (RectangleLengthCondition(RectangleLength,FinalRectangleLength)){
         break;
      }
   }
   while (true){
      std::cout<<"\nEnter Your Width Value :";
      std::getline(std::cin,RectangleWidth);
      if (RectangleWidthConditions(RectangleWidth,FinalRectangleWidth)){
         break;
      }
   }
}

bool CircleRadiusConditions(CircleRadius,double &OutputCircleRadius){
   if (CircleRadius.empty()){
      std::cout<<">>>Circle Radius Needed to Continue";
      return false;
   }
   std::stringstream ss(CircleRadius);
   if (ss >> OutputCircleRadius){
      char CircleRadiusRemaining;
      if (ss >> CircleRadiusRemaining){
         std::cout<<">>>Invalid Radius Value";
         return false;
      }
      else {
         return true;
      }
   }
}

bool CircleOperationConditions(CircleOperation,int &OutputCircleOperation){
   if (CircleOperation.empty()){
      std::cout <<">>>You Need to select an action...Try Again";
      return false;
   }
   std::stringstream ss(CircleOperation);
   if (ss >> OutputCircleOperation){
      char CircleOperationRemaining;
      if (ss >> CircleOperationRemaining){
         std::cout <<">>>Inavlid Selections...Try Again";
         return false;
      }
      else {
         if (OutputCircleOperation == 1){
            CirclePerimeter();
            return true;
         }
         else if (OutputCircleOperation == 2){
            CircleArea();
            return true;
         }
         else if (OutputCircleOperation == 3){
            return none;
         }
         else {
            std::cout <<">>>Select 1-3...Try Again";
            return false;
         }
      }
   }
}

bool CircleEndSelectConditions(CircleEndSelect,int &OutputCircleEndSelect){
   if (CircleEndSelect.empty()){
      std::cout<<">>>Need to select your next operation";
      return false;
   }
   std::stringstream ss(CircleEndSelect);
   if (ss >> OutputCircleEndSelect){
      char CircleEndSelectRemaining;
      if (ss >> CircleEndSelectRemaining){
         std::cout <<">>>Invalid Selection...Try Again";
         return false;
      }
      else {
         if (OutputCircleEndSelect == 1){
            Circle();
            return true;
         }
         else if (OutputCircleEndSelect == 2){
            return true;
         }
         else if (OutputCircleEndSelect == 3){
            return none;
         }
         else {
            std::cout <<">>>Invalid Select 1- 3...Try Again";
            return false;
         }
      }
   }
}
void Circle(){
   double CircleRadius;
   int CircleOperation,CircleEndSelectConditions;
   while (true){
      std::cout<<"\n>>>Circle Operations >>>\nFor Circle we will use its Radius\nEnter Your Radius :";
      std::getline(std::cin,CircleRadius);
      if (CircleRadiusConditions(CircleRadius)){
         break;
      }
   }
   while (true){
      std::cout<<"\n>>>What Operation Do wanna Do;\n1:Perimeter/Circumference\n2:Area\n3:Main Menu\n>>>Your Selection : ";
      std::getline(std::cin,CircleOperation);
      if (CircleOperationConditions(CircleOperation)){
         break;
      }
   }
   while (true){
      std::cout<<"\n>>>Final Point ;\n1:Re do\n2:Go Back\n3:Main Menu\n>>>Your Input :";
      std::getline(std::cin,CircleEndSelect);
      if (CircleEndSelectConditions(CircleEndSelect)){
         break;
      }
   }
}

//Cuboid Conditions
bool CuboidLengthConditions(CuboidLength,double &OutputCuboidLength){
   if (CuboidLength.empty()){
      std::cout <<">>>Cuboid Length Needed...Try Again";
      return false;
   }
   std::stringstream ss(CuboidLength);
   if (ss >> OutputCuboidLength){
      char CuboidLengthRemaining;
      if (ss >> CuboidLengthRemaining){
         std::cout <<">>>Invalid Length...Try Again";
         return false;
      }
      else {
         return true;
      }
   }
}
bool CuboidWidthConditions(CuboidWidth,double &OutputCuboidWidth){
   if (CuboidWidth.empty()){
      std::coút <<">>>Cuboid Width Needed...Try Again";
      return false;
   }
   std::stringstream ss(CuboidWidth);
   if (ss >> OutputCuboidWidth){
      char CuboidWidthRemaining;
      if (ss >> CuboidWidthRemaining){
         std::cout <<">>>Invalid Width...Try Again";
         return false;
      }
      else {
         return true;
      }
   }
}
bool CuboidHeightConditions(CuboidHeight,double &OutputCuboidHeight){
   if (CuboidHeight.empty()){
      std::cout <<">>>Cuboid Height Needed...Try Again";
      return false;
   }
   std::stringstream ss(CuboidHeight);
   if (ss >> OutputCuboidHeight){
      char CuboidHeightRemainig;
      if (ss >> CuboidHeightRemaining){
         std::cout <<">>>Invalid Cuboid Height...Try Again";
         return false;
      }
      else {
         return true;
      }
   }
}
bool CuboidOperationsConditions(CuboidOperations,int &OutputCuboidOperations){
   if (CuboidOperations.empty()){
      std::cout <<">>>Cuboid Operation Needed...Try Again";
      return false;
   }
   std::stringstream ss(CuboidOperations);
   if (ss >> OutputCuboidOperations){
      char CuboidOperationsRemaining;
      if (ss >> CuboidOperationsRemaining){
         std::cout <<">>>Invalid Input...Try Again";
         return false;
      }
      else {
         if (OutputCuboidOperations == 1){
            CuboidSurfaceArea();
            return true;
         }
         else if (OutputCuboidOperations == 2){
            CuboidVolume();
            return true;
         }
         else if (OutputCuboidOperations == 3){
            Cuboid();
            return true;
         }
         else if (OutputCuboidOperations == 4){
            Home();
            return true;
         }
         else {
            std::cout <<">>>Select 1-4...Try Again";
            return false;
         }
      }
   }
}

bool CuboidEndSelectConditions(CuboidEndSelect,int &OutputCuboidEndSelect){
   if (CuboidEndSelect.empty()){
      std::cout <<">>>Cant leave a Blank Space...Try Again";
      return false;
   }
   std::stringstream ss(CuboidEndSelect);
   if (ss >> OutputCuboidEndSelect){
      char CuboidEndSeletRemaining;
      if (ss >> CuboidEndSelectRemaining){
         std::cout <<">>>Invalid Input...Try Again";
         return false;
      }
      else {
         if (OutputCuboidEndSelect == 1){
            Cuboid();
            return true;
         }
         else if (OutputCuboidEndSelect == 2){
            return true;
         }
         else if (OutputCuboidEndSelect == 3){
            Home();
            return true;
         }
         else {
            std::cout <<">>>Select 1-3...Try Again";
            return false;
         }
      }
   }
}
void Cuboid(){
   double CuboidLength,CuboidWidth,CuboidHeight;
   int CuboidOperations,CuboidEndSelect;
   while (true){
      std::cout <<">>>Cuboid Section;\n~We will need Length, Width and Height\n>>>Enter Your length :";
      std::getline(std::cin,CuboidLength);
      if (CuboidLengthConditions(CuboidLength)){
         break;
      }
   }
   while (true){
      std::cout <<">>>Enter Your Cuboid Width :";
      std::getline(std::cin,CuboidWidth);
      if (CuboidWidthConditions(CuboidWidth)){
         break;
      }
   }
   while (true){
      std::cout <<">>>Enter Your Cuboid Height :";
      std::getline(std::cin,CuboidHeight);
      if (CuboidHeightConditions(CuboidHeight)){
         break;
      }
   }
   while (true){
      std::cout <<">>>Cuboid Operation;\n1:Surface Area\n2:Volume\n3:Edit Parameters\n4:Main Menu\n>>>Your Selection :";
      std::getline(std::cin,CuboidOperations);
      if (CuboidOperationsConditions(CuboidOperations)){
         break;
      }
   }
   while (true){
      std::cout <<"\n>>>Cuboid End Section;\n1:Re do\n2:Go Back\n3:Main Menu\n>>>Your Selection :";
      std::getline(std::cin,CuboidEndSelect);
      if (CuboidEndSelectConditions(CuboidEndSelect)){
         break;
      }
   }
}

//Cube Conditions
bool CubeLengthConditions(CubeLength,double &OutputCubeLength){
   if (CubeLength.empty()){
      std::cout <<">>>Cube length needed...Try Again";
      return false;
   }
   std::stringstream ss(CubeLength);
   if (ss >> OutputCubeLength){
      char CubeLengthRemaining;
      if (ss >> CubeLengthRemaining){
         std::cout <<">>>Invalid Length...Try Again";
         return false;
      }
      else {
         return true;
      }
   }
}
bool CubeOperationConditions(CubeOperation,int &OutputCubeOperation){
   if (CubeOperation.empty()){
      std::cout <<">>>Select Your next Operation...Try Again";
      return false;
   }
   std::stringstream ss(CubeOperation);
   if (ss >> OutputCubeOperation){
      char CubeOperationRemaining;
      if (ss >> CubeOperationRemaining){
         std::cout <<">>>Invalid Input...Try Again";
         return false;
      }
      if (OutputCubeOperation == 1){
         CubeSurfaceArea();
         return true;
      }
      else if (OutputCubeOperation == 2){
         CubeVolume();
         return true;
      }
      else if (OutputCubeOperation == 3){
         return true;
      }
      else {
         std::cout <<">>>Select 1-3...Try Again";
         return false;
      }
   }
}
bool CubeEndSelectionConditions(CubeEndSelection,int &OutputCubeEndSelection){
   if (CubeEndSelection.empty()){
      std::cout <<">>>Cube Length is recquired...Try Again";
      return false;
   }
   std::stringstream ss (CubeEndSelection);
   if (ss >> OutputCubeEndSelection){
      char CubeEndSelectionRemaining;
      if (ss >> CubeEndSelectionRemaining){
         std::cout <<"Invalid Input...Try Again";
         return false;
      }
      else {
         if (OutputCubeEndSelection == 1){
            Cube();
            return true;
         }
         else if (OutputCubeEndSelection == 2){
            HomeInstance();
            return true;
         }
         else if (OutputCubeEndSelection == 3){
            return true;
         }
         else {
            std::cout <<">>>Select 1-3...Try Again";
            return false;
         }
      }
   }
}
void Cube(){
   double CubeLength;
   int CubeOperations,CubeEndSelection;
   while (true){
      std::cout <<">>>Cube Section;\n~Since Cube has equal length so one side is recquired.\n>>>Enter Your Cube length :";
      std::getline(std::cin,CubeLength);
      if (CubeLengthConditions(CubeLength)){
         break;
      }
   }
   while (true){
      std::cout <<">>>Cube Operation;\n1:Surface Area\n2:Volume\n3:Edit Cube Length\n4:Main Menu\n>>>>Your Selection :";
      std::getline(std::cin,CubeOperations);
      if (CubeOperationConditions(CubeOperations)){
         break;
      }
   }
   while (true){
      std::cout <<">>>Cube End Section;\n1:Re do\n2:Main Menu\n3:Go Back\n>>>Your Input:";
      std::getline(std::cin,CubeEndSelection);
      if (CubeEndSelectionConditions(CubeEndSelection)){
         break;
      }
   }
}
//Cylinder Conditions
bool CylinderRadiusConditions(CylinderRadius,double &OutputCylinderRadius){
   if (CylinderRadius.empty()){
      std::cout <<">>>Cylinder Radius needed...Try Again";
      return false;
   }
   std::stringstream ss(CylinderRadius);
   if (ss >> OutputCylinderRadius){
      char CylinderRadiusRemaining;
      if (ss >> CylinderRadiusRemaining){
         std::cout <<">>>Invalid Cylinder Radius"";
         return false;
      }
      else {
         return true;
      }
   }
}
bool CylinderHeightConditions(CylinderHeight,double &OutputCylinderHeight){
   if (CylinderHeight.empty()){
      std::cout <<">>>Cylinder Height needed...Try Again";
      return false;
   }
   std::stringstream ss(CylinderHeight);
   if (ss >> OutputCylinderHeight){
      char CylinderHeightRemaining;
      if (ss >> CylinderHeightRemaining){
         std::cout <<">>>Invalid Cylinder Height...Try Again";
         return false;
      }
      else {
         return true;
      }
   }
}
bool CylinderOperationsConditions(CylinderOperations,int &OutputCylinderOperations){
   if (CylinderOperations.empty()){
      std::cout <<">>>Select a valid operation...Try Again";
      return false;
   }
   std::stringstream ss(CylinderOperations);
   if (ss >> OutputCylinderOperations){
      char CylinderOperationsRemaining;
      if (ss >> CylinderOperationsRemaining){
         std::cout <<">>>Invalid Input...Try Again"";
         return false;
      }
      else {
         if (OutputCylinderOperations == 1){
            CylinderPerimeter();
            return true;
         }
         else if (OutputCylinderOperations == 2){
            CylinderArea();
            return true;
         }
         else if (OutputCylinderOperations == 3){
            Cylinder();
            return true;
         }
         else if (OutputCylinderOperations == 4){
            HomeInstance.Home();
            return true;
         }
         else {
            std::cout <<">>>Please Select 1-4...Try Again";
            return false;
         }
      }
   }
}
bool CylinderEndSelectionConditions(CylinderEndSelection,int &OutputCylinderEndSelection){
   if (CylinderEndSelection.empty()){
      std::cout <<">>>Select a valid Operation...Try Again";
      return false;
   }
   std::stringstream ss (CylinderEndSelection);
   if (ss >> OutputCylinderEndSelection){
      char OutputCylinderEndSelectionRemaining;
      if (ss >> OutputCylinderEndSelectionRemaining){
         std::cout <<"Invalid Input...Try Again";
         return false;
      }
      else {
         if (OutputCylinderEndSelection == 1){
            Cylinder();
            return true;
         }
         else if (OutputCylinderEndSelection == 2){
            HomeInstance;
            return true;
         }
         else if (OutputCylinderEndSelection == 3){
            return true;
         }
         else {
            std::cout <<">>>Invalid Input Select 1-3...Try Again";
            return false;
         }
      }
   }
}

void Cylinder(){
   double CylinderRadius,CylinderHeight;
   int CylinderOperations,CylinderEndSelection;
   while (true){
      std::cout <<"\n>>>Cylinder Operation >>>\nFor Cylinder we need radius and height\nLets begin with radius\n>>>Enter your Radius :";
      std::getline(std::cin,CylinderRadius);
      if (CylinderRadiusConditions(CylinderRadius)){
         break;
      }
   }
   while (true){
      std::cout <<">>>Enter Your prefered Height :";
      std::getline(std::cin,CylinderHeight);
      if (CylinderHeightConditions(CylinderHeight)){
         break;
      }
   }
   while (true){
      std::cout <<">>>Arithmetic Section >>>\n1:Perimeter\n2:Area\n3:Edit Variables\n4:Main Menu\n>>>Your Input :";
      std::getline(std::cin >> CylinderOperations);
      if (CylinderOperationsConditions(CylinderOperations)){
         break;
      }
   }
   while (true){
      std::cout <<">>>End Of Cylinder Operations;\n1:Re do\n2:Main Menu\n3:Go Back\n>>>Your Input:";
      std::getline(std::cin,CylinderEndSelection);
      if (CylinderEndSelectionConditions(CylinderEndSelection)){
         break;
      }
   }
}
//HomeIntro Conditions
bool HomeIntroConditions(HomeIntro,int &OutputHomeIntro){
   if (HomeIntro.empty()){
      std::cout <<">>>Can't Leave a Blank Space...Try Again";
      return false;
   }
   std::stringstream ss(HomeIntro);
   if (ss >> OutputHomeIntro){
      char HomeIntroRemaining;
      if (ss >> HomeIntroRemaining){
         std::cout <<">>>Invalid Input...Try Again";
         return false;
      }
      else {
         if (OutputHomeIntro == 1){
            BasicMath();
            return true;
         }
         else if (OutputHomeIntro == 2 ){
            ComplexMath();
            return true;
         }
         else if (OutputHomeIntro == 3){
            return true;
         }
         else {
            std::cout <<">>>Select 1-3...Try Again";
            return false;
         }
      }
   }
}

void Home(){
   int HomeIntro;
   std::cout <<"\n>>> SLIM CRUSH PROGRAM >>>\n~Most of Operation is Math Based.\n>>>Lets Begin;";
   while (true){
      std::cout <<"\n>>>Home Directory;\n1:Basic Math\n2:Complex Math\n3:Close Application\n>>>Your Selection :";
      std::getline(std::cin,HomeIntro);
      if (HomeIntroConditions(HomeIntro)){
         break;
      }
   }
}
//BasicMathSelectConditions
bool BasicMathSelectConditions(BasicMathSelect,int OutputBasicMathSelect){
   if (BasicMathSelect.empty()){
      std::cout <<">>>Select a valid input 1-3...Try Again ";
      return false;
   }
   std::stringstream ss(BasicMathSelect);
   if (ss >> OutputBasicMathSelect){
      char BasicMathSelectRemaining;
      if (ss >> BasicMathSelectRemaining){
         std::cout <<">>>/Invalid Input...Try Again";
         return false;
      }
      else {
         if (OutputBasicMathSelect == 1){
            AreaPerimeter();
            return true;
         }
         else if (OutputBasicMathSelect == 2){
            VolumeSurfaceArea();
            return true;
         }
         else if (OutputBasicMathSelect == 3){
            DensityPressure();
            return true;
         }
         else if (OutputBasicMathSelect == 4){
            Home();
            return true;
         }
         else {
            std::cout <<">>>Select 1-4...Try Again";
            return false;
         }
      }
   }
}

//Basic Math
void BasicMath(){
   int BasicMathSelect;
   while (true){
      std::cout <<">>>Basic Math Section;\n1:Area/Perimeter\n2:Volume/Surface Area\n3:Density/Pressure\n4:Main Menu\n>>>Your Input :";
      std::getline(std::cin,BasicMathSelect);
      if (BasicMathSelectConditions(BasicMathSelect)){
         break;
      }
   }
}
//Trapizium Conditions
bool TrapiziumHeightConditions(TrapiziumHeight,double &OutputTrapiziumHeight){
   if (TrapiziumHeight.empty()){
      std::cout <<">>>Trapizium Height needed...Try Again";
      return false;
   }
   std::stringstreams ss(TrapiziumHeight);
   if (ss >> OutputTrapiziumHeight){
      char TrapiziumHeightRemaining;
      if (ss >> TrapiziumHeightRemaining){
         std::cout <<">>>Enter a valid Trapizium Height...Try Again";
         return false;
      }
      return true;
   }
}
bool TrapiziumLongLengthConditions(TrapiziumLongLength,double &OutputTrapiziumLongLength){
   if (TrapiziumLongLength.empty()){
      std::cout <<">>>Trapizium Long Length is needed...Try Again";
      return false;
   }
   std::stringstream ss(TrapiziumLongLength);
   if (ss >> OutputTrapiziumLongLength){
      char TrapiziumLongLengthRemaining;
      if (ss >> TrapiziumLongLengthRemaining){
         std::cout <<">>>Enter A valid Trapizium Long Length...Try Again";
         return false;
      }
      return true;
   }
}
bool TrapiziumShortLengthConditions(TrapiziumShortLength,double &OutputTrapiziumShortLength){
   if (TrapiziumShortLength.empty()){
      std::cout <<">>>Trapizium Short Length needed...Try Again";
      return false;
   }
   std::stringstream ss(TrapiziumShortLength);
   if (ss >> TrapiziumShortLength){
      char TrapiziumShortLengthRemaining;
      if (ss >> TrapiziumShortLength){
         std::cout <<"Enter a valid Trapizium Short length...Try Again";
         return false;
      }
      return true;
   }
}
bool TrapiziumRightSluntLengthConditions(TrapiziumRightSluntLength,double &OutputTrapiziumRightSluntLength){
   if (TrapiziumRightSluntLength.empty()){
      std::cout <<">>>Trapizium right slunt length is needed...Try Again";
      return false;
   }
   std::stringstream ss(TrapiziumRightSluntLength);
   if (ss >> OutputTrapiziumRightSluntLength){
      char TrapiziumRightSluntLengthRemaining;
      if (ss >> TrapiziumRightSluntLengthRemainig){
         std::cout <<">>>Enter a valid right slunt length...Try Again";
         return false;
      }
      return true;
   }
}
bool TrapiziumLeftSluntLengthConditions(TrapiziumLeftSluntLength,double &OutputTrapiziumLeftSluntLength){
   if (TrapiziumLeftSluntLength.empty()){
      std:;cout <<">>>Trapizium left slunt length is needed...Try Again";
      return false;
   }
   std::stringstream ss(TrapiziumLeftSluntLength);
   if (ss >> OutputTrapiziumLeftSluntLength){
      char TrapiziumLeftSluntLengthRemaining;
      if (ss >> TrapiziumLeftSluntLengthRemaining){
         std::cout <<">>>Enter a valid trapizium left slunt length...Try Again";
         return false;
      }
      return true;
   }
}
bool TrapiziumContinueConditions(TrapiziumContinue,int &OutputTrapiziumContinue){
   if (TrapiziumContinue.empty()){
      std::cout <<">>>Whats your next move";
      return false;
   }
   std::stringstream ss(TrapiziumContinue);
   if (ss >> OutputTrapiziumContinue){
      char TrapiziumContinueRemaining;
      if (ss >> TrapiziumContinueRemaining){
         std::cout <<">>>Enter a valid input";
         return false;
      }
      else {
         if (OutputTrapiziumContinue == 1){
            Trapizium();
            return true;

         else if (OutputTrapiziumContinue == 2){
            return true;
         }
         else {
            std::cout <<">>>Select 1-2...Try Again";
            return false;
         }
z      }
   }
}
bool TrapiziumActionsConditions(TrapiziumActions,int &OutputTrapiziumActions){
   if (TrapiziumActions.empty()){
      std::cout <<">>>Invalid Input...Try Again";
      return false;
   }
   std::stringstream ss(TrapiziumActions);
   if (ss >> OutputTrapiziumActions){
      char TrapiziumActionsRemaining;
      if (ss >> TrapiziumActionsRemaining){
         std::cout <<">>>Invalid Input select 1-4...Try Again";
         return false;
      }
      else {
         if (OutputTrapiziumActions == '1'){
            TrapiziumArea();
            return true;
         }
      }
   }
}
//Trapiziim
void Trapizium(){
   double TrapiziumLongLength,TrapiziumShortLength,TrapiziumRightSluntLength,TrapiziumLeftSluntLength,TrapiziumHeight;
   int TrapiziumContinue,TrapiziumActions;
   while (true){
      std::cout <<"\n>>> Enter your Trapizuum Height\n>>>Trapizium  Height :";
      std::getline(std::cin,TrapiziumHeight);
      if (TrapiziumHeightConditions(TrapiziumHeight)){
         break;
      }
   }
   while (true){
      std::cout <<">>>Enter your Trapizium Long Length\n>>>Trapizium Long Length :";
      std::getline(std::cin,TrapiziumLongLength);
      if (TrapiziumLongLengthConditions(TrapiziumLongLength)){
         break;
      }
   }
   while (true){
      std::cout <<">>>Enter your Trapizium Short Length\n>>>Trapizium Short Length :";
      std::getline(std::cin,TrapiziumShortLength);
      if (TrapiziumShortLengthConditions(TrapiziumShortLength)){
         break;
      }
   }
   while (true){
      std::cout <<"\n>>>Enter your Trapiziun Right Slunt Length\n>>>Trapizium Right Slunt Length :";
      std::getline(std::cin,TrapiziumRightSluntLength);
      if (TrapiziumRightSluntLengthConditions(TrapiziumRightSluntLength)){
         break;
      }
   }
   while (true){
      std::cout <<"\n>>>Enter your Trapizium Left Slunt Length.\n>>>Trapizium Left Slunt Length :";
      std::getline(std::cin,TrapiziumLeftSluntLength);
      if (TrapiziumLeftSluntLengthConditions(TrapiziumLeftSluntLength)){
         break;
      }
   }
   while (true){
      std::cout <<"\n>>>Continue With ;\n1:Edit Variables\n2:Continue with Trapiziun Operations\n>>>Your Option :";
      std::getline(std::cin,TrapiziumContinue)
      if (TrapiziumContinueConditions(TrapiziumContinue)){
         break;
      }
   }
   while (true){
      std::cout <<">>>Actions To Undertake.\n~Find ;\n1:Area\n2:Perimeter\n3:Word Problem Examples\n4:Main Menu\n>>>Your Selection :";
      std::getline(std::cin,TrapiziumActions);
      if (TrapiziumActionsConditions(TrapiziumActions)){
         break;
      }
   }
}

//Area Perimeter Conditions
bool AreaPerimeterSelect(AreaPerimeterSelect,int &OutputAreaPerimeterSelect){
   if (AreaPerimeterSelect.empty()){
      std::cout <<">>>Select From 1-7...Try Again";
      return false;
   }
   std::stringstream ss(AreaPerimeterSelect);
   if (ss >> OutputAreaPerimeterSelect){
      char AreaPerimeterSelectRemaining;
      if (ss >> AreaPerimeterSelectRemaining){
         std::cout <<">>>Invalid Input...Try Again";
         return false;
      }
      else {
         if (OutputAreaPerimeterSelect == 1){
            Circle();
            return true;
         }
         else if (OutputAreaPerimeterSelect == 2){
            Rectangle();
            return true;
         }
         else if (OutputAreaPerimeterSelect == 3){
            Triangle();
            return true;
         }
         else if (OutputAreaPerimeterSelect == 4){
            Trapizium()
            return true;
         }
         else if (OutputAreaPerimeterSelect == 5){
            AreaPerimeterWordProblem();
 ,           return true;
         }
         else if (OutputAreaPerimeterSelect == 6){
            Home();
            return true;
         }
         else if (OutputAreaPerimeterSelect == 7){
            return true;
         }
         else {
            std::cout <<">>>Select 1-7...Try Again";
            return false;
         }
      }
   }
}
void AreaPerimeter(){
   int AreaPerimeterSelect;
   while (true){
      std::cout <<">>>Area & Perimeter Section;\n~Available Shapes to Deal with them\n1:Circle\n2:Rectangle\n3:Triangle\n4:Trapiziun\n5:Word Problem\n6:Main Menu\n7:Go Back\n>>>Your Input :";
      std::getline(std::cin,AreaPerimeterSelect);
      if (AreaPerimeterSelectConditions(AreaPerimeterSelect)){
         break;
      }
   }
}
//Volume Surface Area conditions
bool VolumeSurfaceAreaIntroConditions(VolumeSurfaceAreaIntro,int &OutputVolumeSurfaceAreaIntro){
   if (VolumeSurfaceAreaIntro.empty()){
      std::cout<<">>>Please select 1-6...Try Again";
      return false;
   }
   std::stringstream ss(VolumeSurfaceAreaIntro);
   if (ss >> OutputVolumeSurfaceAreaIntro){
      char VolumeSurfaceAreaIntroRemaining;
      if (ss >> VolumeSurfaceAreaIntroRemaining){
         std::cout<<">>>Enter a valid Input";
         return false;
      }
      else {
         if (OutputVolumeSurfaceAreaIntro == '1'){
            Cube();
            return true;
         }
         else if (OutputVolumeSurfaceAreaIntro == '2'){
            Cuboid();
            return true;
         }
         else if (OutputVolumeSurfaceAreaIntro == '3'){
            Cylinder();
            return true;
         }
         else if (OutputVolumeSurfaceAreaIntro == '4'){
            Sphere();
            return true;
         }
         else if (OutputVolumeSurfaceAreaIntro == '5'){
            return true;
         }
         else if (OutputVolumeSurfaceAreaIntro == '6'){
            Home();
            return true;
         }
         return false;
      }
   }
}
bool VolumeSurfaceAreaCombosConditions(VolumeSurfaceAreaCombos,int &OutputVolumeSurfaceAreaCombos){
   if (VolumeSurfaceAreaCombos.empty()){
      std::cout<<">>>Please select 1-5...Try Again";
      return false;
   }
   std::stringstream ss(VolumeSurfaceAreaCombos);
   if (ss >> OutputVolumeSurfaceAreaCombos){
      char VolumeSurfaceAreaRemaining;
      if (ss >> VolumeSurfaceAreaRemaining){
         std::cout<<">>>Enter a valid input";
         return false;
      }
      else {
         if (OutputVolumeSurfaceAreaCombos == '1'){
            Cones();
            return true;
         }
         else if (OutputVolumeSurfaceAreaCombos == '2'){
            Pyramids();
            return true;
         }
         else (OutputVolumeSurfaceAreaCombos == '3'){
            TriangularPrism();
            return true;
         }
         else (OutputVolumeSurfaceAreaCombos == '4'){
            Home();
            return true;
         }
         else (OutputVolumeSurfaceAreaCombos == '5'){
            VolumeSurfaceAreaIntro();
            return true;
         }
         return false;
      }
   }
}
//Volume Surface Area
void VolumeSurfaceArea(){
   int VolumeSurfaceAreaIntro,VolumeSurfaceAreaCombos;
   while (true){
      std::cout <<"\n>>>Volume & Surface Area >>>\n~Here is the available variables.\n1:Cube\n2:Cuboid\n3:Cylinder\n4:Sphere\n5:Combined Shapes\n6:Main Menu\n>>>Your input :";
      std::getline(std::cin,VolumeSurfaceAreaIntro);
      if (VolumeSurfaceAreaIntroConditions(VolumeSurfaceAreaIntro)){
         break;
      }
   }
   while (true){
      std::cout<<"\n>>>Combined Shapes >>>\n~Here are the available Combos\nEach has the same Operations\n1:Cone\n2:Pyramids\n3:Triangular Prism\n4:Main Menu\n5:Go Back\n>>>Your Selection : ";
      std::getline(std::cin,VolumeSurfaceAreaCombos);
      if (VolumeSurfaceAreaCombosConditions(VolumeSurfaceAreaCombos)){
         break;
      }
   }
}
//Density Pressure Condition
bool DensityPressureIntroConditions(DensityPressureIntro,Mass,GravityPull,int &OutputDensityPressureIntro){
   if (DensityPressureIntro.empty()){
      std::cout<<">>>Please Fill this...Try Again";
      return false;
   }
   std::stringstream ss(DensityPressureIntro);
   if (ss >> OutputDensityPressureIntro){
      char DensityPressureIntroRemaining;
      if (ss >> DensityPressureIntroRemaining){
         std::cout<<">>>Invalid Input...Try Again";
         return false;
      }
      else {
         if (OutputDensityPressureIntro == '1'){
            CylinderDensityPressure(Mass,GravityPull);
            return true;
         }
         else if (OutputDensityPressureIntro == '2'){
            CubeDensityPressure(Mass,GravityPull);
            return true;
         }
         else if (OutputDensityPressureIntro == '3'){
            CuboidDensityPressure(Mass,GravityPull);
            return true;
         }
         else if (OutputDensityPressureIntro == '4'){
            return true;
         }
         else if (OutputDensityPressureIntro == '5'){
            Home();
            return true;
         }
         else {
            std::cout<<">>>Select 1-4...Try Again";
            return false;
         }
      }
   }
}
//Special Case Conditions
bool SpecialCaseConditions(SpecialCase,Mass,GravityPull,int &OutputSpecialCase){
   if (SpecialCase.empty()){
      std::cout<<">>> Cant leave a blank space...Try Again";
      return false;
   }
   std::stringstream ss(SpecialCase);
   if (ss >> OutputSpecialCase){
      char SpecialCaseRemaining;
      if (ss >> SpecialCaseRemaining){
         std::cout<<">>> Select 1-4...Try Again";
         return false;
      }
      else {
         if (OutputSpecialCase == '1'){
            SyringeInstance();
            return true;
         }
         else if (OutputSpecialCase == '2'){
            PipeInstance();
            return true;
         }
         else if (OutputSpecialCase == '3'){
            BarometerInstance();
            return true;
         }
         else if (OutputSpecialCase == '4'){
            return true;
         }
         else if (OutputSpecialCase == '5'){
            DensityPressure();
            return true;
         }
         else if (OutputSpecialCase == '6'){
            HomeInstance();
            return true;
         }
         else {
            std::cout<<">>> Select 1-6...Try Again";
            return false;
         }
      }
   }
}
bool MechanicalPresssConditions(MechanicalPress,Mass,GravityPull,int &OutputMechanicalPress){
   if (MechanicalPress.empty()){
      std::cout<<">>> Cant leave a blank space";
      return false;
   }
   std::stringstream ss(MechanicalPress);
   if (ss >> OutputMechanicalPress){
      char MechanicalPressRemaining;
      if (ss >> MechanicalPressRemaining){
         std::cout<<">>> Select 1-4...Try Again";
         return false;
      }
      else {
         if (OutputMechanicalPress == '1'){
            HydralicPress();
            return true;
         }
         else  if (OutputMechanicalPress == '2'){
            HydralicPump();
            return true;
         }
         else if (OutputMechanicalPress == '3'){
            SiphoningInstance();
            return true;
         }
         else if (OutputMechanicalPress == '4'){
            HomeInstance();
            return true;
         }
         else if (OutputMechanicalPress == '5'){
            return true;
         }
         else {
            std::cout<<"Select 1-5...Try Again";
            return false;
         }
      }
   }
}

void HydralicPress(Mass,GravityPull){
   std::string  HydralicPressIntro;
   char HydraulicPressRemaining;
   while (true){
      std::cout<<">>> Hydraulic Press >>>\n1:Pressure Variables Calc\n2:Pressure Word Problem\n3:Main Menu\n>>> Your Selection :";
      std::getline(std::cin,HydraulicPressIntro);
      if (HydraulicPressIntroConditions(HydraulicPressIntro,HydraulicPressRemaining)){
         break;
      }
   }
   while (true){
      std::cout<<">>> Pressure Word Problem >>>\n>>> Each questions will be marked ";
   }


}




void DensityPressure(){
   double Mass;
   const double GravityPull = 9.81;
   int SpecialCase,MechanicalPress;
   std::cout<<"\n>>> Density & Pressure >>>\n>>>Remember pressure recqures;\n•Force\n•Area of contact\n>>>Density recquires;\n•Mass\n•Volume\n>>>Each Subtopic is dependent to its conditions.";
   while (true){
      std::cout<<"\n>>>Variables for this section;\n1:Cylinder\n2:Cube\n3:Cuboid\n4:Special Case\n5:Main Menu\n>>>Your Selection :";
      std::getline(std::cin,DensityPressureIntro);
      if (DensityPressureIntroConditions(DensityPressureIntro,Mass,GravityPull)){
         break;
      }
   }
   while (true){
      std::cout<<"\n>>> Special Case >>>;\n>>> These are pressures in hollow surface eg:\n1:Syringes\n2:Pipes\n3:Barometer\n4:Atmospheric Related Pressure\n5:Go Back\n6:Main Menu\n>>>Your Selection :";
      std::getline(std::cin,SpecialCase);
      if (SpecialCaseConditions(SpecialCase,Mass,GravityPull)){
         break;
      }
   }
   while (true){
      std::cout<<"\n>>> Mechanical Pressure >>>\n>>> Here are the attributes;\n1:Hydraulic Press/lift\n2:Hydraulic Pump\n3:Siphoning\n4:Main Menu\n5:Go Back\n>>> select :";
      std::getline(std::cin,MechanicalPress);
      if (MechanicalPressConditions(MechanicalPress,Mass,GravityPull)){
         break;
      }
   }
}
int main(){

   return 0;
}
