/** 
* @file: sayilarlistesi.cpp
* @description: sayi dugumu tutacak olan bagli liste.
* @course: bilgisayar muhendisligi 2.ogretim veriyapilari
* @assignment: birnci odev
* @date: 25/11/2023
*/
#include "sayilarlistesi.hpp"

sayilar::sayilar(){ 
		head = NULL;
		
	}
	bool sayilar::isEmpty() {
			return head == NULL;
		}
	int sayilar::firstelement(){
		if(isEmpty==true) throw"the  list is empty";
		else return head->item;
		
	}
		