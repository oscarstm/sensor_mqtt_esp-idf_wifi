idf_component_register(SRCS "smartwifi.c"
                    INCLUDE_DIRS "include"
		    PRIV_REQUIRES esp_wifi
		    PRIV_REQUIRES wpa_supplicant
		    PRIV_REQUIRES nvs_flash)
