# Cool-Hackpad

A 6-key (2×3) macropad with a rotary encoder and 0.91" OLED display, built
around a Seeed XIAO RP2040.

* Keyboard Maintainer: [kabirutreja](https://github.com/kabirutreja)
* Hardware Supported: Seeed XIAO RP2040
* Hardware Availability: custom PCB (see `hackpad.kicad_sch`)

### Pinout

| Function      | XIAO pin | GPIO  |
|---------------|----------|-------|
| SW1           | D0       | GP26  |
| SW2           | D1       | GP27  |
| SW3           | D2       | GP28  |
| SW4           | D3       | GP29  |
| SW5           | D4       | GP6   |
| SW6           | D5       | GP7   |
| OLED SCL      | D6       | GP0   |
| OLED SDA      | D7       | GP1   |
| Encoder A     | D10      | GP3   |
| Encoder B     | D9       | GP4   |

## Layers

**Base layer**
| Copy | Paste | Undo |
|------|-------|------|
| Cut  | Save  | Toggle Media layer |

Encoder: Volume down / up

**Media layer**
| Play/Pause | Next track | Prev track |
|------------|-------------|-------------|
| Mute       | Lock screen | Toggle back to Base |

Encoder: Brightness down / up

## Attribution
Encoder Knob by Kea workshop 
https://www.printables.com/model/1000044-ec11-encoder-knob/files

Special Thanks to TensorSwe for uploading their project that healped me complete this project !
https://stardance.hackclub.com/projects/45016

# Preview images

<img width="386" height="497" alt="Screenshot 2026-09-14 221256" src="https://github.com/user-attachments/assets/413b0f26-52f5-484a-8e7c-5edbfb7f68da" />

<img width="678" height="376" alt="Screenshot 2026-09-14 221507" src="https://github.com/user-attachments/assets/aed0beed-5650-4bae-b04c-1b03f27b296a" />

<img width="402" height="521" alt="Screenshot 2026-09-14 221400" src="https://github.com/user-attachments/assets/3b044879-6006-4f71-b9da-1c92fcd68be0" />

<img width="177" height="306" alt="Screenshot 2026-09-10 145408" src="https://github.com/user-attachments/assets/8a839be5-78ce-42af-88d4-a9379f057157" />

<img width="393" height="337" alt="Screenshot 2026-09-10 145356" src="https://github.com/user-attachments/assets/38416010-1c53-4af6-9ca5-2a559404e865" />
