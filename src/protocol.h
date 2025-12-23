
#include <cstdint>
struct Buffer {
  uint32_t buffer[BUFFER_SIZE];
  uint32_t size;
}

class Protocol {

  void encode(const std::string message, Buffer &buffer);
  void decode(const Buffer &buffer, std::string &msg);
};