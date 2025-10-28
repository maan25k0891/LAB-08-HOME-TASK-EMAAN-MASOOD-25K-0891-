#include <stdio.h>
int main () {
	int class1[4] = {85, 92, 78, 90};
	int class2[4] = {88, 76, 95, 84};
	int class3[4] = {90, 85, 88, 92};
	
	float average1, average2, average3;
	float sum1, sum2, sum3;
	int i;
	
	for (i = 0; i < 4; i++) {
		sum1 = sum1 + class1[i];
	}
	average1 = sum1/4;
	
	for (i = 0; i < 4; i++) {
		sum2 = sum2 + class2[i];
	}
	average2 = sum2/4;
	
	for (i = 0; i < 4; i++) {
		sum3 = sum3 + class3[i];
	}
	average3 = sum3/4;
	
	
	printf("The average score for Class 1 is %.2f\n", average1);
    printf("The average score for Class 2 is %.2f\n", average2);
    printf("The average score for Class 3 is %.2f\n\n", average3);
	
	return 0;
}
