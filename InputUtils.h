#ifndef INPUT_UTILS_H
#define INPUT_UTILS_H

#include <string>

std::string inputNonEmptyString(const std::string& prompt);
int inputIntInRange(const std::string& prompt, int minValue, int maxValue);
int inputPositiveInt(const std::string& prompt, int maxValue = 1000);
double inputPositiveDouble(const std::string& prompt, double maxValue = 1000.0);

#endif // INPUT_UTILS_H
