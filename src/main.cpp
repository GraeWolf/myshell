#include <print>
#include <iostream>
#include <string>

int main() {
	bool loop{true};

	while (loop) {
		std::string input{};
		std::print("$>");
		std::getline(std::cin, input);
		if (input == "exit" || input == "") {
			std::println("");
			loop = false;
		}
		else {
			std::println("{}", input);
		}
	}

	return 0;
}
