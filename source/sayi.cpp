/** 
* @file sayi.cpp
* @description basamak dugum ve adresi tutacak olan bagli liste.
* @course: bilgisayar muhendisligi 2.ogretim veriyapilari
* @assignment: birnci odev
* @date: 25/11/2023
*/
#include "sayi.hpp"
sayi::sayi(){
		head = NULL;
		size=0;
		
	}
	bool sayi::isEmpty()
	{
			return size == NULL;
	}
	int sayi::firstelement()
	{
	if(isEmpty==true) throw"the  list is empty";
		else return head->item;
		
	} 
	int sayi::lastelement()
	{
	if(isEmpty==true) throw"the  list is empty";
	else return adresposition(size)->item

	}
	 void reverse() sayi::
    {
        basamak *current=head;
        Node *prev = NULL, *next = NULL;
       
 
        while (current != NULL) {
           
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head = prev;
    }
 ostream& operator<<(ostream& screen,basamak* &right)
 {
			if(right.isEmpty()) screen<<"Empty list";
			else{
				for(basamak *temp=right.head->next;temp!=NULL;temp=temp->next){
					screen<<temp->item<<" ";
				}
			}
			return screen;
		}
		void sayi::insert(int index,basamak*item){ 
			basamak *prev = adresposition(index);
			prev->next = new basamak(prev->next);
		}
		\
		
		
		void sayi::teksayi(){
			basamak *itr=head;
			while(itr!=NULL){
				itr=itr->next;
				if(itr->next->item % 2== 0)itr->next->item = head->next;
			}
			
		}
		
	
	 
 };
		
	
	 
 