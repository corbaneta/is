#include "counter.h"
#include <iostream>

//funcion para revisar limites

 void Counter::check_limits() {
    
   if(this->value_ > this->max_){
     this->value_ = this->max_;
   }
   if(this->value_ < this->min_){
     this->value_ = this->min_;
   }
 }
 
 //Constructor
 Counter::Counter(int initial_value,int min_value,int max_value){
  
  //Compruebo el rango
  bool invalid_range= (min_value > max_value);
  
  //Compruebo el valor
  bool value_out_of_range= (initial_value<min_value || initial_value > max_value);
  
  if(invalid_range || value_out_of_range){
  
   this->min_=0;
   this->max_=1000;
   this->value_=0;
   
  }else{
  
     this->min_=min_value;
     this->max_=max_value;
     this->value_=initial_value;
     
  }
 }

//Operador (=)
 Counter& Counter::operator=(const Counter& other){
   //Solo cambiamos el valor
   this->value_=other.value_;
   
   //Compruebo los limites
   this->check_limits();
   
   return *this;
 }

 Counter& Counter::operator=(int value){
 //Asigno el nuevo valor
  this->value_=value;
  
  //Compruebo los limites
  this->check_limits();
  
  return *this;
 }
 
 //Operadores ++ y --
 
 //Prefijo (++c)
 Counter& Counter::operator++() {
   
   this->value_++;
   this->check_limits();
   return *this;
 }
 
 //Sufijo(c++)
 Counter Counter::operator++(int){
 
  //Guardo copia antes de incrementar
  Counter aux=*this;
  this->value_++;
  this->check_limits();
 
  //Devuelvo copia
  return aux;
 }
 
 //Prefijo (--c)
 Counter& Counter::operator--(){
   this->value_--;
   this->check_limits();
   return *this;
 }
 //Sufijo(c--)
 Counter Counter::operator--(int){
  Counter aux=*this;
  this->value_--;
  this->check_limits();
  return aux;
 }
 
 Counter Counter::operator+(int value) const{
  
  //Creo contador temporal
  Counter result=*this;
  
  result=this->value_ +value;
  return result;
 } 
 Counter Counter::operator-(int value) const{
  
  Counter result=*this;
  
  result=this->value_-value;
  return result;
 }
  
 Counter operator+(int value, const Counter& c){
   //Creo un contador basado en 'c' para heredar sus limites
   Counter result=c;
   result=value + c.value_;
   
   return result;
 }
 
 Counter operator-(int value,const Counter& c){
   
    Counter result=c;
    result=value - c.value_;
    return result;
 }
 
 std::ostream& operator<<(std::ostream& os,const Counter& c){
   //muestra el valor del contador en pantalla
   //c.value es accesible a ser friend
   os<<c.value_;
   
   //Devuelvo ostream para encadenar(cout<<c1<<c2)
   return os;
 }
 
 std::istream& operator>>(std::istream& is, Counter& c){
  int input_value;
  bool valid=false;
  
  //lo volvera a pedir hasta que se correcto
  
  while(!valid){
   std::cout<<"Introduce un valor para el contador entre "<<c.min_<<" y "<<c.max_<<" : ";
   is>>input_value;
    
    
   //Compruebo si esta en el rango
   
   if(input_value>=c.min_ && input_value<= c.max_){
     
      c.value_=input_value;
      valid=true;
   }else{
       std::cout<<"Valor incorrecto,introduzcalo de nuevo\n";
    }
  }
 
 return is;
 } 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
  