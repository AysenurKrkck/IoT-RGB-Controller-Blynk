# IoT-RGB-Controller-Blynk
ESP32 ve Blynk IoT Cloud kullanarak geliştirilmiş akıllı RGB LED kontrol sistemi. Web ve mobil arayüz üzerinden anlık renk kontrolü ve senkronizasyon sağlar./ A smart RGB LED control system developed using ESP32 and Blynk IoT Cloud. Provides real-time color control and synchronization via web and mobile interfaces.

# IoT RGB LED Controller with ESP32 & Blynk 💡

Bu proje, **ESP32 DevKit V1** ve **Blynk IoT Cloud** platformu kullanılarak geliştirilmiş akıllı bir RGB LED kontrol sistemidir. Kullanıcılar hem Web Dashboard hem de Mobil Uygulama üzerinden LED renklerini anlık olarak kontrol edebilir ve arayüzler arası tam senkronizasyon sağlayabilir.

---

## 🚀 Özellikler (Features)

* **Çift Platform Kontrolü:** Hem mobil (zeRGBa) hem de web (slider) üzerinden kontrol.
* **Tam Senkronizasyon:** Mobilden yapılan değişiklikler web arayüzünde, webden yapılanlar mobilde anlık güncellenir.
* **Hassas Renk Ayarı:** 0-255 arası PWM değerleri ile milyonlarca renk seçeneği.
* **Kullanıcı Dostu Arayüz:** Sade ve etkili kontrol panelleri.

---

## 🛠️ Donanım Gereksinimleri (Hardware)

* **ESP32 DevKit V1**
* **Ortak Katot RGB LED** (Common Cathode RGB LED)
* **Dirençler** (220 ohm x 3)
* **Jumper Kablolar**
* **Breadboard**

---

## 💻 Yazılım Kurulumu (Software Setup)

1.  **Blynk IoT:** [Blynk.cloud](https://blynk.cloud) üzerinden bir hesap oluşturun ve yeni bir Template yaratın.
2.  **Datastreams:** Aşağıdaki Sanal Pinleri (Virtual Pins) tanımlayın:
    * `V0`: Red (Integer, 0-255)
    * `V1`: Green (Integer, 0-255)
    * `V2`: Blue (Integer, 0-255)
    * `V3`: RGB Picker / zeRGBa (String veya Split Mode)
3.  **Kodu Yükleyin:** Arduino IDE kullanarak `RGBLed_with_esp32.ino` dosyasını ESP32 kartınıza yükleyin.
    * `BLYNK_AUTH_TOKEN`, `ssid` ve `pass` bilgilerini kendi ağınıza göre güncellemeyi unutmayın.

---

## 📝 Kullanım (Usage)

* **Web Dashboard:** Sliderları kaydırarak ana renkleri (Kırmızı, Yeşil, Mavi) karıştırabilirsiniz.
* **Mobil Uygulama:** RGB Picker (Renk Tekeri) üzerinden istediğiniz rengi seçebilirsiniz. Uygulama otomatik olarak webdeki sliderları güncelleyecektir.

---

## 📄 Lisans (License)

Bu proje MIT Lisansı ile lisanslanmıştır. Daha fazla bilgi için [LICENSE](LICENSE) dosyasına göz atabilirsiniz.

---
