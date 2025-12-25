#include "protocol.h"
#include <cassert>
#include <cstdint>
#include <cstring>
#include <iostream>

Protocol::Protocol() {}

void Protocol::encode(const std::string message, Buffer &buffer) {
  assert(message.size() != 0);
  assert(message.size() + 4 <= BUFFER_SIZE);

  uint32_t size = message.size();

  // now want to add the int to the buffer with first 4 bytes
  buffer.buffer[0] = (size >> 24) & 0xFF;
  buffer.buffer[1] = (size >> 16) & 0xFF;
  buffer.buffer[2] = (size >> 8) & 0xFF;
  buffer.buffer[3] = size & 0xFF;

  for (size_t i = 0; i < message.length(); i++) {
    buffer.buffer[i + size_len] = message[i];
  }
  // size of the used buffer
  buffer.size = size_len + size;
}

void Protocol::decode(const Buffer &buffer, std::string &msg) {
  // clear the message
  msg.clear();

  // set the string to null
  // get the size
  uint32_t size = (buffer.buffer[0] << 24) | (buffer.buffer[1] << 16) |
                  (buffer.buffer[2] << 8) | buffer.buffer[3];

  // start reading char by char until the size
  for (uint32_t i = 0; i < size; i++) {
    msg.push_back(buffer.buffer[i + size_len]);
  }
}

// todo: when we reset the buffer we need a function that does that