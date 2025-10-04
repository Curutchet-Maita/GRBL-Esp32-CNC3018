#ifndef SANTI_MACHINE_H
#define SANTI_MACHINE_H

#include <Arduino.h>

// Identificación
#define MACHINE_NAME "Santi CNC"

// Límites de ejes
#define X_AXIS_MAX_TRAVEL 300.0f
#define Y_AXIS_MAX_TRAVEL 300.0f
#define Z_AXIS_MAX_TRAVEL 500.0f

// Pines de motores
#define X_STEP_PIN       GPIO_NUM_23
#define X_DIRECTION_PIN  GPIO_NUM_22
#define Y_STEP_PIN       GPIO_NUM_21
#define Y_DIRECTION_PIN  GPIO_NUM_19
#define Z_STEP_PIN       GPIO_NUM_18
#define Z_DIRECTION_PIN  GPIO_NUM_13

// ---------------- Spindle ----------------
#define SPINDLE_TYPE        SpindleType::PWM   // Fuerza a usar PWM
#define SPINDLE_PWM_PIN     GPIO_NUM_4         // Definición nueva
#define SPINDLE_OUTPUT_PIN  GPIO_NUM_4        // Compatibilidad con código viejo
#define SPINDLE_ENABLE_PIN  GPIO_NUM_NC
#define SPINDLE_DIR_PIN     GPIO_NUM_NC

// Finales de carrera
#define X_LIMIT_PIN      GPIO_NUM_32
#define X2_LIMIT_PIN     GPIO_NUM_33
#define Y_LIMIT_PIN      GPIO_NUM_25
#define Y2_LIMIT_PIN     GPIO_NUM_26
#define Z_LIMIT_PIN      GPIO_NUM_27
#define Z2_LIMIT_PIN     GPIO_NUM_14

// Probing
#define PROBE_PIN        GPIO_NUM_2
#define INVERT_PROBE_PIN 1


// Botones externos
#define CONTROL_FEED_HOLD_PIN    GPIO_NUM_16
#define CONTROL_CYCLE_START_PIN  GPIO_NUM_17

// Funciones
void setupSantiMachine();
void loopSantiMachine();

#endif
