# Local changes for nachmi

The `nachmi` branch of this fork is what nachmi-aa (github.com/RWL-Dittrich/nachmi, tools-src/nachmi-aa) builds, as a
submodule, cross-built for the Peugeot e-208's NAC head unit by openauto/cross/build-aasdk.sh there.

- CMake: static Boost and static libraries (cross-build for the NAC unit).
- Sensor 23, the EV energy model (EnergyModelData.proto, SensorBatch.proto, SensorType.proto).
- Messenger/Cryptor: a message after the session ended is refused; it was SSL_write(nullptr), a segfault (car
  2026-11-10).
- Navigation status: protocol 1.7's navigation state (32774) and current position (32775) reach the handler
  (`onNavigationState`, `onCurrentPosition`; default: ignored). `aasdk::setProtocolMinor()` sets the minor version the
  head unit asks for (default 6); with 7 the phone sends those two instead of the old turn and distance events.
- `ChannelId::MEDIA_SINK_VIDEO_CLUSTER`: a second video sink, for the instrument cluster (DISPLAY_TYPE_CLUSTER).
- `ChannelId::INPUT_SOURCE_CLUSTER` and an id for `InputSourceService`: the cluster display's own input source.
