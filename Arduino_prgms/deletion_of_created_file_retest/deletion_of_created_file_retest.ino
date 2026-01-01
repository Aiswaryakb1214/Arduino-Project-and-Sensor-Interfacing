#include <SPI.h>
#include <SD.h>
File myFile;
void setup() {
  // Open serial communications and wait for port to open:
  Serial.begin(9600);
  while (!Serial) {
    ; // wait for serial port to connect. Needed for native USB port only
  }
 
  if (!SD.begin(4)) {
    Serial.println("initialization failed!");
    return;
  }
    if (SD.exists("retest.txt")) {
        Serial.println("Deleting datalog.txt...");
        if (SD.remove("retest.txt")) {
          Serial.println("retest.txt deleted successfully.");
        } else {
          Serial.println("Error deleting retest.txt.");
        }
      } else {
        Serial.println("retest.txt does not exist.");
      }
}
void loop() {
  // nothing happens after setup
}