#include "logic.h"
#include "util.h"

int find_min(int arr[]) {
	int min = arr[0];
	for (int i = 1; i < SIZE; i++) {
		if (arr[i] < min) {
			min = arr[i];
		}
	}
	return min;
}

int find_max(int arr[]) {
	int max = 0;
	for (int i = 1; i < SIZE; i++) {
		if (arr[i] > max) {
			max = arr[i];
		}
	}
	return max;
}

int find_arithmetic(int arr[]) {
	double sum = 0;
	for (int i = 0; i < SIZE; i++) {
		sum += arr[i];
	}
	return sum / SIZE;
}

int find_geometric(int arr[]) {
	double product = 1;
	for (int i = 0; i < SIZE; i++) {
		product *= arr[i];
	}
	return pow(product, 1.0 / SIZE);
}