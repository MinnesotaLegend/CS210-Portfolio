# CS210 Project Three - Corner Grocer Item Tracker

## Project Summary
This project involved developing a c++ program for the Corner Grocer that analyzes daily purchase records and calculates the frequency of each item sold. The program reads data from an input file, stores item counts using a map data structure, provides a menu-driver interface for users to search frequencies, display all frequencies, and generate a histogram. The goal of the project was to help the store reorganize its produce section based on customer purchasing habits. 

## What I Did Well
I succesfully implemented a clean, menu-driven interface that allows the user to interact with the program efficiently. I used a C++ map to store item names and their frequencies, which provides fast lookups and organized data storage. I also ensured the program automatically creates a backup file (frequency.dat), which demonstrates proper file output handling.

## Areas for Improvement
One area of improvement would be improving input validation and making the search function case-insensitive. Currently, the user must enter the exact capitalization for the search to work. Adding string normalization would improve usability. I could also enhance the program by seperating more functionality into smaller helper functions, to further imrpove modularity.

## Most Challenging Part
The most challenging part was correctly reading from input file and updating the map while ensuring no data was lost. Debugging file input and making sure the backup file was generated correctly required careful testing. I used zyBooks resources and previous class examples to solve these issues.

## Transferable Skills
This project strengthened my understanding of file input/output, C++ maps, menu loops, and object-oriented design. These skills are highly transferable to future programming projects, especially those involving data processing and user interaction.

## Code quality and Maintainability
I followed industry-standard practices by using meaningful variable names, inline comments, and modular functions. The program is structured to be readable and adaptable for future improvements, such as adding additonal menu options or expanding the data analysis features.
