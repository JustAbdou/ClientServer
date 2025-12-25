#include "src/protocol.h"
#include <cstdint>

class Client {
  Client(Protocol handler);
  ~Client();

  void input();
  void send(Buffer buffer);
  Buffer receive();

private:
  Protocol _protocol_handler;
  Buffer buffer;

  std::string message;
};