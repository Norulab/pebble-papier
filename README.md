# Papier for Pebble

Papier is a digital watchface by Norulab. It shows the time in the watch’s 12- or 24-hour format and the date below a fine rule. It updates once a minute and runs offline. [Papier in the Pebble Appstore](https://apps.repebble.com/88b952f496c0410ea3f84a84)

<a href="https://norulab.com/en/watch-faces/#papier-pebble"><img src="https://norulab.com/assets/portfolio/papier-pebble.webp" width="180" alt="Papier for Pebble with digital time and date"></a>

Version 1.0.0 targets Pebble Classic, Time, Time Round, 2, Time 2, 2 Duo and Round 2. All seven targets were tested in their emulators.

## Install from iPhone or Android

On your phone, open the guide and tap **Add the Norulab source**. Confirm in the Pebble app, open **Norulab** under watchfaces, then select **Papier by Norulab**. The download is the same version 1.0.0 available in the Pebble Appstore. [Add the Norulab catalog](https://norulab.com/en/watch-faces/#papier-source-pebble)

## Install from a Linux phone

**Sailfish OS with Rockpool 2.3.0.** Select **Core Devices** under **Settings → Appstore**. Open **Watchfaces → Add New**, search for **Norulab**, and select **Papier by Norulab**. Tap **Install** with one Pebble paired and connected. The released Rockpool catalogue client finds this version for all seven Pebble platforms. [Rockpool release](https://github.com/abranson/rockpool/releases/tag/2.3.0-1)

**Ubuntu Touch 20.04 with RockWork 1.17.** Download the PBW to the phone. Open **Developer Tools → Install app or watchface from file** and choose the downloaded file. RockWork’s reader selects the application and resources for Pebble Classic and Steel, Time and Time Steel, Time Round and Pebble 2. Physical transfer with either companion still needs testing. [Download the PBW](https://github.com/Norulab/pebble-papier/releases/download/v1.0.0/papier.pbw) · [RockWork in OpenStore](https://open-store.io/app/rockwork.mzanetti/) · [Norulab installation guide](https://norulab.com/en/watch-faces/#papier-linux-mobile)

## Try Papier in your browser

Download the emulator edition below. Open the PebbleOS emulator, choose your watch under **Board**, wait for the watch to connect, then select **Upload .pbw** and open the downloaded file. The emulator edition includes the seven watch models listed above and their native layouts. It uses the SDK bundled with the web emulator. Both the font and code licences are included in the download. [Download the emulator edition](https://github.com/Norulab/pebble-papier/releases/download/v1.0.0/papier-emulateur.pbw) · [Open the PebbleOS emulator](https://ericmigi.github.io/pebble-qemu-wasm/?board=emery)

To build it yourself, paste `https://github.com/Norulab/pebble-papier` into **Build & run** in the emulator. On a paired watch, install the regular edition from the [Pebble Appstore](https://apps.repebble.com/88b952f496c0410ea3f84a84).

## Edit Papier in Pebble Face Studio

Download the editable project and open it in Pebble Face Studio to change the time format, layout or colours. The guide includes captures from seven emulated watches. [Project, instructions and previews](face-studio/README.md) · [Get the editable ZIP from Norulab](https://norulab.com/en/watch-faces/#papier-pebble-face-studio)

## Try in CloudPebble

Open the watch face in CloudPebble and sign in to choose an emulator. To edit or build your own copy, import the source into a CloudPebble project. [Try the Appstore release](https://cloudpebble.repebble.com/ide/run/88b952f496c0410ea3f84a84) · [Import the source](https://cloudpebble.repebble.com/ide/import/github/Norulab/pebble-papier) · [CloudPebble guide](https://developer.repebble.com/sdk/cloud/)

## Build

Install Pebble SDK 4.44 and the Pebble command-line tool 5.3.0. From this directory, run `pebble build`. The output is `build/papier.pbw`. To try the watchface on the Pebble Time emulator, run `pebble install --emulator basalt`. [Pebble SDK setup](https://developer.repebble.com/sdk/)

## Licences

Norulab’s watchface code is available under the [MIT License](LICENSE). The bitmap digits and colon in [headline.h](src/c/headline.h) come from the DejaVu typeface. Their original [Bitstream Vera licence and notices](licence-chiffres.txt) accompany the glyphs. The build uses the default Pebble SDK project rules in `wscript`.

<a href="https://norulab.com/"><img src="https://norulab.com/assets/portfolio/norulab-studio.png" alt="Norulab" width="56" height="56"></a>

## Papier on other watches

These paid editions install directly from their stores.

[<img src="https://norulab.com/garmin-watch-faces/assets/papier-montres.webp" width="320" alt="Papier on round and rectangular Garmin watches">](https://norulab.com/garmin-watch-faces/papier/)
[<img src="https://norulab.com/assets/portfolio/papier-wear-active.webp" width="145" alt="Wear OS with the cream dial and date">](https://norulab.com/en/watch-faces/papier-wear-os/)
[<img src="https://norulab.com/assets/portfolio/papier-wear-ambient.webp" width="145" alt="Wear OS in always-on mode with only the time and rule">](https://norulab.com/en/watch-faces/papier-wear-os/)

- [Papier for Garmin](https://norulab.com/garmin-watch-faces/papier/) · Compare round and rectangular layouts and check compatibility on Connect IQ.
- [Papier for Wear OS](https://norulab.com/en/watch-faces/papier-wear-os/) · Try four colour palettes and switch between active and always-on views.

[Ask Norulab about a custom watch face for your device](https://norulab.com/en/watch-faces/#watch-face-licensing)
