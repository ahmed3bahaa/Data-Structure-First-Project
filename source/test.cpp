/** 
* @file:test.cpp
* @description: main klasor.
* @course: bilgisayar muhendisligi 2.ogretim veriyapilari
* @assignment: birnci odev
* @date: 26/11/2023
*/
#include "sayilarlistesi"
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

	int main()
	{
		sayilarlistesi *numbers = new sayilarlistesi;
		ifstream filein;
		filein.open("sayilar.txt");
		
		
		
		
		if(filein.is_open())
		do {
			cout<<"the linked list is " <<endl;
			cout<<"1- tek sayilar basa at"<<endl;
			cout<<"2- dugumleri ters cevir"<<endl;
			cout<<"3- en buyuk bul"<<endl;
			cout<<"4- cikis"<<endl;
			
			
			
	switch(ans){
				case 1:
					cout<<"tek ssayilar"<<teksayi()<<endl;
					break;
				case 2:
					cout<<"dugumlerin tersi"<<reverse()<<endl;
					break;
				case 3:
					cout<<"en buyuk olan sayi"<<enb()<<endl;
					break;
				case 4:
					break;
				default:
					cout<<"worong selection"<<endl;
				break;	
			}
			
			
			
			
			
			
		}while(ans!=4 && !filein.fail());
			filein.close();
		
		
		
		
		
		
		
		delete numbers;
		
		
		return 0;
	}
	
