#include <iostream>
#include "counter.h"

 int main(){
   
  std::cout<<"Creando un objeto Counter"<<std::endl;
    
  //Declaro un objeto
  Counter c(10,5,20);
  
  //Comprobando los Getters
  std::cout<<"Constructor y getters "<<std::endl;
  std::cout<<"Valor inicial: "<<c.Get()<<" Valor minimo: "<<c.GetMin()<<" Rango maximo: "<<c.GetMax()<<std::endl;
   
  //Comprobando los operadores
  std::cout<<"Comprobando operador (=) "<<std::endl;
  c=15;
  std::cout<<"Tras c=15,c vale: "<<c<<std::endl;
  c=99;//supera el limite por lo que deberia de mostrar 20 que es el max
  std::cout<<"Tras c=99, c vale: "<<c<<std::endl;
  c=1;//menor que el minimo,deberia de asignar 5
  std::cout<<"Tras c=1,c vale: "<<c<<std::endl;
  
  //Operadores ++ y --
  std::cout<<"Comprobando(--) y (++)"<<std::endl;
  c=10;//reseteo el valor inicial
  std::cout<<"Valor inicial: "<<c<<std::endl;
  
  std::cout<<"Valor de c++ (sufijo): "<<c++<<std::endl;
  std::cout<<"Despues del sufijo c: "<<c<<std::endl;
  
  std::cout<<"Valor de ++c (prefijo): "<<++c<<std::endl;
  std::cout<<"Despues del prefijo c: "<<c<<std::endl;
  
  std::cout<<"Valor de c--(sufijo): "<<c--<<std::endl;
  std::cout<<"Despues del sufijo c: "<<c<<std::endl;
  
  std::cout<<"Valor de --c(prefijo): "<<--c<<std::endl;
  std::cout<<"Despues del prefijo c: "<<c<<std::endl;
  
  //Operanndo + y -
  std::cout<<"Comprobando + y -"<<std::endl;
  c=10;//reset
  std::cout<<"Valor inicial: "<<c<<std::endl;
  
  //Mostrando resultados el c no debe cambiar solo son operaciones
  std::cout<<"(c+5): "<<(c+5)<<std::endl;
  std::cout<<"(5+c): "<<(5+c)<<std::endl;
  std::cout<<"(c-3): "<<(c-3)<<std::endl;
  std::cout<<"(12-c): "<<(12-c)<<std::endl;//muestra 2 al ser limite el 5 muestra 5
  std::cout<<"(c+99): "<<(c+99)<<std::endl;//Muestra 109 al ser limite 20 muestra 20
  std::cout<<"Valor de c despues de todas las operaciones (no debe cambiar): "<<c<<std::endl;
  
  //Operando <<,>>
  std::cout<<"Probando << y >>"<<std::endl;
  c=Counter(0,0,100);
  std::cout<<"Probando cout<<c: "<<c<<std::endl;
  
 std::cout<<"Probando cin>>c"<<std::endl;
 std::cin>>c;
 std::cout<<"Valor tras cin>>: "<<c<<std::endl;
 return 0;
 }