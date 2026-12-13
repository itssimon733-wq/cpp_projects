#include <iostream>
#include <iterator>
#include <string>
int sum(int marks[], int size) {
	int total{0};
	for(int i = 0; i < size; ++i) {
		total += marks[i];
	}
	return total;
}

double mean(int marks[], int size) {
	if(size > 0) {
		return static_cast<double>(sum(marks, size))/size;	
	}
	return 0.0;
}

bool evaluate(double average) {
	return average >= 50;
}

void get_marks(int marks[], int size) {
	std::cout << "---------------Student's marks----------------- " << std::endl;	
	for(int i = 0; i < size; ++i) {
		while(true) {
		std::cout << "Enter marks 0-100: " << std::flush;
		std::string input;
		std::getline(std::cin, input);
		try {
			std::size_t position;
			int mark = std::stoi(input, &position);
			if(position != input.length()) {
				std::cout << "You entered: " << input;
				std::cout << "\nPlease enter a valid integer!\n";
				continue;
			}
			if(mark < 0 || mark > 100) {
				std::cout << "Marks must be in range 0-100!\n";
				continue;
			}
			marks[i] = mark;
			break;
		}
		catch(const std::invalid_argument&) {
			std::cout << "You entered: " << input;
			std::cout << "\nPlease enter a valid integer!\n";
		}

		catch(const std::out_of_range&) {
			std::cout << "You entered: " << input;
			std::cout << "\nNumber is too large!\n";
		}
		
		}
	}
	std::cout << std::endl;
}

int main() {
	std::string name;
	int marks[5];
	int size = std::size(marks);
	
	std::cout << "Enter student's name: " << std::endl;
	std::getline(std::cin, name);
	get_marks(marks, size);
	for(int i = 0; i < size; ++i) {
		std::cout << marks[i] << " ";
	}std::cout << std::endl;
	
	double average = mean(marks, size);
	std::string evaluation = evaluate(average)? "Passed\n" : "Failed\n";

	std::cout << name << "'s : " << std::endl;
	std::cout << "Total: " << sum(marks, size) << std::endl;
	std::cout << "Average: " << average << std::endl;
	std::cout << "Evaluation: " << evaluation;
	return 0;
}

