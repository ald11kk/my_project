#ifndef EQUIPMENT_H
#define EQUIPMENT_H

void addUsage(int addedHours, int& totalHours, int& daysSinceService);

bool serviceRequired(int totalHours);

bool serviceRequired(int totalHours, int daysSinceService);

int calculatePriorityScore(int totalHours, int daysSinceService);

void performService(int& totalHours, int& daysSinceService);

#endif
/*
Question 5: Equipment Maintenance Tracker (12 Points)

Create a multi-file application that records daily equipment use and determines whether maintenance is required. The program combines sentinel-controlled repetition, reference parameters, returned values, and function overloading.

Programming Requirements

Create Equipment.h, Equipment.cpp, and main.cpp with declarations, definitions, and program flow in the appropriate files.
Implement void addUsage(int addedHours, int& totalHours, int& daysSinceService). A valid daily entry adds hours and increments days by one.
Overload bool serviceRequired(int totalHours) and bool serviceRequired(int totalHours, int daysSinceService). 
The first is true at 100 hours; the second is true at 100 hours or when both 70 hours and 30 days have been reached.
Implement int calculatePriorityScore(int totalHours, int daysSinceService), returning totalHours + daysSinceService.
Implement void performService(int& totalHours, int& daysSinceService), resetting both values to zero.
Read valid starting totals. Repeatedly read daily operating hours; zero ends entry, a negative value is rejected, 
and a positive value updates the state and displays the score and current service status.
After entry ends, display the final status. If service is required, ask for Y/N confirmation and call performService when confirmed.
Do not use arrays, vectors, classes, pointers, or global variables.
Required Explanation

Explain how the zero sentinel differs from an invalid negative value.
Explain which functions change caller variables and which functions only return information.
Minimum Tests: Test a run that stays below both thresholds, one that reaches 100 hours, and one that reaches the combined 70-hour/30-day rule.
*/