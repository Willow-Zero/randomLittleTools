#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include <stdbool.h>

int main (int argc,char* argv[]) {
	bool found = false;
	int exp = 1;
	int base = atoi(argv[1]);
	int mod = atoi(argv[2]);
	printf("%d %d",base,mod);
	while (!found){
		int i =0;
		unsigned long long int raised=1;
		while (i<exp){
			raised*=base;
			i++;
		}
		if (raised%mod == 1){
			found = true;
		} 
		printf("%d to the %d mod %d == %d\n",base,exp,mod,raised%mod);
		exp++;
	}
}
