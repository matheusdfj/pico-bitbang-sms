#include "pico/stdlib.h"

int main() {

    const uint LED_PIN = PICO_DEFAULT_LED_PIN;
    const uint TX_RED = 1;
    const uint RX_RED = 2;
    const uint TX_GREEN = 4;
    const uint RX_GREEN = 5;
    const uint TX_BLUE = 6;
    const uint RX_BLUE = 7;
    const uint H_SYNC = 9;
    const uint V_SYNC = 10;

    gpio_init(LED_PIN);
    gpio_init(TX_RED);
    gpio_init(RX_RED);
    gpio_init(TX_GREEN);
    gpio_init(RX_GREEN);
    gpio_init(TX_BLUE);
    gpio_init(RX_BLUE);
    gpio_init(H_SYNC);
    gpio_init(V_SYNC);

    gpio_set_dir(LED_PIN, GPIO_OUT);
    gpio_set_dir(TX_RED, GPIO_OUT);
    gpio_set_dir(RX_RED, GPIO_IN);
    gpio_set_dir(TX_GREEN, GPIO_OUT);
    gpio_set_dir(RX_GREEN, GPIO_IN);
    gpio_set_dir(TX_BLUE, GPIO_OUT);
    gpio_set_dir(RX_BLUE, GPIO_IN);
    gpio_set_dir(H_SYNC, GPIO_OUT);
    gpio_set_dir(V_SYNC, GPIO_OUT);

    while (true) {

        gpio_put(LED_PIN, 1); 
        sleep_ms(100);
        gpio_put(LED_PIN, 0); 
        sleep_ms(100);

        for(int i = 0; i < 240; i++){

            gpio_put(H_SYNC, 1);

            for(int j = 0; j < 320; j++){

                gpio_put(TX_RED, 1);
                gpio_put(RX_RED, 1);
                gpio_put(TX_GREEN, 1);
                gpio_put(RX_GREEN, 1);
                gpio_put(TX_BLUE, 1);
                gpio_put(RX_BLUE, 1);

            }
            
            gpio_put(V_SYNC, 1);

        }

    }

}