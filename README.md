# Sonar-radar
A DIY radar system built using an Ultrasonic Sensor (HC-SR04), a Servo Motor, and an Arduino. This project sweeps the sensor back and forth to scan the surrounding environment, mapping obstacles and displaying distance data in real time just like a traditional radar screen.

Components used:

- HC_SRO4 ultrasound sensor
- Servo motor
- passive buzzer
- green and red LED
- x2 220 ohm resistors
- -Arduino uno r3
- jumper wires

  Circuit Schematic and connections:

  <img width="1160" height="743" alt="image" src="https://github.com/user-attachments/assets/b6166463-ca04-489c-a3d7-95e8d996e17d" />


  Video:
  

https://github.com/user-attachments/assets/2e45641d-1330-45f9-ac85-4758b625e2fe



  


Probelms I faced:

An error I made was when calculating distance i forgot to divide by 2 (The sound wave does one journey to object and back). To solve this I simply just divided the distance by 2

A problem I encountered

 as well was getting the sensor to stay on the servo motor. To solve this i ended up using sellotape
