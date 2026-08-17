\# Wi-Fi/BLE-Controlled Smart Relay Switching Board



A mains-powered (220V AC), battery-backed 2-channel relay control board built around the ESP32-C3, designed from schematic through to a manufacturable BOM for JLCPCB fabrication and assembly.



The board switches two independent appliance outputs, charges and protects an onboard Li-ion battery as backup power, reports live battery status back to the MCU, and displays per-port status via onboard LEDs — with the long-term goal of remote control and monitoring through a companion mobile app.



\---



\## 🎥 Demo Video



\[!\[Demo Video](demo.mp4)](#)





\---



\## ✨ Features



\- \*\*2-channel relay switching\*\* — independently controllable AC appliance outputs (Port 1 / Port 2)

\- \*\*Mains-powered with battery backup\*\* — runs off 220V AC normally, falls back to onboard Li-ion battery during a power outage

\- \*\*Isolated AC-DC power stage\*\* — fused input, MOV surge protection, and a 2500V-isolated converter step mains voltage down safely for the low-voltage electronics

\- \*\*Battery charging \& protection\*\* — dedicated charger IC plus overcurrent/overvoltage protection IC guard the Li-ion cell

\- \*\*Battery fuel gauge\*\* — resistor-divider readback into the MCU's ADC for live battery percentage

\- \*\*Per-port status LEDs\*\* — Port 1 (Green), Port 2 (Red)

\- \*\*ESP32-C3 MCU core\*\* — Wi-Fi/BLE-capable for remote control and status reporting (firmware/app in progress)

\- \*\*Manufacturability-first BOM\*\* — every component selected and validated against real supplier stock and footprint data for direct JLCPCB assembly



\---



\## 🧩 Hardware Architecture



```

AC Mains In

&#x20;   │

&#x20; Fuse (10A slow-blow) ── MOV (surge protection)

&#x20;   │

&#x20; Isolated AC-DC Module (220V AC → 5V DC, 2500V isolation)

&#x20;   │

&#x20;   ├── 3.3V LDO Regulator ── ESP32-C3-MINI-1 (MCU)

&#x20;   │                              │

&#x20;   │                              ├── Relay Driver 1 ── Relay 1 ── Appliance Output 1

&#x20;   │                              ├── Relay Driver 2 ── Relay 2 ── Appliance Output 2

&#x20;   │                              ├── Status LED (Port 1 - Green)

&#x20;   │                              ├── Status LED (Port 2 - Red)

&#x20;   │                              └── Battery Voltage Divider → ADC

&#x20;   │

&#x20;   └── Li-ion Charger IC ── Battery Protection IC/MOSFET ── Battery Connector

```



Mains-voltage and low-voltage sections are kept electrically isolated on the PCB, bridged only through the isolated AC-DC module (and mechanically, but not electrically, through the relay contacts).



\---



\## 🛠️ Bill of Materials (Highlights)



| Function | Component |

|---|---|

| MCU | Espressif ESP32-C3-MINI-1 |

| Isolated AC-DC supply | HLK-PM01 (220V AC → 5V DC) |

| Battery charger IC | TP4056 |

| Battery protection | DW01A + dual N-MOSFET (FS8205A) |

| Relays | 3V-coil SPDT relays, 10A @ 250VAC contacts |

| Relay drivers | NPN transistor + flyback diode per channel |

| 3.3V regulation | XC6206 LDO |

| Surge protection | MOV varistor, 275V |

| Input protection | 5x20mm fuse holder + 10A slow-blow fuse |



Full BOM with LCSC/JLCPCB part numbers is included in \[`/hardware/BOM.csv`](./hardware/BOM.csv) \*(add this file to your repo)\*.



\---



\## 📐 Design Files



\- `/hardware/schematic/` — EasyEDA schematic source

\- `/hardware/pcb/` — PCB layout files

\- `/hardware/gerbers/` — Manufacturing-ready Gerber files for JLCPCB

\- `/hardware/BOM.csv` — Full bill of materials



\*(Update these paths to match your actual repo structure once exported from EasyEDA.)\*



\---



\## 💻 Firmware



Basic reference sketch for driving a relay and its status LED on the ESP32-C3. This is a minimal starting point — full firmware will add both relay channels, battery ADC readback, and Wi-Fi/BLE reporting to the companion app.



```cpp

void setup() {

&#x20; pinMode(2, OUTPUT); // GP2 controls the relay (via transistor)

&#x20; pinMode(3, OUTPUT); // GP3 controls the status LED

}



void loop() {

&#x20; digitalWrite(2, HIGH); // Turn relay ON

&#x20; digitalWrite(3, HIGH); // Turn LED ON

&#x20; delay(1000);           // Wait 1 second



&#x20; digitalWrite(2, LOW);  // Turn relay OFF

&#x20; digitalWrite(3, LOW);  // Turn LED OFF

&#x20; delay(1000);           // Wait 1 second

}

```



> Update the pin numbers above to match your final GPIO assignment once the PCB pinout is finalized — GP2/GP3 are placeholders here.



Planned firmware additions:

\- Independent control of both relay channels (not tied together as in this reference)

\- Battery voltage ADC read → percentage calculation → status reporting

\- Wi-Fi/BLE connection to companion app for remote relay control and battery status display



\---



\## ⚠️ Safety Notes



This board carries live 220V AC mains voltage on part of the PCB. If you build this yourself:



\- Maintain proper creepage/clearance spacing between mains and low-voltage zones

\- Always enclose the finished board in a non-conductive enclosure — never leave mains traces exposed

\- Fuse the Live line and verify fuse rating against your actual load

\- This project is shared for educational purposes; build and use at your own risk, and have mains-connected builds reviewed by someone experienced with power electronics before regular use



\---



\## 🚧 Project Status



\- \[x] Schematic design

\- \[x] Component sourcing \& BOM validation

\- \[ ] PCB layout

\- \[ ] Manufacturing \& assembly

\- \[ ] Firmware (relay control, battery monitoring, Wi-Fi/BLE reporting)

\- \[ ] Companion mobile app

\- \[ ] Demo video



\---



\## 📄 License



\*(Add your chosen license here — e.g., MIT, GPLv3.)\*# Wi-Fi/BLE-Controlled Smart Relay Switching Board



A mains-powered (220V AC), battery-backed 2-channel relay control board built around the ESP32-C3, designed from schematic through to a manufacturable BOM for JLCPCB fabrication and assembly.



The board switches two independent appliance outputs, charges and protects an onboard Li-ion battery as backup power, reports live battery status back to the MCU, and displays per-port status via onboard LEDs — with the long-term goal of remote control and monitoring through a companion mobile app.



\---



\## 🎥 Demo Video



> \_Coming soon — placeholder for demo video.\_



\[!\[Demo Video](https://img.shields.io/badge/Demo-Coming%20Soon-lightgrey)](#)



<!-- Replace the line above with something like:

\[!\[Demo Video](https://img.youtube.com/vi/VIDEO\_ID/0.jpg)](https://www.youtube.com/watch?v=VIDEO\_ID)

or embed a direct video file / GIF once recorded.

\-->



\---



\## ✨ Features



\- \*\*2-channel relay switching\*\* — independently controllable AC appliance outputs (Port 1 / Port 2)

\- \*\*Mains-powered with battery backup\*\* — runs off 220V AC normally, falls back to onboard Li-ion battery during a power outage

\- \*\*Isolated AC-DC power stage\*\* — fused input, MOV surge protection, and a 2500V-isolated converter step mains voltage down safely for the low-voltage electronics

\- \*\*Battery charging \& protection\*\* — dedicated charger IC plus overcurrent/overvoltage protection IC guard the Li-ion cell

\- \*\*Battery fuel gauge\*\* — resistor-divider readback into the MCU's ADC for live battery percentage

\- \*\*Per-port status LEDs\*\* — Port 1 (Green), Port 2 (Red)

\- \*\*ESP32-C3 MCU core\*\* — Wi-Fi/BLE-capable for remote control and status reporting (firmware/app in progress)

\- \*\*Manufacturability-first BOM\*\* — every component selected and validated against real supplier stock and footprint data for direct JLCPCB assembly



\---



\## 🧩 Hardware Architecture



```

AC Mains In

&#x20;   │

&#x20; Fuse (10A slow-blow) ── MOV (surge protection)

&#x20;   │

&#x20; Isolated AC-DC Module (220V AC → 5V DC, 2500V isolation)

&#x20;   │

&#x20;   ├── 3.3V LDO Regulator ── ESP32-C3-MINI-1 (MCU)

&#x20;   │                              │

&#x20;   │                              ├── Relay Driver 1 ── Relay 1 ── Appliance Output 1

&#x20;   │                              ├── Relay Driver 2 ── Relay 2 ── Appliance Output 2

&#x20;   │                              ├── Status LED (Port 1 - Green)

&#x20;   │                              ├── Status LED (Port 2 - Red)

&#x20;   │                              └── Battery Voltage Divider → ADC

&#x20;   │

&#x20;   └── Li-ion Charger IC ── Battery Protection IC/MOSFET ── Battery Connector

```



Mains-voltage and low-voltage sections are kept electrically isolated on the PCB, bridged only through the isolated AC-DC module (and mechanically, but not electrically, through the relay contacts).



\---



\## 🛠️ Bill of Materials (Highlights)



| Function | Component |

|---|---|

| MCU | Espressif ESP32-C3-MINI-1 |

| Isolated AC-DC supply | HLK-PM01 (220V AC → 5V DC) |

| Battery charger IC | TP4056 |

| Battery protection | DW01A + dual N-MOSFET (FS8205A) |

| Relays | 3V-coil SPDT relays, 10A @ 250VAC contacts |

| Relay drivers | NPN transistor + flyback diode per channel |

| 3.3V regulation | XC6206 LDO |

| Surge protection | MOV varistor, 275V |

| Input protection | 5x20mm fuse holder + 10A slow-blow fuse |



Full BOM with LCSC/JLCPCB part numbers is included in \[`/hardware/BOM.csv`](./hardware/BOM.csv) \*(add this file to your repo)\*.



\---



\## 📐 Design Files



\- `/hardware/schematic/` — EasyEDA schematic source

\- `/hardware/pcb/` — PCB layout files

\- `/hardware/gerbers/` — Manufacturing-ready Gerber files for JLCPCB

\- `/hardware/BOM.csv` — Full bill of materials



\*(Update these paths to match your actual repo structure once exported from EasyEDA.)\*



\---



\## 💻 Firmware



Basic reference sketch for driving a relay and its status LED on the ESP32-C3. This is a minimal starting point — full firmware will add both relay channels, battery ADC readback, and Wi-Fi/BLE reporting to the companion app.



```cpp

void setup() {

&#x20; pinMode(2, OUTPUT); // GP2 controls the relay (via transistor)

&#x20; pinMode(3, OUTPUT); // GP3 controls the status LED

}



void loop() {

&#x20; digitalWrite(2, HIGH); // Turn relay ON

&#x20; digitalWrite(3, HIGH); // Turn LED ON

&#x20; delay(1000);           // Wait 1 second



&#x20; digitalWrite(2, LOW);  // Turn relay OFF

&#x20; digitalWrite(3, LOW);  // Turn LED OFF

&#x20; delay(1000);           // Wait 1 second

}

```



> Update the pin numbers above to match your final GPIO assignment once the PCB pinout is finalized — GP2/GP3 are placeholders here.



Planned firmware additions:

\- Independent control of both relay channels (not tied together as in this reference)

\- Battery voltage ADC read → percentage calculation → status reporting

\- Wi-Fi/BLE connection to companion app for remote relay control and battery status display



\---



\## ⚠️ Safety Notes



This board carries live 220V AC mains voltage on part of the PCB. If you build this yourself:



\- Maintain proper creepage/clearance spacing between mains and low-voltage zones

\- Always enclose the finished board in a non-conductive enclosure — never leave mains traces exposed

\- Fuse the Live line and verify fuse rating against your actual load

\- This project is shared for educational purposes; build and use at your own risk, and have mains-connected builds reviewed by someone experienced with power electronics before regular use



\---



\## 🚧 Project Status



\- \[x] Schematic design

\- \[x] Component sourcing \& BOM validation

\- \[ ] PCB layout

\- \[ ] Manufacturing \& assembly

\- \[ ] Firmware (relay control, battery monitoring, Wi-Fi/BLE reporting)

\- \[ ] Companion mobile app

\- \[ ] Demo video



\---



\## 📄 License



\*(Add your chosen license here — e.g., MIT, GPLv3.)\*

