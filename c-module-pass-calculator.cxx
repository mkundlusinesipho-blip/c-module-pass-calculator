#include <stdio.h>
int main()
{
	long double Test1;
	long double Test2;
	long double Practical1;
	long double Practical2;
	
	printf("1. Enter Test 1 mark (%%):\n");
	scanf("%Lf", &Test1);
	printf("2. Enter Test 2 mark (%%):\n");
	scanf("%Lf", &Test2);
	printf("3. Enter Practical 1 mark (%%):\n");
	scanf("%Lf", &Practical1);
	printf("4. Enter Practical 2 mark(%%):\n");
	scanf("%Lf", &Practical2);
	
	// Test 1 result over weighting
	long double T1
	=
	(( Test1/100)*20);
		
		
	// Test 2 result over weighting
	long double T2
	=
	(( Test2/100)*15);
		
	// Practical 1 and Practical 2 over weighting
	long double Pracs
	=
	((Practical1 + Practical2)/200)*15;
	
	// Sum of Term Assesements 
	long double Total
	=
	(T1+T2+Pracs);
	
	// Calculation
	long double Balance
	=
	(50- Total)/0.5;
	
	printf(
	"Mark needed to obtain 50%% (Pass): %.2Lf", 	Balance);
	return 0;
}