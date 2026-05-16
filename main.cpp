#include <Arduino.h>
#include <WiFi.h>
#include <HTTPClient.h>

#include "model.h"


const char* ssid = "Wokwi-GUEST";
const char* password = "";


String apiKey = "9GWCY2C5MQXGZE2E";
const char* server = "http://api.thingspeak.com/update";


#define HR_PIN      34
#define GREEN_PIN   35
#define RED_PIN     32
#define IR_PIN      33
#define LED_PIN     18

float features[4];

void setup() {

  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);

 
  WiFi.begin(ssid, password);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi Connected");
}

void loop() {

  
  int heartRate = analogRead(HR_PIN);
  int ppgGreen = analogRead(GREEN_PIN);
  int ppgRed = analogRead(RED_PIN);
  int ppgIR = analogRead(IR_PIN);

  
  features[0] = heartRate;
  features[1] = ppgGreen;
  features[2] = ppgRed;
  features[3] = ppgIR;

  
  int prediction = clf.predict(features);

 
  if (prediction == 0) {
    digitalWrite(LED_PIN, HIGH);
  }
  else {
    digitalWrite(LED_PIN, LOW);
  }

 
  Serial.println("================================");

  Serial.print("Heart Rate: ");
  Serial.println(heartRate);

  Serial.print("PPG Green: ");
  Serial.println(ppgGreen);

  Serial.print("PPG Red: ");
  Serial.println(ppgRed);

  Serial.print("PPG IR: ");
  Serial.println(ppgIR);

  Serial.print("Prediction: ");

  if (prediction == 0) {
    Serial.println("DROWSY");
  }
  else {
    Serial.println("ACTIVE");
  }

  
  if (WiFi.status() == WL_CONNECTED) {

    HTTPClient http;

    String url = String(server) + "?api_key=" + apiKey +
                 "&field1=" + String(heartRate) +
                 "&field2=" + String(ppgGreen) +
                 "&field3=" + String(ppgRed) +
                 "&field4=" + String(ppgIR) +
                 "&field5=" + String(prediction);

    http.begin(url);

    int httpCode = http.GET();

    Serial.print("ThingSpeak Response: ");
    Serial.println(httpCode);

    http.end();
  }

  delay(15000);
}