/** 
* @file dugum.hpp
* @description: sayi listesini tutacak olan dugum ve adresi yazdik.
* @course: bilgisayar muhendisligi 2.ogretim veriyapilari
* @assignment: birnci odev
* @date: 26/11/2023
*/

#ifndef dugum_hpp
#define dugum_hpp

#include"sayi.hpp"
 #include<iostream>
 using namespace std;
class node{
	private:
	 int sayi;
	 node*next;
	 public:
	 node(int , node*);
	 
	 
	 
	 int enb(dugum&);

    
   
	 
	 };
 
#endif