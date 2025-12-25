
#include <cstdint>
#include <string>

#define BUFFER_SIZE 4096
struct Buffer {
  uint8_t buffer[BUFFER_SIZE];
  uint32_t size;
};

class Protocol {
public:
  Protocol();
  void encode(const std::string message, Buffer &buffer);
  void decode(const Buffer &buffer, std::string &msg);

  uint32_t size_len = 4; // 4 bytes
};