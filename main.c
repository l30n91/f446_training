#include "stm32f4xx.h"
#include <stdbool.h>>
#define NUM_FUNCTION 3
static void function1(void);
static void function2(void);
static void function3(void);
static int a;
        
			/*void(*type_name)(void)*/ 
typedef void(*pointer_to_function_type)(void);     /* when i have a typedef keyword i'm  not giving it the name of the pointer but the name of the type*/

/*------differet ways to declare pointers to function---------------------------------------*/

static pointer_to_function_type func_p = &function1; /*function pointer declaration*/

static pointer_to_function_type func_p2 = (pointer_to_function_type)0x2000c000; /* this is the way to bond the specific address to pointer to function */

static pointer_to_function_type array[NUM_FUNCTION]={&function1,&function2,&function3};

static void(*p)(void) = &function1;


/*-----differet ways to declare pointers to function------------------------------------------*/


/* PLUS: i can define a function that return the address of another function*/
static pointer_to_function_type function_pointer (void);

int main(void)
{
  array[0]();
	array[1]();
	array[2]();
	while(1);
	return 0;
}


void function1(void){
		a++;
}


void function2(void){
		a++;
}

void function3(void){
		a++;
}


/* PLUS: i can define a function that return the address of another function*/
pointer_to_function_type function_pointer (void){
 return &function2;
}


