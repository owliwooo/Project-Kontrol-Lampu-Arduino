#define BLYNK_PRINT Serial
#define BLYNK_TEMPLATE_ID "TMPL64Iu4PpN0"

#define BLYNK_TEMPLATE_NAME "Kontrol Lampu"

#define BLYNK_AUTH_TOKEN "mjrIn-igaXdW4lF3b55xlCkYEA76U3Lf"
#include <BlynkSimpleEsp8266.h>

#include <ESP8266WiFi.h>

#include <Blynk.h>



// ***************************************************************
 
// Fill in information from your Blynk Template here

// https://bit.ly/BlynkInject

// ***************************************************************





// Ganti sesuai dengan WiFi kamu

char auth[] = BLYNK_AUTH_TOKEN;

char ssid[] = "piraa";   // Enter your WIFI name

char pass[] = "seribulimaribu";        // Enter your WIFI password



// Lampu 1

BLYNK_WRITE(V0) {

  digitalWrite(D5, param.asInt());

}



void setup() {

  pinMode(D5, OUTPUT);

  Blynk.begin(auth, ssid, pass, "blynk.cloud", 80);

}



void loop() {

  Blynk.run();

}