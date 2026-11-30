/*
 * Copyright (c) 2021 Nordic Semiconductor ASA
 * SPDX-License-Identifier: Apache-2.0
 */

#include <zephyr/kernel.h>
#include <zephyr/logging/log.h>


LOG_MODULE_REGISTER(main, CONFIG_APP_LOG_LEVEL);


int main(void)
{
	
	LOG_INF("Data logger application start");

	while (1) {
		int data = 0x1234;
		LOG_WRN_ONCE("only one time printing");
		LOG_WRN_RATELIMIT_RATE(1000,"printing in loop with ratelimit");
		LOG_HEXDUMP_INF_RATELIMIT(&data,sizeof(data),"data:");
		k_sleep(K_MSEC(100));
	}

	return 0;
}

