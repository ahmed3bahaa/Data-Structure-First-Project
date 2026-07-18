/** 
* @file sayi.hpp
* @description basamak dugum ve adresi tutacak olan bagli liste.
* @course: bilgisayar muhendisligi 2.ogretim veriyapilari
* @assignment: birnci odev
* @date: 26/11/2023
*/
#ifndef sayi_hpp
#define sayi_hpp
#include "basamak.hpp"
#include<iostream>
 using namespace std;

 class sayi{
	 basamak*head;
	 basamak*adresposition(int p)
	 {
		 if(p <0 || p>size) throw "out of range";
		 index=0;
		 basamak*temp=head;
		while(temp!=NULL){
			temp=temp->next;
			if(p==index)return temp;
			index++;
		}
	 }
		 
		 
	 }
	public:
	sayi();
	bool isEmpty();
	int firstelement();
	int lastelement();
	 void reverse();
	friend ostream& operator<<(ostream& , sayi&);
		void insert(int ,basamak&);
		void teksayi();
		
	
	 
 };
 
#endif