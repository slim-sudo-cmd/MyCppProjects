

#include <iostream>
#include <unordered_map>
#include <string>
#include <vector>




int main(){
   static const std::unordered_map<std::string,std::string> Slim_In;
   Slim_In.insert(std::make_pair("Slim","Active"));
   Slim_In.insert(std::make_pair("Age",22));
   Slim_In.insert(std::make_pair("Area","Rongai"));

   for (const auto& name: Slim_In){
      std::cout<<">>> "<<name.first<<"->> "<<name.second<<"\n";
   }

   return 0;
}
