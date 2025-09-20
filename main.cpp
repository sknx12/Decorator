#include<iostream>
#include<string>
#include"doc.h"

using namespace std;

int main(){
    Compent *pg=new Gil();
    pg->show();
    black *pb=new black(pg);
    pb->show();
    minisk *pm=new minisk(pg);
    pm->show();
}