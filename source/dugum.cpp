/** 
* @file dugum.cpp
* @description: sayi listesini tutacak olan dugum ve adresi yazdik.
* @course: bilgisayar muhendisligi 2.ogretim veriyapilari
* @assignment: birnci odev
* @date: 25/11/2023
*/
#include"dugum.hpp"
 node::node(int sayi, node*next) 
	 {
		 this->sayi=sayi;
		 this->next=next;
	 }
	 
	int  node::enb(dugum *next)
{ 
    
    int  node::max = INT_MIN; 
  
    
    while (head != NULL) { 
  
         
        if (max < head->data) 
            max = head->data; 
        head = head->next; 
    } 
    return max; 
} 
	 
	 };
