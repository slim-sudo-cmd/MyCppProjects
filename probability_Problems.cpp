
#include <iostream>
#include <string>
#include <unordered_map>
#include <ctype>

class registration {
   class account_Registration{};
   class account_login {};

};
class numerical {
   class jacobi_Iteration {};
   class simpsons_Rule {};
   class trapizodial_Rule {};
   class euler_Method {};
   class newton_Interpolation {};
};
class probability {
   class normal_Probability {};
   class binomial_Problems {
      public:
         template <typename B>
         B get_binomial_Inputs(std::string prompt,function<bool>(B)conditionFunc,std::string errMsg){
            B val;
            std::cout<<prompt;
            while (!std::cin >> prompt || !conditionFunc(val)){
               std::cout<<">>> "<<val<<" is Not Allowed !!"<<"\n"<<errMsg<<"\n";
               std::cin.clear();
               std::cin.ignore(1000,'\n');
               std::cin >> prompt;
            }
            return val;
         }
   };

   class poisson_Problems {
      public :
         template <typename T>
         T get_Poisson_Inputs(std::string prompt,function<bool>(T)conditionFunc,std::string errMsg){
            T val ;
            std::cout << prompt;
            while (!std::cin >> prompt || !conditionFunc(val)){
               std::cout<<">>>"<<val<<" is NOT Allowed !!.\n"<<errMsg<<"\n";
               std:;cin.clear();
               std::cin.ignore(1000,'\n');
               std::cin >> prompt;
            }
            return val;
         }
         bool poisson_Intro_Conditions(const int& poisson_Intro_Ptr){
            switch (poisson_Intro_Ptr){
               case 1:return generated_Problems();
               case 2:return solving_Variables();
               case 0:return home_Page();
               default:return false;
            }
         }
         void poisson_Intro(){
            std::cout<<"\n___________ Poisson Intro __________\n>>> Continue with ;";
            get_Poisson_Inputs<int>("\n>> 1: Generated Problems\n>> 2: Solving With Given Variables\n>> 0: Go Back\n\n>>> Que Option :",poisson_Intro_Conditions,">>> Enter a Valid Input !!");
         }

         bool poisson_Mean_Conditions(const double& poisson_Mean_Ptr){
            try {
               double val = std::stod(poisson_Mean_Ptr);
               return val;
            }
            catch (...){
               return false;
            }
         }

         bool poisson_probability_value_conditions(const double& poisson_value_Ptr){
            try {
               double val = std::stod(poisson_value_Ptr);
               return val;
            }
            catch (...){
               return false;
            }
         }

         void poisson_calculation(double mean_In,double probability_value_In){
         }

         void solving_Variables(){
            std::cout<<"\n___________ Solving With Variables ___________\n>>> We need the Following ;\n>> Mean\n>> X- Value /Variable range.\n";
            double poisson_Mean = get_Poisson_Inputs<double>("\n>>> Enter Your Mean/Average value :",poisson_Mean_Conditions,">>> Enter a Valid Mean.");
            double poisson_probability_Value = get_Poisson_Inputs<double>("\n>>> X- value /range :",poisson_probability_value_conditions,">>> Enter a valid Probability Value !!");
            
         }
   };
};
class account {
   class account_Delete {};
   class account_Retrieve {};
   class account_LoginInfo {};

};





int main (){

   return 0;
}
