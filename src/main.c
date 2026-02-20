#include "pico/stdlib.h"
#include <stdio.h>

int main()
{
	{ /* System Setup */

		stdio_init_all();

		printf("Hello World :)\n");
		printf("Powered on\n");

		gpio_put(PICO_DEFAULT_LED_PIN, 1);
	}

	/* Main Program */

	sleep_ms(5000);

	while (1) {
		gpio_put(PICO_DEFAULT_LED_PIN, 1);
		sleep_ms(500);
		gpio_put(PICO_DEFAULT_LED_PIN, 0);
		sleep_ms(500);
	}

	return 0;
}
