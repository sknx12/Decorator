#include<iostream>
#include<string>
#include"doc.h"
void Gil::show()  {
    std::cout<<this->name<<' '<<std::endl;
}
void minisk::show()  {
    this->name=this->com->name+ " minisk";
    std::cout<<this->name<<std::endl;
}
void black::show()  {
    this->name=this->com->name+ " black";
    std::cout<<this->name<<std::endl;
}