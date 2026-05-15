/*
 * Copyright (c) 2012-2014 Wind River Systems, Inc.
 *
 * SPDX-License-Identifier: Apache-2.0
 * 
 * Modified by Disguised-Coffee
 * 
 * Hello World example, with random number generator and floating point.
 */

#include <stdio.h>
#include <zephyr/random/random.h>

int main(void)
{
	printf("Hello World! %s\n", CONFIG_BOARD_TARGET);
	
	uint32_t rnd = 0;
	double rnd_float;

	while(1){
		rnd = sys_rand32_get();
		rnd_float = (double) rnd / (UINT32_MAX + 1.0);
		printk("random %0.3f\r\n", rnd_float);
		k_msleep(1000);
	}

	return 0;
}
