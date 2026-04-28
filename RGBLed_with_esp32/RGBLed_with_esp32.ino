// Buraya Blynk konsolundan aldığınız özel bilgileri ekleyin.
// Fill in your specific details from the Blynk console here.
#define BLYNK_TEMPLATE_ID " "
#define BLYNK_TEMPLATE_NAME " "
#define BLYNK_AUTH_TOKEN    " "

// LIBRARIES / KÜTÜPHANELER
#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

// WiFi ve Blynk Kimlik Bilgileri / WiFi and Blynk Credentials
char auth[] = BLYNK_AUTH_TOKEN;
char ssid[] = " ";  // WiFi Name / Modem Adı
char pass[] = " ";  // WiFi Password / Modem Şifresi

// RGB LED Pin Tanımlamaları / RGB LED Pin Definitions
const int rPin = 13; //kırmızı pin / red pin
const int gPin = 12; // yeşil pin /green pin
const int bPin = 14; //mavi pin / blue pin

// --- MANUEL KONTROL (Web Sliderlar) / MANUAL CONTROL (Web Sliders) ---
// V0, V1 ve V2 pinlerinden gelen değerleri doğrudan LED pinlerine yazar.
// Writes values from V0, V1, and V2 pins directly to the LED pins.

BLYNK_WRITE(V0) { analogWrite(rPin, param.asInt()); } // Red
BLYNK_WRITE(V1) { analogWrite(gPin, param.asInt()); } // Green
BLYNK_WRITE(V2) { analogWrite(bPin, param.asInt()); } // Blue

// --- MOBİL KONTROL (zeRGBa) / MOBILE CONTROL (zeRGBa) ---
// V3 pinine bağlı olan RGB Renk Tekerinden gelen veriyi okur.
// Reads data from the RGB Color Picker (zeRGBa) widget assigned to V3.

BLYNK_WRITE(V3) { 
  // Gelen dizi verisini R-G-B olarak parçalara ayırır.
  // Splits the incoming array data into R-G-B components.
  int r = param[0].asInt();
  int g = param[1].asInt();
  int b = param[2].asInt();
  
  // Fiziksel LED'in rengini günceller.
  // Updates the physical LED color.
  analogWrite(rPin, r);
  analogWrite(gPin, g);
  analogWrite(bPin, b);

  // Web arayüzündeki sliderları mobil ile senkronize eder.
  // Synchronizes the web interface sliders with the mobile app.
  Blynk.virtualWrite(V0, r);
  Blynk.virtualWrite(V1, g);
  Blynk.virtualWrite(V2, b);
}

void setup() {
  // Pin modlarını çıkış olarak ayarlar.
  // Sets pin modes as output.
  pinMode(rPin, OUTPUT);
  pinMode(gPin, OUTPUT);
  pinMode(bPin, OUTPUT);

  // Blynk ve WiFi bağlantısını başlatır.
  // Initializes Blynk and WiFi connection.
  Blynk.begin(auth, ssid, pass);
}

void loop() {
  // Blynk servislerini sürekli çalışır halde tutar.
  // Keeps Blynk services running continuously.
  Blynk.run();
}
