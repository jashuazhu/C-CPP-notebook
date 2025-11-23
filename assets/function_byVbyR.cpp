#include <iostream>
#include <stdlib.h>
#include <stdio.h>
using namespace std;

void swap(int A,int B){
	int temp;
	cout<<"swap function:"<<A<<" "<<B<<endl;	
	temp=A;A=B;B=temp;
	cout<<"swap function:"<<A<<" "<<B<<endl;
}

void swap_ref(int& A,int & B){ //standard by reference, 
	int temp;
	cout<<"swap_ref function:"<<A<<" "<<B<<endl;
	temp=A;A=B;B=temp;
	cout<<"swap_ref function:"<<A<<" "<<B<<endl;
}
void swap_p(int *A,int *B){
	int temp;
	cout<<"swap_pointer function:"<<A<<" "<<B<<endl;
	temp=*A;*A=*B;*B=temp;//get
	cout<<"swap_pointer function:"<<A<<" "<<B<<endl;
}

int * createArray(int size) {
	int a[size]; //declare an int array of specified size
	//...some initialization could happen here...
	return a; //return the locally-allocated array
}

int main(){
	int A=10,B=100;
	swap(A,B);
	cout<<"swap by value:"<<A<<" "<<B<<endl;
	swap_ref(A,B);
	cout<<"swap by ref:"<<A<<" "<<B<<endl;
	swap_p(&A,&B);//pass address
	cout<<"swap by pointer:"<<A<<" "<<B<<endl;	
	
	int *list=createArray(10);
	for (int i = 0; i < 10; i++) {
		printf("%d ", list[i]);
	}	
}
