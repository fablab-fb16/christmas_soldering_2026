![Titelbild des Weihnachtslöten-26-Bausatzes](docs/assets/cover.JPG)

# Weihnachtslöten 26

Baue eine kleine blinkende Schneeflocke: In diesem Bausatz bestückst du eine
Platine auf Basis des RP2040 mit Leds und weiteren THT Komponeten. 

Das Weihnachtslöten wird vom Fachbereich
16 der Universität Kassel gemeinsam mit dem FabLab veranstaltet
und vom VDE gesponsert.

## Direkt zur Anleitung/Instructions

- [Lötanleitung auf Deutsch](docs/de/Anleitung_Weihnachtsloeten_26.pdf)
- [Assembly instructions in English](docs/en/Assembly_Instructions_Christmas_Soldering_26_EN.pdf)
- [Interaktive Stückliste und Bauteilplatzierung (iBOM)](https://arne-ph.github.io/Weihnachtsloeten-26/ibom/)

Die iBOM zeigt die Bauteile und ihre Positionen auf der Platine direkt im
Browser. Wähle im Viewer eine Platinenansicht oder ein Bauteil aus, um die
Bestückung nachzuschlagen.

## Firmware flashen (.uf2)

Die fertige Firmware-Datei findest du direkt hier im Repository: **[firmware.uf2](https://github.com/fablab-fb16/christmas_soldering_2026/blob/main/firmware/firmware.uf2)**

1. Die mit **Flash** beschriftete Taste auf der Platine gedrückt halten.
2. Das Board per USB-Kabel mit dem Computer verbinden und die **Flash**-Taste anschließend loslassen.
3. Das Board erscheint nun als USB-Massenspeicher (z. B. `RPI-RP2`) im Datei-Explorer.
4. Die heruntergeladene Datei `firmware.uf2` per Drag & Drop in dieses Laufwerk kopieren.

> **Hinweis:** Sobald der Kopiervorgang abgeschlossen ist, startet das Board automatisch neu und führt die neue Firmware aus.

## Projektdateien

Die Anleitungen und die interaktive Stückliste liegen im Ordner [`docs/`](docs/).
Das KiCad-Design der Platine findest du in
[`Weinachslöten26_KiCad_PCB_Design/`](Weinachslöten26_KiCad_PCB_Design/).
