#include <iostream>
#include "main.h"
// Pułapka na dynamiczną alokację pamięci (malloc / new).
// Jeśli jakaś biblioteka spróbuje zaalokować pamięć na stercie, program zatrzyma się tutaj.
extern "C" void* __wrap_malloc(size_t /*size*/) {
    Error_Handler();
    return nullptr;
    std::cout << "mama";
}

// Mostek dla przerwań sprzętowych HAL -> obiekty C++

extern "C" void app_main(void) {
    // Tutaj w przyszłości zainicjalizujesz sterowniki i obiekty domeny

    while (true) {
        // Główna pętla aplikacji (odświeżanie LCD, telemetria UART, obsługa przycisków)
    }
}