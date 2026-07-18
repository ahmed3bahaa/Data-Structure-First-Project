/** 
* @file: basamak.hpp
* @description: basamaklari ve adresi tutacak olan dugum
* @course: bilgisayar muhendisligi 2.ogretim veriyapilari
* @assignment: birnci odev
* @date: 26/11/2023
*/


 #include<iostream>
 using namespace std;
class basamak{
	private:
	 int item;
	 basamak *next;
	 public:
	basamak(int, basamak*);
	 
 };
 
