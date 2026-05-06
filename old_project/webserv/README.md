# webserv

## Description

**webserv** is a small **HTTP/1.1** server written in **C++98**.

The project is inspired by NGINX and uses a simplified configuration file based on nested `http`, `server`, and `location` blocks. Its goal is to handle client requests, route them to the correct virtual server, validate the request against the selected configuration, and execute the correct response logic.

Main implemented points:
- configuration file parsing inspired by NGINX
- support for multiple virtual servers
- IPv4 and IPv6 listening sockets
- request routing with `Host`, port, and URI context
- handler validation before execution
- static file handling
- autoindex support
- CGI support with **Python**, **Perl**, and **Bash**
- basic session handling with cookies
- supported methods: **GET**, **POST**, **PUT**, **DELETE**

## Architecture

The server is built around an event-driven architecture.

- The configuration parser first tokenizes the `.conf` file, then parses the tokens to extract the `http`, `server`, and `location` blocks.
- Parsed data is stored in configuration structures and used to create the virtual servers.
- `NetworkManager` opens every configured port in **IPv4** and **IPv6**, then starts listening for incoming connections.
- Once a request is parsed, the `Router` selects the correct virtual server.
- A full execution context is built from the client request and the selected server configuration.
- `HandlerValidator` checks whether the request can be executed correctly, such as:
  - allowed method
  - file existence
  - file accessibility
  - executable CGI target
- The correct handler is then selected and executed.
- Handlers fill a `resource_context_t` structure containing the file descriptors needed to read, write, upload, or send resources.

## Instructions

### Build

From the repository root:

```bash
make
```

### Run

Start the server with a configuration file:

```bash
./webserv ./config.conf
```

### Test

Example requests:

```bash
curl --resolve example.com:8080:127.0.0.1 http://site2.localhost:8080

curl -v -X POST -H "Content-Type: text/plain" --data "Petit body" http://localhost:8080/		# not allowed

curl -v -X POST -H "Content-Type: text/plain" --data "Petit body" http://localhost:8080/downloads/	# allowd


curl http://localhost:8080/
curl -I http://localhost:8080/
curl -X POST http://localhost:8080/
curl -X PUT --data-binary @README.md http://localhost:8080/downloads/file.txt
curl -X DELETE http://localhost:8080/downloads/file.txt
curl --resolve exemplaire.com:8080:127.0.0.1 http://exemplaire.com:8080
curl --resolve autre.com:8080:127.0.0.1 http://autre.com:8080
```

## Configuration overview

The configuration system is inspired by NGINX, but simplified.

It supports:
- an `http` block for global settings
- one or more `server` blocks for virtual servers
- nested `location` blocks for route-specific rules

Examples of parsed settings include:
- listening port
- `server_name`
- allowed methods with `limit_except`
- `autoindex`
- CGI configuration

## Project structure

```text
include/
├── handlers/
├── http/
├── network/
├── tools/
├── vserver/
└── ...
```

Important modules:
- `http/` for request, response, parsing, serialization, and HTTP utilities
- `network/` for connections, routing, sessions, acceptors, and event management
- `handlers/` for static files, CGI, autoindex, errors, and validation
- `vserver/` for virtual server creation and configuration usage
- `tools/` for parsing and utility helpers

## Resources

Classic references used for this project:
- RFC 9110 — HTTP Semantics
- RFC 9112 — HTTP/1.1
- RFC 3875 — CGI/1.1
- NGINX documentation
- manual pages for sockets and network programming

## AI usage

AI was used during the project for:
- information research
- understanding technical concepts
- explaining bugs encountered during development
```
