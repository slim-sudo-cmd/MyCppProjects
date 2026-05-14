
#include <iostream>
#include <strings>
#include <regex>

std::string GetUserValid(std::string Prompy,bool (*ConditionFunc)(const std::string&)){
   std::string UserInput ;
   bool isValid = false;
   while (!isValid){
      std::cout<< Prompt;
      std::getline(std::cin,UserInput);
      if (ConditionFunc(UserInput)){
         isValid = true;
      }
      else {
         std::cout<<">>> %s is Invalid...Try Again.\n",UserInput;
      }
   }
   return UserInput;
}
//Name conditions
bool NameConditions(const std::string &str){
   if (str.length() > 8 || str.empty()){
      std::cout<<">>> %s shouldn't be left out and contain Max 8 char.",str;
      return false;
   }
   for (char c:str){
      if (!isalpha(c))return false;
   }
   return true;
}

//phonenumber conditions
bool MobileConditions(const std::string& Phonestr){
   if (PhoneStr.length() != 9 || PhoneStr.empty()){
      std::cout<<">>> %s shouldn't be left out and contain 9 digits.",PhoneStr;
      return false;
   }
   if (PhoneStr[0] != '1' && PhoneStr[0] != '7'){
      std::cout<<">>> %s Should start with 1 or 7...Try again",PhoneStr;
      return false;
   }
   for (char p: PhoneStr){
      if (!isdigit(p))return false;
   }
   return true;
}

//Email Condtions
bool EmailConditions(const std::string& EmailStr){
   if (EmailStr.empty()){
      std::cout<<">>> Email is invalid (eg name@domain.com)...Try Again";
      return false;
   }
   const std::regex pattern(R"^([a-zA-Z0-9_+$]+@[a-zA-Z0-9_+$]+\.[a-zA-Z]{2,}$)");
   if (!std::regex_match(EumailStr,pattern)){
      std::cout<<">>> %s is invalid...Try Again",EmailStr;
      return false;
   }
   return true;
}

//Password Condtions
bool PasswordConditions(const std::string& PasswordStr){
}

//Day Conditions
bool DayConditions(const std::string& DayStr){

}

//Month Conditions
bool MonthConditions(const std::string MonthStr){

}

//Year Conditions
bool YearConditions(const std::string& YearStr){

}

//Email masking

// code sent

//Account Registration
void Registration(){
   std::cout<<"\n>>>    Account Creation    >>>\n";
   std::string FirstName = 
   }


}
