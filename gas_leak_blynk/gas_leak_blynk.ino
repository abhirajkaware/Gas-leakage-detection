#define BLYNK_TEMPLATE_ID   "YourTemplateID"
#define BLYNK_TEMPLATE_NAME "Gas Leakage Detector"
#define BLYNK_AUTH_TOKEN    "Vb7LzQEDm8psXsJL7uf7XRqkbubJm5Q2"
// including the library of MQ2 Gas sensor
#include <ESP8266WiFi.h>  // Header File
#include <WiFiClient.h>   // Header File
#include <ESP8266HTTPClient.h>
#include <BlynkSimpleEsp8266.h>
//code for sms
const char* ssid = "moto";
const char* password = "abhi@123";
const char* apiKey = "Xz2wXfxRzOWL";
const char* templateID = "107";
const char* mobileNumber = "+918261847695";
const char* var1 = "LPG Gas leakge";
const char* var2 = "Gas leakege detector";
void sendSMS() {
 if (WiFi.status() == WL_CONNECTED) {
   WiFiClientSecure client; // Use WiFiClientSecure for HTTPS connections
   client.setInsecure();    // Skip certificate validation (not secure but works for development)
   HTTPClient http;
   // Build the API URL with the template ID
   String apiUrl = "https://www.circuitdigest.cloud/send_sms?ID=" + String(templateID);
   // Start the HTTPS connection with WiFiClientSecure
   http.begin(client, apiUrl);
   http.addHeader("Authorization", apiKey);
   http.addHeader("Content-Type", "application/json");
   // Create the JSON payload with SMS details
   String payload = "{\"mobiles\":\"" + String(mobileNumber) + "\",\"var1\":\"" + String(var1) + "\",\"var2\":\"" + String(var2) + "\"}";
   // Send POST request
   int httpResponseCode = http.POST(payload);
   // Check response
   if (httpResponseCode == 200) {
     Serial.println("SMS sent successfully!");
     Serial.println(http.getString());
   } else {
     Serial.print("Failed to send SMS. Error code: ");
     Serial.println(httpResponseCode);
     Serial.println("Response: " + http.getString());
   }
   http.end(); // End connection
 } else {
   Serial.println("WiFi not connected!");
 }
}
int  gasValue; 
WiFiClient client;
int gasSensor = A0;
int led = D3;
int led2 = D7;
int buzzer = D1;
int minnorthreshold = 250;
int mejorthreshold = 350;

void setup()  
{
  pinMode(led, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, password);
  
  // Connect to WiFi network  
  WiFi.disconnect();
  delay(1000);
   WiFi.begin("moto","abhi@123");
  while ((!(WiFi.status() == WL_CONNECTED)))
  {
    delay(300);
  
  {  
   delay(500);  
   Serial.print(".");  
  }    
} 
 Serial.println("");  
  Serial.println("WiFi connected");  
} 
void loop()   
{
   Blynk.run();
   digitalWrite(led2, HIGH);
   int gasValue = analogRead(gasSensor);
   Serial.print("Gas Value: ");
   Serial.println(gasValue); 
   Blynk.virtualWrite(V0, gasValue);
   
    if (gasValue > mejorthreshold) {
    digitalWrite(led, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(buzzer, HIGH);
    sendSMS();
  } 
  else if(gasValue > minnorthreshold)
  {
    digitalWrite(led, HIGH);
    digitalWrite(led2, LOW);
    digitalWrite(buzzer, HIGH);
  }
  else {
    digitalWrite(led, LOW);
    digitalWrite(buzzer, LOW);
  } 
     delay(2000);

 
    }
