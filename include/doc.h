#pragma once
#include<iostream>
#include<string>

class Compent{
public:
    virtual void show()=0;
    std::string name;
};

class Gil:public Compent{
public:
    Gil(){
        this->name="null";
    }
    void show() override;
};

class doc:public Compent{
public:
    virtual void show()=0;
protected:
    Compent* com;
};

class minisk:public doc{
public:
    minisk(Compent* com){
        this->com=com;
    }
    void show() override;
};

class black:public doc{
public:
    black(Compent* com){
        this->com=com;
    }
    void show() override;
};