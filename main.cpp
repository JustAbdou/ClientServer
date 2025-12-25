#include "protocol.h"
#include <iostream>
int main() {

  // init client
  // Client holds a reference to the server
  // init server
  // Server holds a referce to its clients

  // server.connect(Client client)
  /* while server.isConnected {
      client [std::cin << in]
      client.send(in)
      auto response = server.response
      Display response

  }

  */

  Protocol p;
  Buffer buffer;
  std::string msg("random shit");
  p.encode("hello world", buffer);
  p.decode(buffer, msg);

  std::cout << msg << std::endl;

  return 0;
}