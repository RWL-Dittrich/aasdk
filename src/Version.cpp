// nachmi: the protocol minor version the head unit asks for (Version.hpp)
#include <aasdk/Version.hpp>
#include <atomic>

namespace aasdk {
  static std::atomic<uint16_t> minor{AASDK_MINOR};

  void setProtocolMinor(uint16_t m) { minor = m; }

  uint16_t protocolMinor() { return minor; }
}
