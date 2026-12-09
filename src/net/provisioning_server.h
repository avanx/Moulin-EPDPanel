#pragma once

#include "esp_err.h"

esp_err_t provisioning_server_start(void);
void provisioning_server_sync_mode(void);
void provisioning_server_stop(void);
