/** 
* @file: sayilarlistesi.hpp
* @description: sayi dugumu tutacak olan bagli liste.
* @course: bilgisayar muhendisligi 2.ogretim veriyapilari
* @assignment: birnci odev
* @date: 26/11/2023
*/
#ifndef sayilarlistesi_hpp
#define sayilarlistesi_hpp

 #include"dugum.hpp"
 #include<iostream>
 using namespace std;
 class sayilar{
	 
	 dugum *head;
	public:
	sayilar();
	bool isEmpty() ;
	int firstelement();
	 
 };
 
#endif