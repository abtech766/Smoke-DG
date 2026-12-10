# Smart Smoke Detector Alarm: Poori Guide (Class 9 Science Exhibition)

Is guide ke saath 2 code files hain:
- `1_smoke_value_check.ino` : pehle ye upload karo (limit pata karne ke liye)
- `2_smoke_alarm.ino` : baad mein ye upload karo (final alarm code)

---

## 1. Samaan ki list

- Arduino Uno + USB cable (Rs 400-500)
- MQ-2 smoke sensor module (Rs 100-150)
- Active buzzer (Rs 20)
- LED + 220 ohm resistor (Rs 10)
- Breadboard (Rs 60-80)
- Jumper wires male-to-male (Rs 30)
- Arduino IDE (free, arduino.cc)

## 2. Arduino mein kaise lagaye

Arduino ko laptop se mat jodo, pehle saari wiring karo.

**MQ-2 sensor**
- VCC -> Arduino 5V
- GND -> Arduino GND
- AO -> Arduino A0
- DO ko khali chhod do

**Buzzer**
- Lambi pin (+) -> Arduino pin 8
- Chhoti pin (-) -> Arduino GND

**LED**
- Lambi pin (+) -> 220 ohm resistor -> Arduino pin 7
- Chhoti pin (-) -> Arduino GND

Tip: breadboard ki ek line ko GND bana lo. Sab GND wahan jodo aur us line ko Arduino GND se jodo.

## 3. Arduino IDE setup

1. Arduino IDE install karo (arduino.cc se free).
2. USB cable se Arduino jodo.
3. Tools -> Board -> Arduino Uno
4. Tools -> Port -> jo COM port dikhe wo chuno.

## 4. Pehli coding: sensor ki value dekhna

File: `1_smoke_value_check.ino`

1. File Arduino IDE mein kholo aur Upload (->) dabao.
2. Sensor ko 1-2 minute warm-up hone do (garam hona normal hai).
3. Tools -> Serial Monitor kholo, neeche 9600 baud chuno.
4. Saaf hawa mein value note karo (maan lo 200).
5. Agarbatti ka dhuan paas lao, value badhegi (maan lo 450).
6. Dono ke beech ki value limit hogi (is example mein 300-350).

## 5. Dusri coding: alarm wala final code

File: `2_smoke_alarm.ino`

1. File kholo aur `limit` wali line mein apni value likho.
2. Upload karo.
3. Saaf hawa mein buzzer chup rehna chahiye. Dhuan aane par buzzer aur LED chalu honge.

## 6. Limit kaise badhaye ya ghataye

Sirf ek line badalni hai: `const int limit = 350;`

- Bina dhuan ke bhi alarm baj raha hai: limit badhao (350 se 450).
- Dhuan aane par bhi alarm nahi baj raha: limit ghatao (350 se 280).

Number badal kar dobara Upload karo.

## 7. Test karna

1. Saaf hawa mein: buzzer chup.
2. Agarbatti ka dhuan paas lao: buzzer aur LED chalu.
3. Dhuan hatao: kuch second mein band.

Safety: asli aag mat jalana. Teacher ya bade ke saamne hi test karo.

## 8. Agar problem aaye

- Upload error: Board aur Port dobara chuno, USB cable badal ke dekho.
- Value hamesha 0 ya 1023: wiring check karo, khaaskar AO -> A0.
- Buzzer nahi baj raha: + / - ulti ho sakti hai, ya limit zyada hai.
- Value bahut upar neeche ho rahi hai: warm-up ka time do.

## 9. Exhibition ke liye finishing

- Sab kuch cardboard ya thermocol ke ghar mein lagao, sensor bahar nikla hua.
- 9V battery ko Arduino ke DC jack se jodo, taaki laptop na lage.
- Chart banao: objective, components, working, circuit diagram, real life use, fayde, future improvement.

## 10. Speech (1-2 minute)

"Namaste sir/madam. Mera project hai Smart Smoke Detector Alarm. Aag lagne par sabse pehle dhuan nikalta hai, aur kai baar log dhuan se hi behosh ho jaate hain. Isliye ye device dhuan pakadte hi turant alarm baja deta hai.

Isme ek MQ-2 sensor hai jo hawa mein dhuan ko pehchanta hai. Dhuan aane par sensor ka resistance badalta hai, aur Arduino ko zyada value milti hai. Jab ye value hamari set ki hui limit se upar jaati hai, Arduino buzzer aur LED chalu kar deta hai.

Isko ghar, school, factory, hotel aur hospital mein lagaya ja sakta hai. Dhanyavaad."

## 11. Teacher ke possible sawaal

- Sensor kaise dhuan pehchanta hai? Andar ek heated tin-dioxide layer hoti hai, dhuan se uska resistance badalta hai.
- Arduino kya karta hai? Ek chhota computer hai jo sensor ki value padhkar decide karta hai ki buzzer bajana hai ya nahi.
- Limit kaise tay ki? Saaf hawa ki value dekhkar, usse thoda upar set ki.
- Ye sirf dhuan pakadta hai? MQ-2 LPG aur methane jaisi gas bhi pakad leta hai.

## 12. Future improvement

SMS alert, WiFi se phone par notification.
