#include <iostream>
#include<iomanip>
double estimateSeconds(double fileSizeMB);
double estimateSeconds(double fileSizeMB, double speed);
double estimateSeconds(double fileSizeMB, double speed, bool includeOverhead);

int main() {
    int mode;
    double fileSizeMB, speedMbps, speed;
    bool includeOverhead;

    std::cout << "Choose mode: \n";
    std::cout << "1. Default speed (25Mbps) \n";
    std::cout << "2. Custom speed \n";
    std::cout << "3. Custom speed with 8% Overhead \n";

    std::cin >> mode;

    if (mode < 1 || mode > 3) {
        std::cout << "Invalid input";
    }

    if (mode == 1) {
        std::cout << "Enter file size in MB: ";
        std::cin >> fileSizeMB;

        if (fileSizeMB < 0) {
            std::cout << "Invalid data provided";
        }

        double seconds = estimateSeconds(fileSizeMB);
        std::cout << std::fixed << std::setprecision(2);
        std::cout << seconds;
    }
    else if (mode == 2) {
        std::cout << "Enter File Size in MB: ";
        std::cin >> fileSizeMB;
        std::cout << "\nEnter your download speed: ";
        std::cin >> speed;
        if (fileSizeMB < 0 || speed < 0) {
            std::cout << "Invalid data provided.";
        }
        double seconds = estimateSeconds(fileSizeMB, speed); //
        std::cout << std::fixed << std::setprecision(2);
        std::cout << seconds;
    }
    else if (mode == 3) {
        std::cout << "Enter File Size in MB: ";
        std::cin >> fileSizeMB;
        std::cout << "\nEnter your download speed: ";
        std::cin >> speed;
        std::cout << "\nInclude overhead? (1/0): ";
        std::cin >> includeOverhead;
        if (fileSizeMB < 0 || speed < 0) {
            std::cout << "Invalid data provided.";
        }
        double seconds = estimateSeconds(fileSizeMB, speed, includeOverhead);
        std::cout << "Estimated time: " << std::fixed << std::setprecision(2) << seconds << " Seconds.";
    }
}
// Program executes process named overload resolution - Program looks at the amount, order, and type of arguments given by the user and finds the appropriate overload solution for it.
// When one overload function is calling the other, calculation formula is written in one place which in turn reduces the risk of inconsistencies.
double estimateSeconds(double fileSizeMB) {
    const double speed = 25.0;
    return estimateSeconds(fileSizeMB, speed);
}

double estimateSeconds(double fileSizeMB, double speed) {
    double fileSize = fileSizeMB * 8.0;
    return fileSize / speed;
}

double estimateSeconds(double fileSizeMB, double speed, bool includeOverhead) {
    double answer = estimateSeconds(fileSizeMB, speed);
    if (includeOverhead) {
        return answer * 1.08;
    }
    return answer;
}
/*
First Test: Mode 1: File Size: 50; Default Speed. Output: 
Second Test:
Third Test:
Fourth Test: 
*/