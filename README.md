gi# STM32 Closed-Loop PID Temperature Controller

Firmware regulatora temperatury PID napisany w **C++20** (bez alokacji dynamicznej na stercie, `-fno-exceptions`, `-fno-rtti`) na mikrokontroler **STM32F767ZIT6** (**NUCLEO-F767ZI**).

## Wymagania sprzętowe i BOM
* **Płytka:** ST NUCLEO-F767ZI (ARM Cortex-M7)
* **Czujnik temperatury:** LM35DZ *(zasilanie 4–30 V — podłączyć pod 5 V, nie 3.3 V)*
* **Element grzejny:** Rezystor 20 Ω / 5 W sterowany tranzystorem NPN **2N2222A** (PWM)
* **Zadajnik:** Potencjometr 10–50 kΩ + przyciski sterujące
* **Wyświetlacz:** LCD 2x16 z konwerterem I2C LCM1602 *(logika 5 V — wymagany konwerter poziomów lub podciągnięcie do 3.3 V)*

## Pinout (wstępny)
| Peryferium | Pin STM32 | Funkcja |
| :--- | :--- | :--- |
| `ADC1_IN3` | `PA3` | Pomiar temperatury (LM35DZ `Vout`) |
| `ADC1_IN10` | `PC0` | Odczyt pozycji potencjometru |
| `TIM3_CH1` | `PA6` | Sygnał PWM dla tranzystora grzałki |
| `I2C1_SCL / SDA` | `PB8 / PB9` | Wyświetlacz LCD 16x2 |
| `USART3` | `PD8 / PD9` | Telemetria UART po USB (ST-Link Virtual COM) |

## Wymagania programowe i Quick Start
* **Kompilator:** ARM GNU Toolchain (`arm-none-eabi-g++` w wersji min. **12.2** dla C++20)
* **System budowania:** CMake 3.22+ oraz Ninja

1. **Konfiguracja i kompilacja (Debug):**
   `cmake --preset Debug && cmake --build --preset Debug`
2. **Wgranie firmware na płytkę (STM32CubeProgrammer CLI):**
   `STM32_Programmer_CLI -c port=SWD -w build/Debug/*.elf -v -rst`