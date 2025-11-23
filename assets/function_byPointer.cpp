#include <stdio.h>
void fun1(int * ip) {//pass by pointer
	*ip = 10;
	ip += 1; // increment the address
}

void fun2(int ** ip) {//Pass a pointer by reference
	*ip += 1; // increment the address
}

int main() {
	int a = 12;
	int * p = &a;
	printf("p points to address %p with value %d\n", (void *)p, *p); // (void *) means pointer typer
	fun1(p); // pass p by value; changes to p will NOT affect p
	printf("p points to address %p with value %d\n", (void *)p, *p);
	
	
	//p points to address 0062FE98 with value 12
	//p points to address 0062FE98 with value 10
	
	printf("p points to address %p with value %d\n", (void *)p, *p);
	fun2(&p); // pass p by reference; changes to p will affect p, error to use &&a
	printf("p points to address %p with value %d\n", (void *)p, *p);
	
	//p points to address 0x7ffc6ca8dd6c with value 12
	//p points to address 0x7ffc6ca8dd70 with value 1823006064
	return 0;
}
