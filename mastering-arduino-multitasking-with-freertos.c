/*
 * Course: Mastering Arduino Multitasking With Freertos
 * Platform: Arduino
 * Author: Ashraf S A AlMadhoun
 * 
 * Description:
 * This code demonstrates the core concepts taught in the "Mastering Arduino Multitasking With Freertos" course.
 * It provides a practical implementation that students can study, modify, and
 * use as a foundation for their own projects.
 * 
 * Learning Objectives:
 * - Understand the fundamental principles covered in this course
 * - Practice implementing the concepts with real code
 * - Build a working example that can be extended
 * 
 * Hardware Requirements:
 * - Development board (Arduino)
 * - Components as specified in CIRCUIT.md
 * - USB cable for programming
 * 
 * Pin Connections:
 * Refer to CIRCUIT.md for detailed wiring diagrams and pin assignments.
 * 
 * Usage:
 * 1. Review the code structure and comments
 * 2. Connect hardware according to CIRCUIT.md
 * 3. Upload code to your development board
 * 4. Monitor serial output for debugging
 * 
 * Course Link: https://www.udemy.com/course/mastering-arduino-multitasking-with-freertos/
 * Repository: https://github.com/engasm89/mastering-arduino-multitasking-with-freertos
 * 
 * Copyright (c) 2025 Ashraf S A AlMadhoun
 * Licensed under MIT License
 */

#include <stdio.h> // Include I/O for task status
#include <unistd.h> // Include POSIX sleep to simulate timing

// Simulated multitasking: two tasks toggling virtual LEDs
static int led1 = 0; // LED1 state
static int led2 = 0; // LED2 state

void task_fast(void) { // Fast task simulation
  led1 = !led1; // Toggle LED1
  printf("FAST: LED1 %s\n", led1 ? "ON" : "OFF"); // Print state
} // End task_fast

void task_slow(void) { // Slow task simulation
  led2 = !led2; // Toggle LED2
  printf("SLOW: LED2 %s\n", led2 ? "ON" : "OFF"); // Print state
} // End task_slow

int main(void) { // Program entry point point
  printf("Mastering Arduino Multitasking with FreeRTOS\n"); // Title
  for (int t = 0; t < 20; ++t) { // Loop cycles
    task_fast(); // Run fast task
    if (t % 3 == 0) { // Schedule slow task less frequently
      task_slow(); // Run slow task
    } // End scheduling
    usleep(100000); // 100ms tick
  } // End loop
  return 0; // Exit
} // End of main function

