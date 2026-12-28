#include "FireDisplay.h"

void FireDisplay::render(LcdHelper &lcd, const SensorPacket &p, uint8_t page) {
  (void)page;
  lcd.printRow(0, 0, "Status Kebakaran");
  switch (p.level) {
    case 2:  lcd.printRow(0, 1, "!! BAHAYA !!"); break;
    case 1:  lcd.printRow(0, 1, "WASPADA");       break;
    default: lcd.printRow(0, 1, "AMAN");          break;
  }
}