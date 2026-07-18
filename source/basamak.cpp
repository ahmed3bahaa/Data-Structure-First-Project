/** 
* @file: basamak.cpp
* @description: basamaklari ve adresi tutacak olan dugum
* @course: bilgisayar muhendisligi 2.ogretim
* @assignment: birnci odev
* @date: 25/11/2023
*/
#include "basamak.hpp"
basamak::basamak(int item, basamak *next)
	 {
		 this->item=item;
		 this->next=next;
	 };
	 
 
 