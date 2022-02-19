//Transmitter1 coding for the nrf24L01 radio transceiver.
//https://www.electroniclinic.com/

#include <SPI.h>
 #include <nRF24L01.h>
 #include <RF24.h>
 #define CE_PIN 9
 #define CSN_PIN 10

const uint64_t pipe = 0xE8E8F0F0E1LL;

RF24 radio(CE_PIN, CSN_PIN);
float data[4]; // depending on the number of sensors you want to use
int vresistor = A0; 
int vrdata; 

void setup()
 {
 Serial.begin(9600);
 radio.begin();
 radio.openWritingPipe(pipe);
 pinMode(vresistor,INPUT);
 }

void loop()
 {

 // read the value at analog input 
   vrdata = analogRead(vresistor); 

data[0] = 231;  // code to identify the transmitter. 
data[1] = vrdata; 
radio.write( data, sizeof(data) );
 }