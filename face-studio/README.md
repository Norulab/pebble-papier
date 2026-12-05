# Papier Atelier for Pebble Face Studio

Papier Atelier is an editable version of Norulab’s Pebble face. It includes the original bitmap digits and colon, a fine rule, and a date that changes on the watch. The design canvas is 144 × 168 pixels. Its own application ID lets you install it alongside Papier from the Pebble Appstore.

1. Download the project file to your computer. [Download papier-atelier.pfs](https://raw.githubusercontent.com/Norulab/pebble-papier/main/face-studio/papier-atelier.pfs)
2. Open Pebble Face Studio, choose **Import .pfs** in the welcome dialog or **Open .pfs** in the toolbar, and select the file. [Open the editor](https://studio.pebbleface.com/)
3. Select **Hours and minutes** to change the 24-hour default to 12-hour time. The editor saves this choice in the project. Choose **Source** to export a Pebble SDK project and run `pebble build` in the extracted folder. [Editor source and local setup](https://github.com/Yorks0n/pebbleface-studio)

The SDK 4.44 export ran on seven emulated Pebble models. The title, time, rule and date were checked in each capture. Testing on a physical watch is still pending. [Seven emulator screens](sept-ecrans.png) · [Install the original Papier release](https://apps.repebble.com/88b952f496c0410ea3f84a84)

Keep both licence notices with redistributed projects or builds. Norulab’s layout is under MIT. The bitmap digits and colon retain their original Bitstream Vera notice. The editor can omit licence metadata when saving another copy. [MIT licence](../LICENSE) · [Digit and colon licence](../licence-chiffres.txt)
