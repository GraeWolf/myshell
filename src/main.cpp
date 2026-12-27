#include <print>
#include <iostream>
#include <string>
#include <cstdio>
#include <vector>
#include <sstream>

std::vector<std::string> tokenize(const std::string& line) {
  std::istringstream iss(line);
  std::string token{};
  std::vector<std::string> tokens;
  while (iss >> token) {
    tokens.push_back(token);
  }
  return tokens;
}

int main() {
	bool loop{true};
  std::vector<std::string> arguments;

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
      arguments = tokenize(input);
      for (const auto& arg : arguments) {
        std::println("{}", arg);
      }
		}
	}

	return 0;
}
