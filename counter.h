#ifndef COUNTER_H
#define COUNTER_H
#include <iostream>

 class Counter{
 private:
   
   int value_;
   int min_;
   int max_;
   
   //Funcion para mantener los limites
   void check_limits();
   
 public:
 
 //1.Constructor
 Counter(int initial_value=0, int min_value=0, int max_value=1000);
 
 //2.Getters
 int Get() const {return value_;}
 int GetMin() const{return min_;}
 int GetMax() const{return max_;}
 
 //Operadores de asignacion
 //(=)
 Counter& operator=(const Counter& other);
 Counter& operator=(int value);
 //(++) y (--)  
 //(Prefijo (&)=al devolver el objeto despues de incrementarlo)
 //(Sufijo sin &=al devolver el valor antes de incrementarlo
 Counter& operator++();//prefijo
 Counter operator++(int);//sufijo
 Counter& operator--();//prefijo
 Counter operator--(int);//sufijo
 
 //Operador +
 Counter operator+(int value) const;
 //Operador -
 Counter operator-(int value) const;
 
 //FUNCIONES FRIEND
 friend Counter operator+(int value, const Counter& c);
 friend Counter operator-(int value, const Counter& c);
 friend std::ostream& operator<<(std::ostream& os, const Counter& c); //es como cout
 friend std::istream& operator>>(std::istream& is, Counter& c); //como cin
 };
 #endif