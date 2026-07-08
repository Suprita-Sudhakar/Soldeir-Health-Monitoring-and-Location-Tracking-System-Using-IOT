# Soldier-Health-Monitoring-and-Location-Tracking-System-Using-IOT
### INTRODUCTION
The soldier Health Monitoring and Location Tracking System using IoT is an intelligent defense project that continuously monitors a soldier's votal health parameters and geographical location in reai-time. the system uses IoT sensors to collect health data and GPS coordinates, then trasmits the information through a GSM communication module to a remote monitoring station. this helps military personnel track soldier health status and location during emergencies, improving response time and ensuring their safety.
### OBJECTIVES
* Monitor soldier's health in real time.
* Track the live location of soldiers using GPS.
* Send emergency alerts when abnormal health conditions are detected.
* Improves soldier safety and communication in remote areas.
### FEATURES
* Real time heart rate monitoring.
* Blood oxygen (SpO2)monitoring.
* Live GPS location tracking.
* GSM based data transmission.
* Emergency alert system.
* Portable and battery powered design.
* Continuous health monitoring dashboard.

### COMPONENTS/TECHNOLOGIES USED
* Arduino IDE
* IoT
* ESP32 DevKit V1
* MAX30102 Heart Rate & SpO2 Sensor
* NEO-6M GPS Module
* SIMCom A7670C GSM Module
* Li-Po Battery
* GPS Technology
* GSM Communication
  
### BLOCK DIAGRAM

<img width="888" height="661" alt="WhatsApp Image 2026-07-08 at 12 28 17 PM" src="https://github.com/user-attachments/assets/4ef91cfe-070e-4838-9d43-a709fb6102ab" />

### WORKING FLOW OF TRACKING SYSTEM

<img width="1000" height="805" alt="WhatsApp Image 2026-07-08 at 12 28 40 PM" src="https://github.com/user-attachments/assets/367fd94d-6888-4b5a-acdb-2743e826744b" />

### HOW THE PROJECT WORKS
1) Data Collection:
   The Soldier wears an IoT device. The device contains all the given components.
2) Data Transmission:
   The ESP reads all sensor values. The data is sent through a GSM module to the web server using the internet.
3) Dashboard Monitoring:
   The received data is displayed on a web dashboard.
   * Service number of the soldier is displayed.
   * Status shows whether the soldier is active.
   * Heartbeat is displayed.
   * Blood Oxygen(SpO2) is displayed.
   * Body temperature is displayed.
   * GPS Location is shown on Google Maps for real-time tracking
4) Emergency Monitoring:
   If any health parameter goes beyond the normal range, the system can immediately alert the control room so that medical help or rescue can be provided quickly.

### OUTPUT

https://github.com/user-attachments/assets/79ada72e-6386-450d-919f-0c5260deb654

### FUTURE ENHANCEMENTS
* Mobile Apllication
* AI Based Health Prediction
* Machine Learning Analytics

