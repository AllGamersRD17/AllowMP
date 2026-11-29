"""Genera servicios/servers.bin (formato ASE v0) desde servicios/servidores.txt."""
import socket
import struct
import sys

QUERY_PORT_OFFSET = 123

def main(src="servicios/servidores.txt", dst="servicios/servers.bin"):
    entries = []
    for line in open(src, encoding="utf-8"):
        line = line.split("#", 1)[0].strip()
        if not line:
            continue
        host, port = line.rsplit(":", 1)
        ip = socket.gethostbyname(host.strip())
        entries.append((socket.inet_aton(ip), int(port) + QUERY_PORT_OFFSET))
    data = struct.pack("<H", len(entries))
    for ip, qport in entries:
        data += ip + struct.pack("<H", qport)
    open(dst, "wb").write(data)
    print(f"{len(entries)} servidor(es) en la lista")

if __name__ == "__main__":
    main(*sys.argv[1:])
