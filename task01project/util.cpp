#include "logic.h"

void print(int arr[], int a, int b) {
	for (int i = 0; i < SIZE; i++) {
		arr[i] = rand() % (a - b + 1) + b;
	}
}

string get_array(int arr[]) {
	string msg = "";
	for (int i = 0; i < SIZE; i++) {
		msg += to_string(arr[i]) + "\n";
	}
	return msg;
}