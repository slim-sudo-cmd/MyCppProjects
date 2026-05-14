
#include <ranges>
#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <string>



class UserRegistration{
   public:
      struct UserData {
         std::string FirstName,Surname,Email,Password;
         int PhoneNumber,D_of_Birth,M_of_Birth,Y_of_Birth;
      };
      //Connecting To Data base
      std::unordered_map<std::string UserData> UserDataBase;

      template <typename T>
      T GetUserRegistration(std:;string Prompt,function<bool>(T)Conditions,std::string ErrMsg,UserDataDetails,std::string key){
         T val;
         std::cout<< Prompt;
         while (!std::cin >> Prompt || !Conditions(val)){
            std::cout<<"\n"<<ErrMsg<<"\n";
            std::cin.clear();
            std::cin.ignore(1000,'\n');
            std::cin >> Prompt;
         }
         UserDataDetails.insert(key) = Val;
         return val;
      }


      //First name conditions
      bool FirstNameConditions(const std::string& FirstNameStr){
         if (FirstNameStr.empty() || FirstNameStr.length() > 10){
            std::cout<<">>> Name Needed Should have Max Char 10.";
            return false;
         }
         for (char f:FirstNameStr){
            if (!isalpha(f)){
               std::cout<<">>> Name Should Contain Letters Only";
               return false;
            }
         }
         return true;
      }
      //Surname conditions
      bool SurnameConditions(const std::string& SurnameStr){
         if (SurnameStr.empty() || SurnameStr.length() > 10){
            std::cout<<">>> Name Needed Should have Max Char 10";
            return false;
         }
         for (char s:SurnameStr){
            if (!isalpha(s)){
               std::cout<<">>> Name Should Contain Letters Only";
               return false;
            }
         }
         return true;
      }
      //Phone No Conditions
      bool PhoneNumberConditions(const int& PhoneNoStr){
         if (PhoneNoStr.empty() || PhoneNoStr.length() != 9){
            std::cout<<">>> Phone Number Needed Should Have Max 9 Digits";
            return false;
         }
         if (PhoneNoStr[0] != 1 && PhoneNoStr[0] != 7){
            std::cout<<">>> Number Should Begin with 1 or 7";
            return false;
         }
         for (char p:PhoneNoStr){
            if (!isdigit(p)){
               std::cout<<">>> Enter a valid Phone Number.";
               return false;
            }
         }
         return true;
      }
      //Email Conditions
      bool EmailConditions(const std::string& EmailStr){
         try {
            static const std::regex EmailPattern (R("^[\w\.-]+@[\w\.-]+\.[a-zA-Z]{2,6}$"));
            if (!std::regex_match(EmailStr,EmailPattern)){
               std::cout<<">>> Invalid Email Issued";
               return false;
            }
         }
         catch (...){
            std::cout<<">>> Enter Corresponding Email.";
            return false;
         }
      }
      //Password Conditions
      bool PasswordConditions(const std::string& PasswordStr){
         try {
            static const std::regex PasswordPattern (R("^(?=.*[A-Z_+])(?=.*[a-z_+])(?=.*\d)(?=.*[@#$&_€¥π£§∆÷%*])"));
            if (!std::regex_match(PasswordStr,PasswordPattern)){
               std::cout<<">>> Create a Strong Password.";
               return false;
            }
         }
         catch (...){
            std::cout<<">>> Enter a Corresponding Password";
            return false;
         }
      }
      //Date of Birth Condition
      bool DofBirthCondition(const int& DoBStr){
         try {
            if (DofBStr < 1 || DofBStr > 31){
               std::cout<<">>> Invalid Date Range !!";
               return false;
            }
         }
         catch (...){
            std::cout<<">>> Enter a Corresponding Date !!";
            return false;
         }
      }
      //Month of Birth Condition
      bool MofBirthCondition(const int& MofBStr){
         try {
            if (MofBStr < 1 || MofBStr > 12){
               std::cout<<">>> Invalid Month Range !!";
               return false;
            }
         }
         catch (...){
            std::cout<<">>> Enter a Corresponding Month";
         }
      }
      //Year of Birth Conditions
      bool YofBirthCondition(const int& YofBStr){
         try {
            if (YofBStr < 1940 || YofBStr > 2008){
               std::cout<<">>> Invalid Year Range !!";
               return false;
            }
         }
         catch (...){
            std::cout<<">>> Enter a valid Corresponding Year !!";
            return false;
         }
      }
      //Username conditions
      bool UsernameCondition(const std::string& UsrStr){
         if (UserData.find(UsrStr) != UserData.end()){
            return false;
         }
         return true;
      }
      //UserRegistration Intro
      void CreateAccount(){
         std::cout<<"\n__________ Account Sign Up __________\n";
         std::string User = GetUserRegistration<std::string>("\n>>> Create Username :",UsernameCondition,">>> Ooops Username Already in Use !!")
         }else{
            UserData[User].FirstName = GetUserRegistration<std::string>("\n>>> First Name :",FirstNameConditions,">>> Enter valid Name.");
            UserData[User].Surname = GetUserRegistration<std::string>("\n>>> Surname :",SurnameConditions,">>> Enter valid Name");
            UserData[User].PhoneNumber = GetUserRegistration<int>("\n>>> Mobile Number\n> +254:",PhoneNumberConditions,"Enter valid Phone Number");
            UserData[User].Email = GetUserRegistration<std::string>("\n>>> Email :",EmailConditions,">>> Enter valid Email.");
            UserData[User].Password = GetUserRegistration<std::string>("\n>>> Create Password:",PasswordConditions,">>> Enter valid Password");
            UserData[User].DateOfBirth = GetUserRegistration<int>("\n>>> Birth Date eg...1-31:",PhoneNumberConditions,"Enter valid Date");
            UserData[User].MonthOfBirth = GetUserRegistration<int>("Birth Month eg...1-12",MofBirthCondition,">>> Enter valid Month");
            UserData[User].YearOfBirth = GetUserRegistration<int>("\n>>> Birth Year :",YofBirthCondition,">>> Enter a valid year");
            return AccountLogin();
         }
      }

      //Account Sign Up
      void AccountLogin(){
         std::cout<<"\n__________ Account Login __________\n";
         
      }







}
class Home : private UserRegistration{
   public:
      template <typename C>
      C Get_Home_Inputs(std::string Prompt,function<bool>(C)Conditions,std::string ErrMsg){
         C val;
         while (!std::cin >> Prompt || !Conditions(val)){
            std::cout<<"\n"<<ErrMsg<<"\n";
            std::cin.clear();
            std::cin.ignore(1000,'\n');
            std::cin >> Prompt;
         }
         return val;
      }

      //Home Intro Conditions
      bool Home_Intro_Conditions(const int& Home_Intro_Str){
         switch (Home_Intro_Str){
            case 1:return Cars_Categories();
            case 2:return Chart();
            case 3: return WishList();
            case 4: return Account_Setting();
            default: return false;
         }
      }
      //Home Intro
      void Good_Home_intro(){
         std::cout<<"\n__________ Mesh's Mall __________\n";
         std::unordered_set<std::string> Menu = {"Shop with Us","Chart","Wish List","Account Setting","Logout"}
         for (const auto& [index,men],std::views::std::enumerate(Menu)){
            std::cout<<">> "<<index +1<<": "<<Menu<<"\n";
         }
         Get_Home_Inputs<int>("\n>>> Option :",Home_Intro_Conditions,">>> Enter a valid Input");
      }
      //Good category conditions and returns
      bool Goods_Categories_Conditions(const int& goodStr){
         switch (goodStr){
            case 1:return AvailableCars();
            case 2:return none;
            default :return false;
         }
      }
      void Goods_Categories(){
         std::unordered_set<std::string> Car_Categories_In = {"Electronic Products","Cars","Fashion","Cosmetics","Beuaty & Dressing","Phones & Accessories","Wood Work Products","Plumbing Products"};
         std::cout<<"\n__________ Goods Categories __________\n>>> List of available Car Brands\n";
         for (const auto &[index,Good]:std::views::std::enumerate(Goods_Categories_In)){
            std::cout<<">>"<<index +1<<": "<<Good"\n";
         }
         Get_Home_Input<int>("\n>>Que Category:",Goods_Categories_Conditions,">>> Enter a valid input\n");

      }
}
class Electronic {
   public :
      bool electronic_Conditions(const int& electronicStr){
         switch (electronicStr){
            case 1:return phone_Intro();
            case 2:return tablet_Intro();
            case 3:return television_Intro();
            case 4:return fridge_Intro();
            case 5:return microwave_Intro();
            case 6:return heating_Products_Intro();
            default:return false;
         }
      }
      void electronic_Intro(){
         std::cout<<"\n__________ Electronic Products ___________\n";
         std::unordered_set <std::string> electronic_Products = {"Phones","Tablet","Television","Fridges","Microwave","Heating Products"};
         for (const auto& [index,electronic]:std::views::std::enumerate(electronic_Products)){
            std::cout<<">>> "<<index +1 <<": "<<electronic <<"\n";
         }
         GetElectronic_Inputs<int>("\n>>> Que Electronic :",electronic_Conditions,">>> Enter valid Electronic Product.");
      }
      class Phones {
         public:
            bool phoneCategory_Conditions(const int& phone_Str){
               switch (phone_Str){
                  case 1:return samsung_Phones();
                  case 2:return iphone_Phones();
                  case 3:return xiaomi_Phones();
                  case 4:return vivo_Phones();
                  case 5:return oppo_Phones();
                  case 6:return huawei_Phones();
                  case 7:return tecno_Phones();
                  case 8:return infinjx_Phones();
                  default :return false;
            }
            //samsung Phones Conditions
            bool samsungPhones_Conditions(const int& samsungPhones_Str){
               switch (samsungPhones_Str){
                  case 1:return samsung_S_series();
                  case 2:return samsung_A_series();
                  case 3:return samsung_M_series();
                  case 4:return samsung_F_series();
                  case 5:return samsung_Fe_series();                                                                  case 3:return tcl_Tv();
                  default :return false;
            }
            void phone_Intro(){
               std::cout<<"\n__________ Phone Category ___________\n";
               std::unordered_set <std::string> phone_List = {"Samsung","Iphone","Xiaomi","Vivo","Oppo","Huawei","Tecno","Infinix"};
               for (const auto& [index,phones]:std::views::std::enumerate(phone_List)){
                  std::cout<<">> "<<index +1<<": "<<phones<<"\n";
               }
               phone_Inputs<int>("\n>> 0: Go Back\n\n>>> Que Phone Brand :",phoneCategory_Conditions,">>> Enter a valid Input.");
            }
            void samsung_A_series(){
               static const std::vector<std::string>samsung_A_series_In = {"","","",""};
            }
            void samsung_Phones(){
               std::cout<<"\n__________ Samsung Phones __________\n\n>>> Here is the available Category ;";
               static const std::vector<std::string> samsung_Category = {"S - series","A - series","M - series","F - series","Fe - series"};
               for (const int& [index,samsung_Cat]:std::views::std::enumerate(samsung_Category)){
                  std::cout<<">> "<<index+1<<": "<<samsung_Cat<<"\n";
               }
               phone_Inputs<int>("\n>> 0: Go Back\n\n>>> Que Category :",samsungPhones_Conditions,">>> Enter a valid Input !!");
            }
            bool infinix_Phones_Conditions(const int& infinixCat_Str){
               switch (infinixCat_Str){
                  case 1:return zero_Series();
                  case 2:return gt_Series();
                  case 3:return note_Series();
                  case 4:return hot_Series();
                  case 5:return smart_Series();
                  case 0:return phone_Intro();
                  default :return false;
               }
            }
            void iphone_Phones(){
               std::cout<<"\n__________ Samsung Phones __________\n\n>>> Here is the available Category ;";
               std::unordered_set <std::string> samsung_Category = {"S - series","A - series","M - series","F - series","Fe - series"};
               for (const int& [index,samsung_Cat]:std::views::std::enumerate(samsung_Category)){
                  std::cout<<">> "<<index+1<<": "<<samsung_Cat<<"\n";
               }
               GetElectronic_Inputs<int>("",samsungPhones_Conditions,">>> Enter a valid Input !!");
            }

            bool infinix_Phones_Conditions(const int& infinixCat_Str){
               switch (infinixCat_Str){
                  case 1:return zero_Series();
                  case 2:return gt_Series();
                  case 3:return note_Series();
                  case 4:return hot_Series();
                  case 5:return smart_Series();
                  case 0:return phone_Intro();
                  default :return false;
               }
            }
            void xiaomi_Phones(){
            std::cout<<"\n__________ Samsung Phones __________\n\n>>> Here is the available Category ;";
               std::unordered_set <std::string> samsung_Category = {"S - series","A - series","M - series","F - series","Fe - series"};
               for (const int& [index,samsung_Cat]:std::views::std::enumerate(samsung_Category)){
                  std::cout<<">> "<<index+1<<": "<<samsung_Cat<<"\n";
               }
               GetElectronic_Inputs<int>("",samsungPhones_Conditions,">>> Enter a valid Input !!");
            }
             bool infinix_Phones_Conditions(const int& infinixCat_Str){
               switch (infinixCat_Str){
                  case 1:return zero_Series();
                  case 2:return gt_Series();
                  case 3:return note_Series();
                  case 4:return hot_Series();
                  case 5:return smart_Series();
                  case 0:return phone_Intro();
                  default :return false;
               }
            }
            void vivo_Phones(){
                std::cout<<"\n__________ Samsung Phones __________\n\n>>> Here is the available Category ;";
               std::unordered_set <std::string> samsung_Category = {"S - series","A - series","M - series","F - series","Fe - series"};
               for (const int& [index,samsung_Cat]:std::views::std::enumerate(samsung_Category)){
                  std::cout<<">> "<<index+1<<": "<<samsung_Cat<<"\n";
               }
               GetElectronic_Inputs<int>("",samsungPhones_Conditions,">>> Enter a valid Input !!");
            }
            bool infinix_Phones_Conditions(const int& infinixCat_Str){
               switch (infinixCat_Str){
                  case 1:return zero_Series();
                  case 2:return gt_Series();
                  case 3:return note_Series();
                  case 4:return hot_Series();
                  case 5:return smart_Series();
                  case 0:return phone_Intro();
                  default :return false;
               }
            }
            void oppo_Phones(){
                 std::cout<<"\n__________ Samsung Phones __________\n\n>>> Here is the available Category ;";
               std::unordered_set <std::string> samsung_Category = {"S - series","A - series","M - series","F - series","Fe - series"};
               for (const int& [index,samsung_Cat]:std::views::std::enumerate(samsung_Category)){
                  std::cout<<">> "<<index+1<<": "<<samsung_Cat<<"\n";
               }
               GetElectronic_Inputs<int>("",samsungPhones_Conditions,">>> Enter a valid Input !!");
            }
             bool infinix_Phones_Conditions(const int& infinixCat_Str){
               switch (infinixCat_Str){
                  case 1:return zero_Series();
                  case 2:return gt_Series();
                  case 3:return note_Series();
                  case 4:return hot_Series();
                  case 5:return smart_Series();
                  case 0:return phone_Intro();
                  default :return false;
               }
            }
            void huawei_Phones(){
                std::cout<<"\n__________ Samsung Phones __________\n\n>>> Here is the available Category ;";
               std::unordered_set <std::string> samsung_Category = {"S - series","A - series","M - series","F - series","Fe - series"};
               for (const int& [index,samsung_Cat]:std::views::std::enumerate(samsung_Category)){
                  std::cout<<">> "<<index+1<<": "<<samsung_Cat<<"\n";
               }
               GetElectronic_Inputs<int>("",samsungPhones_Conditions,">>> Enter a valid Input !!");
            }
            //Tecno
            bool infinix_Phones_Conditions(const int& infinixCat_Str){
               switch (infinixCat_Str){
                  case 1:return zero_Series();
                  case 2:return gt_Series();
                  case 3:return note_Series();
                  case 4:return hot_Series();
                  case 5:return smart_Series();
                  case 0:return phone_Intro();
                  default :return false;
               }
            }
            void tecno_Phones(){
               std::cout<<"\n__________ Tecno Phones __________\n\n>>> Here is the available Category ;";
               static const std::vector<std::string> tecno_Category = {"S - series","A - series","M - series","F - series","Fe - series"};
               for (const int& [index,tecno_Cat]:std::views::std::enumerate(tecno_Category)){
                  std::cout<<">> "<<index+1<<": "<<tecno_Cat<<"\n";
               }
               phone_Inputs<int>("\n>> 0: Go Back\n\n>>> Que Category :",tecnoPhones_Conditions,">>> Enter a valid Input !!");
            }
            //Conditions and linking
            bool infinix_Phones_Conditions(const int& infinixCat_Str){
               switch (infinixCat_Str){
                  case 1:return zero_Series();
                  case 2:return gt_Series();
                  case 3:return note_Series();
                  case 4:return hot_Series();
                  case 5:return smart_Series();
                  case 0:return phone_Intro();
                  default :return false;
               }
            }
            void infinix_Phones(){
               std::cout<<"\n__________ Infinix Phones __________\n\n>>> Here is the available Category ;";
               static const std::vector<std::string> infinix_Category = {"Zero Series","Gt Series (Gaming)","Note Series","Hot Series","Smart Series"};
               for (const int& [index,infinix_Cat]:std::views::std::enumerate(infinix_Category)){
                  std::cout<<">> "<<index+1<<": "<<infinix_Cat<<"\n";
               }
               phone_Inputs<int>("\n>> 0: Go Back\n\n>>> Que Category :",infinix_Phones_Conditions,">>> Enter a valid Input !!");
            }
         };
      //Tablet Introduction
      class Tablet {
      }
      void tablet_Intro(){}
      class Television {
         public:
            bool tv_ProductsConditions(const int& tv_Products_Str){
               switch (tv_Products_Str){
                  case 1:return samsung_Tv();
                  case 2:return hisense_Tv();
                  case 3:return gld_Tv();
                  case 1:return lg_Tv();
                  case 2:return sony_Tv();
                  case 3:return tcl_Tv();
                  default :return false;
               }
            }
            void television_Intro(){
               std::cout<<"\n__________ Television Category __________\n";
               std::unordered_set <std::string> tv_Brands = {"Samsung","Hisense","Gld","Lg","Sony","Tcl"};
               for (const auto& [index,tv_In] : std::views::std::enumerate(tv_Brands)){
                  std::cout<<""<<index+1<<" :"<<tv_In<<"\n";
               }
               GetElectronic_Inputs<int>(">>> Que Tv Brand :",tv_ProductsConditions,">>> Enter valid Input");
            }
         };
      class Fridge{
         public :
            inline static const
            bool fridge_Intro_Conditions(const int& fridge_Str){
               switch (fridge_Str){
                  case 1:return samsung_Fridge();
                  case 2:return hisense_Fridge();
                  case 3:return lg_Fridge();
                  case 4:return ramtoms_Fridge();
                  case 5:return mika_Fridge();
                  case 6:return bosch_Fridge();
                  case 7:return von_Fridge();
                  default :return false;
               }
            }
            void fridge_Intro(){
               std::cout<<"\n__________ Fridge Category __________\n";
               static const std::vector<std::string>fridge_Cat = {"Samsung","Hisense","Lg","Ramtoms","Mika","Bosch","Von"};
               for (const auto&[index,fridges]: std::views::std::enumerate(fridge_Cat)){
                  std::cout<<">> "<<index+1<<": "<<fridges<<"\n";
               }
               GetFridgeInputs<int>(">>> Que Fridge Brand :",fridge_Intro_Conditions,">>> Enter a valid Input.");
            }
            //Genesis of samsung fridges
            bool samsungFridge_Conditions(const int& samsungFridge_Str){
               switch (samsungFridge_Str){
                  case 1:return bespoke_Category();
                  case 2:return standard_Category();
                  case 3:return familyhub_Category();
                  default :return false;
               }
            }
            void samsung_Fridges(){
               std::cout<<"\n__________ Samsung Fridges __________\n";
               static const std::vector<std::string> samsungFridge_In ={"Bespoke","Standard/Classic","Family Hub"};
               for (const auto& [index,fridge]:std::views::std::enumerate(samsungFridge_In)){
                  std::cout<<">> "<<index+1<<": "<<fridge<<"\n";
               }
               GetFridgeInputs<>(">>> Que Category :",samsungFridge_Conditions,">>> Enter a valid Input !!");
            }
            //Genesis of hisense fridges
            void hisense_Fridges(){
            std::cout<<"\n__________ Samsung Fridges __________\n";
               static const std::vector<std::string> samsungFridge_In ={"Bespoke","Standard/Classic","Family Hub"};
               for (const auto& [index,fridge]:std::views::std::enumerate(samsungFridge_In)){
                  std::cout<<">> "<<index+1<<": "<<fridge<<"\n";
               }
               GetFridgeInputs<>(">>> Que Category :",samsungFridge_Conditions,">>> Enter a valid Input !!");
            }
            //Genesis of lg fridges
            void lg_Fridges(){
             std::cout<<"\n__________ Samsung Fridges __________\n";
               static const std::vector<std::string> samsungFridge_In ={"Bespoke","Standard/Classic","Family Hub"};
               for (const auto& [index,fridge]:std::views::std::enumerate(samsungFridge_In)){
                  std::cout<<">> "<<index+1<<": "<<fridge<<"\n";
               }
               GetFridgeInputs<>(">>> Que Category :",samsungFridge_Conditions,">>> Enter a valid Input !!");
            }
            //Genesis of ramtoms
            void ramtoms_Fridges(){
             std::cout<<"\n__________ Samsung Fridges __________\n";
               static const std::vector<std::string> samsungFridge_In ={"Bespoke","Standard/Classic","Family Hub"};
               for (const auto& [index,fridge]:std::views::std::enumerate(samsungFridge_In)){
                  std::cout<<">> "<<index+1<<": "<<fridge<<"\n";
               }
               GetFridgeInputs<>(">>> Que Category :",samsungFridge_Conditions,">>> Enter a valid Input !!");
            }
            //Genesis of Mika fridges
            void mika_Fridges(){
             std::cout<<"\n__________ Samsung Fridges __________\n";
               static const std::vector<std::string> samsungFridge_In ={"Bespoke","Standard/Classic","Family Hub"};
               for (const auto& [index,fridge]:std::views::std::enumerate(samsungFridge_In)){
                  std::cout<<">> "<<index+1<<": "<<fridge<<"\n";
               }
               GetFridgeInputs<>(">>> Que Category :",samsungFridge_Conditions,">>> Enter a valid Input !!");
            }
            //Genesis of bosch fridges
            void bosch_Fridges(){
            std::cout<<"\n__________ Samsung Fridges __________\n";
               static const std::vector<std::string> samsungFridge_In ={"Bespoke","Standard/Classic","Family Hub"};
               for (const auto& [index,fridge]:std::views::std::enumerate(samsungFridge_In)){
                  std::cout<<">> "<<index+1<<": "<<fridge<<"\n";
               }
               GetFridgeInputs<>(">>> Que Category :",samsungFridge_Conditions,">>> Enter a valid Input !!");
            }
            //Genesis of von Fridges
            bool vonFridge_Conditions(const int& vonFridge_Str){
               switch (vonFridge_Str){
                  case 1:return von_Mini_Fridges();
                  case 2:return von_Single_Door_Fridges();
                  case 3:return von_Double_Door_Fridges();
                  case 4:return von_Bottom_Mount_Fridges();
                  case 5:return von_Side_By_Side_Fridges();
                  default :return false;
               }
            }
            void von_Fridges(){
             std::cout<<"\n__________ Von Fridges __________\n";
               static const std::vector<std::string> vonFridge_In ={"Mini","Single Door","Double Door","Bottom Mount Freezer","Side-by-side & Multi-Door"};
               for (const auto& [index,fridge]:std::views::std::enumerate(vonFridge_In)){
                  std::cout<<">> "<<index+1<<": "<<fridge<<"\n";
               }
               GetFridgeInputs<>(">>> Que Category :",vonFridge_Conditions,">>> Enter a valid Input !!");
            }

      };
      class Microwave{
      };
      class Heating_Products{
      };
};
class Wood_Works{
};
class Plumbing {
};

class Cars : public Home{
   public:
      std::string Model;
      std::string Brand;
      std::string PlateNo;
      std::unordered_set<std::string> BrandSet = {"Benz","Bmw","Audi","Porsche","Byd","Range Rover","Toyota","Mazda"};

      template <typename T>
      T GetUserInputs(std::string Prompt,function<bool(T)>Condition,std::string Err_Msg){
         T val ;
         std::cout << Prompt;
         while (!std::cin >> val || !Condition(val)){
            std::cout<<"\n"Err_Msg<<"\n";
            //clear buffer
            std::cin.clear()
            std::cin.ignore(1000,'\n')
            std::cout<< Prompt;
         }
         return val;
      }

      //Car Brand in Stock
      bool AvailableCarsConditions(const int& AvailCarStr){
         switch (AvailCarStr){
            case 1:return BenzInStock();
            case 2:return BmwInStock();
            case 3:return AudiInStock();
            case 4:return PorscheInStock();
            case 5:return BydInStock();
            case 6:return RangeRoverInStock();
            case 7:return ToyotaInStock();
            case 8:return MazdaInStock();
            default:return false;
         }
      }
      void AvailableCars(const std::unordered_set<std:;string>& BrandSet){
         std::cout<<"\n__________ On Sale Cars __________\n";
         for (const auto& [index,brand]: std::views::std::enumerate(Brandset)){
            std::cout<<">>> "index +1 << ":"Brand<<"\n";
         }
         GetUserInput<int>("\n>>> Option ;",AvailableCarsConditions,">>> Invalid Input !!");
      }
};

class Mercedes : public Cars{
   public:
      template <typename B>
      B GetBenzInputs(std::string Prompt,function<bool>(B)Conditions,std::string ErrMsg){
         B val;
         std::cout<< Prompt;
         while (!std::cin >> Prompt || !Conditions(val)){
            std::cout<<"\n"<<ErrMsg<<"\n";
            std::cin.clear();
            std::cin.ignore(1000,'\n');
            std::cin >> Prompt;
         }
         return val;
      }
      void BenzInStock(){
         std::cout<<"\n__________ Benz Category __________\n";
         int BenzCategory = GetUserInput<int>("\n>>> Mercedes Categories;\n>> 1: Sedan classes (A-s)\n>> 2: Suv Line Up\n>> 3: Electric Line Up\n>> 4: Specialised Units\n>>> Option :",BenzInStockCondítions,">>> Select valid Input");
      }
      //Benz Sedan Intro
      bool BenzSedanConditions(const int& ClassSelStr){
         switch (ClassSelStr){
            case 1:return BenzAclass();
            case 2:return BenzEClass();
            case 3:return BenzCClass();
            case 3:return BenzSClass();
            default:return false;
         }
      }
      //Benz A class Conditions
      bool BenzAclass_Conditions(const int& Aclass_Str){
         switch (Aclass_Str){
            case 1:return A_OneEighty();
            case 2:return A_TwoHundred();
            case 3:return A_TwoFifty();
            case 4:return A_TwoTwenty();
            case 5:return A_OneEightyD();
            case 6:return A_TwoFiftyE();
            default :return false;
         }
      }
      void BenzAClass(){
         std::unordered_set<std::string>AclassList = {"A 180","A 200","A 250","A 220","A 180/200d","A 250e"};
         std::cout<<"\n__________ Benz A Class Category __________\n";
         for (const auto& [index,Aclass]:std::views::std::enumerate(AclassList)){
            std::cout<<">> "<<index +1<<":"<<Aclass<<"\n";
         }
         GetBenzInputs<int>(">>> Que A Class :",BenzAclass_Conditions,">>> Enter valid input !!");
      }
      //A 180 conditions
      void A_OneEighty(){
         std::cout<"\n__________ Model : A 180 __________\n";
      }

      void BenzSedanIntro(){
         std::cout<<"\n__________ Benz Sedans __________\n\n>>> Available Sedan's;\n";
         std::unordered_set<std::string> BenzSedans = {"A - Class","E - Class","C - Class","S - Class"};
         for (const auto& [index,sedan]:std::views::std::enumerate(BenzSedans)){
            std::cout<<">>"index+=1<<":"<<std::toupper(sedan[0])<<"\n";
         }
         int ClassSelection = GetBenzInputs<int>(">>> Which Class :",BenzSedanConditions,">>> Enter a valid Input");

      }






      //Benz Suv Intro
      void BenzSuvIntro(){}
      //Benz Electric Intro
      void BenzElectricIntro(){}
      //Benz Specialized Intro
      void BenzSpecializedIntro(){}

};
class BmwCars : public Home{
   public:
      template <typename B>
      B GetBimaInputs(std::string Prompt,function<bool>(B)Conditions,std::string ErrMsg){
         B Val;
         std::cout<< Prompt;
         while (!std::cin >> Prompt || !Conditions(Val)){
            std::cout<<"\n"<<ErrMsg<<"\n";
            std::cin.clear();
            std::cin.ignore(1000,'\n');
            std::cin >> Prompt;
         }
         return Val;
      }







}
class AudiCars{
};
class BmwCars{
   public:

};
class AudiCars{
};
class BmwCars{
   public:

};
class AudiCars{
};
