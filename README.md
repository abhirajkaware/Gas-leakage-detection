**Gas Leakage Detection System**

**Project Description**

The Gas Leakage Detection System is an IoT-based project developed to detect the leakage of combustible gases such as LPG. The main aim of this project is to enhance safety by continuously monitoring gas levels and providing immediate alerts when gas concentration exceeds a safe limit. This system helps in preventing accidents, fire hazards, and health risks caused by gas leakage.
The project uses sensors and a microcontroller to detect gas leakage and alert the user through visual and audio indications. It is designed to be simple, reliable, and suitable for domestic as well as industrial environments.


**Objectives of the Project**

*To detect gas leakage at an early stage.

*To improve safety in homes and workplaces.

*To understand the working of gas sensors and microcontrollers.

*To apply IoT concepts in real-life safety applications.

*To gain practical experience in embedded and IoT systems.



**Technologies Used**

*Microcontroller: NodeMCU (ESP8266)

*Sensor: MQ Gas Sensor

*Programming Language: Embedded C / Arduino

*Software Tool: Arduino IDE

*Platform: IoT-based system



**Features of the Project**

*Continuous monitoring of gas levels

*Instant alert using buzzer or LED indication

*Low-cost and efficient safety solution

*Easy installation and operation

*Reliable and quick response to gas leakage



**Project Structure**

The project consists of hardware components such as a gas sensor, NodeMCU, buzzer, and connecting wires. The software part includes a program written using Arduino IDE, which reads sensor data and triggers alerts when gas leakage is detected. The modular structure of the code makes it easy to understand, debug, and modify.


**Connections of Gas Leakage Detection System**

The Gas Leakage Detection System uses a NodeMCU microcontroller, MQ gas sensor, buzzer, and LED to detect gas leakage and provide alerts. Proper connections between these components are essential for accurate detection and alert generation.

1. MQ Gas Sensor Connections

The MQ gas sensor is used to detect the presence of combustible gases such as LPG.

VCC pin of MQ Sensor → Connect to Vin / 5V pin of NodeMCU

GND pin of MQ Sensor → Connect to GND pin of NodeMCU

AO (Analog Output) pin of MQ Sensor → Connect to A0 pin of NodeMCU

The sensor continuously sends analog values to the NodeMCU based on the gas concentration in the air.

2. Buzzer Connections

The buzzer is used to give an audio alert when gas leakage is detected.

Positive pin of Buzzer → Connect to D5 pin of NodeMCU

Negative pin of Buzzer → Connect to GND pin of NodeMCU

When gas concentration exceeds the threshold value, the NodeMCU activates the buzzer.

3. LED Connections

The LED provides a visual indication of gas leakage.

Anode (long leg) of LED → Connect to D6 pin of NodeMCU through a 220Ω resistor

Cathode (short leg) of LED → Connect to GND pin of NodeMCU

The LED glows when gas leakage is detected.

4. Power Supply

The NodeMCU is powered using a USB cable connected to a computer or adapter.

The same power supply is used to power the connected components.

**How to Run the Project**

Connect the MQ gas sensor to the NodeMCU

Connect buzzer and LED as per circuit diagram

Open Arduino IDE and upload the code to NodeMCU

Power the system using USB or external supply

Expose the sensor to gas to test detection and alert system



**Conclusion**

The Gas Leakage Detection System successfully demonstrates the use of IoT and embedded systems in safety applications. This project helped in understanding sensor interfacing, microcontroller programming, and real-time monitoring. The system can be further enhanced by adding mobile notifications or cloud-based monitoring.


**Author**

Name: Abhiraj Kaware

Course: Diploma in Computer Engineering

College: Government Polytechnic, Amravati
