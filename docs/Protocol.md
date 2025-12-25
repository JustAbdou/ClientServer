### Protocol of the client sercer is that:
    - Length-prefix: [uint32 length][payload bytes] // this is how the buffer is sent
    | 4-byte length | payload (length bytes) | 4-byte length | payload | ...
### Message types (start with 4):
    - PING → PONG
    - ECHO <text> → ECHO <text>
    - TIME → server timestamp string
    - QUIT → server closes connection

### Rules:
If server receives an invalid payload:
    - server replies with ERR <reason>
    - server continues the connection (for recoverable errors)

Define maximum message size:
    4096 bytes (not including the payload prefix)

Define encoding (UTF-8 text for v1)
    - UTF-8 -- 1 byte per character

### Does the bufferl.size include the payload size ? no