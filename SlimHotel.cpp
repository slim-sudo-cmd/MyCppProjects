#include <vector>
#include <map>
#include <iostream>
#include <string>




std::string GetUserInput(std::string Prompt,bool (*ConditionFunc)(const std::string&)){
   std::string UserInput;
   while (true){
      std::cout<< Prompt;
      std::getline(std::cin,UserInput);
      if (ConditionFunc(UserInput)){
         return UserInput;
      }
      else {
         std::cout<<">>> " << UserInput <<" is Invalid !!";
      }
   }
}


//Needs Name,Email,Password & Date of birth

//Name Validation First & Last Name
//First Name
bool FirstNameConditions(const std::string &FirstnameStr){
   if (FirstnameStr.empty() || FirstnameStr.length() > 10){
      std::cout<<">>> Name Should have a Max of 10 Chars\n";
      return false;
   }
   for (char f : FirstnameStr){
      if (!isalpha(f)){
         std::cout<<">>> Name Should Contain Alphas Only.\n";
         return false;
      }
   }
   return true;
}
//Second Name
bool SecondNameConditions(const std::string &SurnameStr){
   if (SurnameStr.empty() || SurnameStr.length() > 10){
      std::cout<<">>> Name Should have Max of 10 Chars\n";
      return false;
   }
   for (char s : SurnameStr){
      if (!isalpha(s)){
         std::cout<<">>> Name Should Contain Alphas Only.\n";
         return false;
      }
   }
   return true;
}
//Phone number
bool PhoneNumberConditions(const std::string& PhoneStr){
   if (PhoneStr.empty() || PhoneStr.length() != 9){
      std::cout<<">>> Phone No should have 9 Characters.\n";
      return false;
   }
   if (PhoneStr[0] != '1' && PhoneStr[0] != '7'){
      std::cout<<">>> Phone No should begin with 7 or 1\n";
      return false;
   }
   for (char p : PhoneStr){
      if (!isdigit(p)){
         std::cout<<">>> Phone Number should contains Only Digits\n";
         return false;
      }
   }
   return true;
}
//Email
bool EmailConditions(const std::string& EmailStr){
   static const std::regex EmailPattern (R"(^[\w\.-]+@[\w\.-]+\.[a-zA-Z]{2,6}$)");
   if (EmailStr.empty()){
      std::cout<<">>> Enter an Email to Proceed\n";
      return false;
   }
   if (std::regex_match(EmailStr,EmailPattern)){
      return true;
   }
   std::cout<<">>> Invalid Email.\n";
   return false;
}
//Password
bool PasswordConditions(const std::string& PasswordStr){
   if (PasswordStr.empty()){
      std::cout<<">>> Create a Login Password to Proceed\n";
      return false;
   }
   static const std::regex PasswordPattern (R"(^(?=.*[a-z])(?=.*[A-Z])(?=.*\d)(?=.*[@#$&&+*]){8,}$)");
   if (std::regex_match(PasswordStr,PasswordPattern)){
     return true;
   }
   std::cout<<">>> Create a Strong Password\n";
   return false;
}
//Date of birth
bool DateOfBirthConditions(const std::string& DofBStr){
   try {
      int Val = std::stoi(DofBStr);
      if (Val < 1 || Val > 31){
         std::cout<<">>> Invalid day range";
         return false;
      }
   }
   catch (...){
      std::cout<<">>> Thats not a Number!";
      return false;
   }
}
//Month of Birth
bool MonthOfBirthConditions(const std::string& MofBStr){
   try {
      int Val = std::stoi(MofBStr);
      if (Val < 1 || Val > 12){
         std::cout<<">>> Invalid Month Range !!";
         return false;
      }
   }
   catch (...){
      std::cout<<">>> Enter a valid Number!!";
      return false;
   }
}
//Year Validation
bool YearOfBirth(const std::string& YofBStr){
   try {
      int Val = std::stoi(YofBStr);
      if (Val < 1940 || Val > 2008){
         std::cout<<">>> Invalid Year Range !!";
         return false;
      }
   }
   catch (...){
      std::cout<<">>> Enter a valid Number !!";
      return false;
   }
}

//Dictionary for User Data
void UserDataDetails(){
   struct UserRegistrationData{
      //List of whag we need key and validation function
      std::string key;
      bool (*Func)(const std::string&);
   };
   std::vector<UserRegistrationData> task = {
      {"First Name",FirstNameConditions},
      {"Surname",SecondNameConditions},
      {"Mobile No",PhoneNumberConditions},
      {"Email",EmailConditions},
      {"Password",PasswordConditions},
      {"DOB",DateOfBirthConditions},
      {"MOB",MonthOfBirthConditions},
      {"YOB",YearOfBirthConditions}
   };
}

//All 



void AccountRegistration(){
   std::cout<<"\n__________ Account SignUp __________\n\n";
 






}
void AccountLogin(){
   std::cout<<"\n__________ Account Login __________\n";
}



int main(){


   return 0;
}
