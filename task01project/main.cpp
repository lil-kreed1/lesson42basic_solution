#include "logic.h"
#include "util.h"

int main() {
	int num[SIZE];

	srand(time(nullptr));

	print(num, 1, 100);

	cout << get_array(num);

	cout << "min: " << find_min(num) << endl;
	cout << "max: " << find_max(num) << endl;
	cout << "arithmetic mean: " << find_arithmetic(num) << endl;

	double mean = find_geometric(num);

	if (mean != 0) {
		cout << "geometric mean: " << mean << endl;
	}

	return 0;
}