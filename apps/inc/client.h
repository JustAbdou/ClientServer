#include "src/protocol.h"
#include <cstdint>

#define BUFFER_SIZE 4096

struct Buffer {
  uint32_t buffer[BUFFER_SIZE];
  uint32_t size;
}

class Client {
  Client(Protocol handler);
  ~Client();

  void input(); // we set the message
  void send(Buffer buffer);
  Buffer receive();

private:
  Protocol _protocol_handler;
  Buffer buffer;

  std::string message;
};