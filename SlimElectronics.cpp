
#include <iostream>
#include <strings>
#include <regex>

//Getting User valid inputs
std::string GetUserValidInputs(std::string Prompt,bool(*ConditionFunc)(const std::string&)){
   std::string UserInput;
   bool isValid = false;
   while (!isValid){
      std::cout<< Prompt;
      std::getline(std::cin,UserInput);
      if (ConditionFunc(UserInput)){
         isValid = true;
      }else{
         std::cout<<">>> %s is invalid\n";
         return false;
      }
   }
   return UserInput;
}

//Name conditions
bool NameConditions(const std::string& NameStr){
   if (NameStr.length() > 8 || NameStr.empty()){
      std::cout<<">>> Name Can't be empty and Shouldn't Exceed 8 Char";
      return false;
   }
   for (char c:str){
      if (!isalpha(c)){
         std::cout<<">>> Name should contain alphas ONLY";
         return false;
      }else{
         return true;
      }
   }
}
//Mobile Conditions
bool MobileNumberConditions(const std::string &MobStr){
   if (MobStr.length() != 9 || MobStr.empty()){
      std::cout<<">>> Mobile Number Can't be Empty and Should be Equal to 9";
      return false;
   }
   if (MobStr[0] != '1' || MobStr[0] != '7'){
      std::cout<<">>> Mobile Number Should begin with 1 or 7";
      return false;
   }
   for (char n :MobStr){
      if (!isdigit(n)){
         std::cout<<">>> Mobile number should contains numbers Only";
         return false;
      }else {
         return true;
      }
   }
}
//UserEmail conditions
bool UserEmailConditions(const std::string& EmailStr){
   if (EmailStr.empty()){
      std::cout<<">>> Email is recquired for Sign Up";
      return false;
   }
}
//UserPassword Conditions
bool UserPasswordConditions(const std::string& PasswordStr){
   if (PasswordStr.empty()){
      std::cout<<">>> Please Create a Password";
      return false;
   }
}

//Username Conditions
bool UsernameConditions (const std::string& UsernameStr){
}

//Date of Birth Conditions
bool DateOfBirthConditions(const std::string& DofBirthStr){
   if (DofBirthStr > 31 || DofBirthStr.empty()){
      std::cout<<">>> Please enter a valid Date";
      return false;
   }
   for (char DoB:DofBirthStr){
      if (!isdigit(DoB)){
         std::cout<<">>> Please enter a valid Date eg 1-31";
         return false;
      }else {
         return true;
      }
   }
}

//Month of Birth Condition
bool MonthOfBirthConditions(const std::string& MofBirthStr){
   if (MofBirthStr > 12 || MofBirthStr.empty()){
      std::cout<<">>> Please enter a valid Month ";
      return false;
   }
   for (char c: MofBirthStr){
      if (!isdigit(c)){
         std::cout<<">>> Please enter a valid Month eg 1-12";
         return false;
      }else{
         return true;
      }
   }
}

//Year of Birth Conditions
bool YearOfBirthConditions(const std::string& YofBirthStr){
   if (yofBirthStr.empty() || yofBirthStr.length() != 4){
      std::cout<<">>> Please enter the correct Year of Birth";
      return false;
   }
   for (char y: yofBirthStr){
      if (!isdigit(y)){
         std::cout<<">>> please enter a valid year eg 2026";
         return false;
      }else {
         int year = std::stoi(yofBirthStr);
         int AgeAllowed = 2026 - year;
         if (year >= 1940 && year <= 2026){
            if (AgeAllowed != 18){
               std::cout<<">>> You are too young to Sign up";
               return false;
            }else {
               return true;
            }
         }
      }
   }
}

bool UserRegistration(){
   bool isRegistered = false;
   std::string FirstName,Surname,Email,MobileNumber,Password,Date,Month,Year,Gender;
   std::cout<<">>>     Account SignUp     >>>";
