#include <print>
#include <iostream>
#include <string>
#include <cstdio>

int main() {
	bool loop{true};

	while (loop) {
		std::string input{};
		std::print("$> ");
		std::fflush(stdout);
		if (!std::getline(std::cin, input)) {
			std::println("");
			loop = false;
		}
		else if (input == "exit" || input.empty()) {
			std::println("");
			loop = false;
		}
		else {
			std::println("{}", input);
		}
	}

	return 0;
}
