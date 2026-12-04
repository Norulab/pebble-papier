# Papier for Pebble

Papier is a digital watchface by Norulab. It shows the time in the watch’s 12- or 24-hour format and the date below a fine rule. It updates once a minute and runs offline. [Papier in the Pebble Appstore](https://apps.repebble.com/88b952f496c0410ea3f84a84)

Version 1.0.0 targets Pebble Classic, Time, Time Round, 2, Time 2, 2 Duo and Round 2. All seven targets were tested in their emulators.

## Try in CloudPebble

Open the watch face in CloudPebble and sign in to choose an emulator. To edit or build your own copy, import the source into a CloudPebble project. [Try the Appstore release](https://cloudpebble.repebble.com/ide/run/88b952f496c0410ea3f84a84) · [Import the source](https://cloudpebble.repebble.com/ide/import/github/Norulab/pebble-papier) · [CloudPebble guide](https://developer.repebble.com/sdk/cloud/)

## Build

Install Pebble SDK 4.44 and the Pebble command-line tool 5.3.0. From this directory, run `pebble build`. The output is `build/papier.pbw`. To try the watchface on the Pebble Time emulator, run `pebble install --emulator basalt`. [Pebble SDK setup](https://developer.repebble.com/sdk/)

## Licences

Norulab’s watchface code is available under the [MIT License](LICENSE). The bitmap digits and colon in [headline.h](src/c/headline.h) come from the DejaVu typeface. Their original [Bitstream Vera licence and notices](licence-chiffres.txt) accompany the glyphs. The build uses the default Pebble SDK project rules in `wscript`.
