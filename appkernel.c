#include <stdio.h>
#include "smartwifi.h"
#include "brokerclient.h"
#include "humedad.h"

// extern variables
extern EventGroupHandle_t s_wifi_event_group;
extern const char *TAG_WIFI;
extern const char *TAG_MQTT;
extern const char *TAG_HUMEDAD;
extern adc_oneshot_unit_handle_t adc1_handle;
extern adc_channel_t adc_channel;
extern int adc1_raw;
extern esp_mqtt_client_handle_t mqtt_client;
extern QueueHandle_t sensor_queue;
extern bool mqtt_connected;

// code program
void app_main(void)
{
  ESP_ERROR_CHECK(nvs_flash_init()); // nvs_flash_init()
  hello_smartwifi();
  initialise_wifi();
  hello_brokerclient();
  ESP_LOGI(TAG_MQTT, "[APP] Startup..");
  ESP_LOGI(TAG_MQTT, "[APP], Free memory: %" PRIu32 " bytes", esp_get_free_heap_size());
  ESP_LOGI(TAG_MQTT, "[APP] IDF version: %s", esp_get_idf_version());
  esp_log_level_set("*", ESP_LOG_INFO);
  esp_log_level_set("mqtt_client", ESP_LOG_VERBOSE);
  esp_log_level_set("mqtt_example", ESP_LOG_VERBOSE);
  esp_log_level_set("transport_base", ESP_LOG_VERBOSE);
  esp_log_level_set("transport_ws", ESP_LOG_VERBOSE);
  esp_log_level_set("transport", ESP_LOG_VERBOSE);
  esp_log_level_set("outbox", ESP_LOG_VERBOSE);
  hello_humedad();
  set_adc();
  mqtt_app_start();
  sensor_humedad();
    
}
