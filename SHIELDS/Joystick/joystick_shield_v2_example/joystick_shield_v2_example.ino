/*
 * Joystick Shield V2.0 - Complete Pin Definitions & Example Sketch
 * Based on JOYSTICK_SHD_V2.0.pdf schematic.
 *
 * Voltage switch (U12):
 *   - Set to 5V for 5V Arduino boards (Uno, Mega, etc.)
 *   - Set to 3V3 for 3.3V-only Arduino-compatible boards
 */

// --- Analog Joystick (U9) ---
#define JOY_X_PIN   A0
#define JOY_Y_PIN   A1
#define JOY_KEY_PIN 8   // Joystick push button (active LOW, pull-up R1 to VCC)

// --- Tactile Push Buttons (active LOW, pull-ups R2-R7 to VCC) ---
#define BTN_A_PIN   2   // Up / Yellow
#define BTN_B_PIN   3   // Right / Blue
#define BTN_C_PIN   4   // Down / Yellow
#define BTN_D_PIN   5   // Left / Blue
#define BTN_E_PIN   6   // SW2
#define BTN_F_PIN   7   // SW1

// --- nRF24L01 2.4GHz Wireless Header (J2, powered by 3V3) ---
#define NRF_CE_PIN   9
#define NRF_CSN_PIN  10
#define NRF_MOSI_PIN 11
#define NRF_MISO_PIN 12
#define NRF_SCK_PIN  13

// --- Nokia 5110 LCD Header (CON9, powered by 3V3; shares SPI pins D9-D13) ---
#define NOKIA_RST_PIN 9
#define NOKIA_CE_PIN  10
#define NOKIA_DC_PIN  11
#define NOKIA_DIN_PIN 12
#define NOKIA_CLK_PIN 13

// --- Expansion / Serial Pins ---
#define UART_RX_PIN 0   // U13 (CON8) pin 8
#define UART_TX_PIN 1   // U13 (CON8) pin 7

struct ButtonDef {
  uint8_t pin;
  const char* name;
};

const ButtonDef SHIELD_BUTTONS[] = {
  { BTN_A_PIN,   "A" },
  { BTN_B_PIN,   "B" },
  { BTN_C_PIN,   "C" },
  { BTN_D_PIN,   "D" },
  { BTN_E_PIN,   "E" },
  { BTN_F_PIN,   "F" },
  { JOY_KEY_PIN, "KEY" },
};
const uint8_t NUM_BUTTONS = sizeof(SHIELD_BUTTONS) / sizeof(SHIELD_BUTTONS[0]);

void initJoystickShield() {
  for (uint8_t i = 0; i < NUM_BUTTONS; i++) {
    // Shield already has external pull-ups (R1-R7) to VCC, INPUT_PULLUP is safe too.
    pinMode(SHIELD_BUTTONS[i].pin, INPUT);
  }
}

int readJoystickX() {
  return analogRead(JOY_X_PIN);
}

int readJoystickY() {
  return analogRead(JOY_Y_PIN);
}

bool isButtonPressed(uint8_t pin) {
  return digitalRead(pin) == LOW;
}

uint8_t readButtonsMask() {
  uint8_t mask = 0;
  for (uint8_t i = 0; i < NUM_BUTTONS; i++) {
    if (isButtonPressed(SHIELD_BUTTONS[i].pin)) {
      mask |= (1 << i);
    }
  }
  return mask;
}

void printShieldState() {
  Serial.print("X: ");
  Serial.print(readJoystickX());
  Serial.print(" | Y: ");
  Serial.print(readJoystickY());
  Serial.print(" | Buttons:");

  bool anyPressed = false;
  for (uint8_t i = 0; i < NUM_BUTTONS; i++) {
    if (isButtonPressed(SHIELD_BUTTONS[i].pin)) {
      Serial.print(" ");
      Serial.print(SHIELD_BUTTONS[i].name);
      anyPressed = true;
    }
  }
  if (!anyPressed) {
    Serial.print(" none");
  }
  Serial.println();
}

void setup() {
  Serial.begin(115200);
  initJoystickShield();
  Serial.println("Joystick Shield V2.0 ready");
}

void loop() {
  printShieldState();
  delay(100);
}
