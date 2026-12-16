# Local changes for nachmi

The `nachmi` branch of this fork is what nachmi-aa (github.com/RWL-Dittrich/nachmi, tools-src/nachmi-aa) builds, as a
submodule, cross-built for the Peugeot e-208's NAC head unit by openauto/cross/build-aasdk.sh there.

- CMake: static Boost and static libraries (cross-build for the NAC unit).
- Sensor 23, the EV energy model (EnergyModelData.proto, SensorBatch.proto, SensorType.proto).
- Messenger/Cryptor: a message after the session ended is refused; it was SSL_write(nullptr), a segfault (car
  2026-11-10).
