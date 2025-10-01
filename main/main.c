#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "dht.h"

#define DHT_GPIO 4   

void app_main(void)
{
    while (1) {
        float humidity = 0.0f;
        float temperature = 0.0f;

        // Lê dados do sensor DHT22/AM2301
        esp_err_t ret = dht_read_float_data(DHT_TYPE_AM2301, DHT_GPIO, &humidity, &temperature);

        if (ret == ESP_OK) {
            printf("Humidade: %.1f%%  Temperatura: %.1f°C\n", humidity, temperature);
        } else {
            printf("Erro na leitura do sensor\n");
        }

        vTaskDelay(pdMS_TO_TICKS(2000)); 
    }
}
