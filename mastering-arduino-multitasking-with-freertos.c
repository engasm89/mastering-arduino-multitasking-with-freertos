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

int main(void) { // Entry point
  printf("Mastering Arduino Multitasking with FreeRTOS\n"); // Title
  for (int t = 0; t < 20; ++t) { // Loop cycles
    task_fast(); // Run fast task
    if (t % 3 == 0) { // Schedule slow task less frequently
      task_slow(); // Run slow task
    } // End scheduling
    usleep(100000); // 100ms tick
  } // End loop
  return 0; // Exit
} // End main

