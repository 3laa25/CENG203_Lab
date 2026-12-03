// CENG203_Lab.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <iostream>
#include "Labs/Labs.h"

int main()
{
    int choice;
    do {
        std::cout << "CENG203 Lab Menu:" << std::endl;
        std::cout << " 1. Week 1" << std::endl;
        std::cout << " 2. Week 2" << std::endl;
        std::cout << " 3. Week 3" << std::endl;
        std::cout << " 4. Week 4" << std::endl;
        std::cout << " 5. Week 5" << std::endl;
        std::cout << " 6. Week 6" << std::endl;
        std::cout << " 7. Week 7" << std::endl;
        std::cout << " 8. Week 8" << std::endl;
        std::cout << " 0. Exit" << std::endl;
        std::cout << "Enter your choice: ";
        std::cin >> choice;
        
        switch (choice) {
        case 1:
            // runWeek01();
            std::cout << "Week 1 not yet implemented" << std::endl;
            break;
        case 2:
            // runWeek02();
            std::cout << "Week 2 not yet implemented" << std::endl;
            break;
        case 3:
            // runWeek03();
            std::cout << "Week 3 not yet implemented" << std::endl;
            break;
        case 4:
            // runWeek04();
            std::cout << "Week 4 not yet implemented" << std::endl;
            break;
        case 5:
            // runWeek05();
            std::cout << "Week 5 not yet implemented" << std::endl;
            break;
        case 6:
            // runWeek06();
            std::cout << "Week 6 not yet implemented" << std::endl;
            break;
        case 7:
            // runWeek07();
            std::cout << "Week 7 not yet implemented" << std::endl;
            break;
        case 8:
            runWeek08();
            break;
        case 0:
            std::cout << "Goodbye!" << std::endl;
            break;
        default:
            std::cout << "Invalid choice. Try again." << std::endl;
        }
    } while (choice != 0);
    
    return 0;
}