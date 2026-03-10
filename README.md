# BKOS5c (Claw Edition)

Modular ESP32-S3 (CYD) firmware refactor.

## Flash
```bash
pio run -e cyd_esp32s3 --target upload
```

## OTA
Home → OTA → Select version → Update/Rollback.

Manifest: https://raw.githubusercontent.com/brennyc86/BKOS5c/main/firmware/manifest.json

## Serial IO
Exact BKOS4 protocol preserved (io_detect/io bit-polling).

## PSRAM
OPI enabled for smooth UI/sprites.
