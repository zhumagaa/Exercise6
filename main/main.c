#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

void app_main() {
   printf("UART Demo - ESP32-S3 DevKitC\n");
   printf("System starting up...\n");
   vTaskDelay(2000/portTICK_PERIOD_MS);
   printf("Ready to communicate at 115200 baud!\n");

   int counter = 0;
   float voltage = 3.3;
   char message[] = "Hello from ESP32-S3!";
   printf("Counter: %d\n", counter);
   printf("Voltage: %.2f V\n", voltage);
   printf("Message: %s\n", message);

    for (int i = 3000; i >0; i--) {
      printf("Counting up: %d\n", i);
    //   vTaskDelay(500/portTICK_PERIOD_MS);
    }
}