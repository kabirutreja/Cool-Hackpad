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
Special Thanks to TensorSwe for uploading their project that heapled me complete this project 
https://stardance.hackclub.com/projects/45016
qmk flash -kb kt_macropad -km vial
```
