Diamond Lex Core
=============

Setup
---------------------
Diamond Lex Core is the original Diamond Lex client and it builds the backbone of the network. It downloads and, by default, stores the entire history of Diamond Lex transactions, which requires approximately 22 gigabytes of disk space. Depending on the speed of your computer and network connection, the synchronization process can take anywhere from a few hours to a day or more.

To download Diamond Lex Core, visit [diamondlexchain.com](https://diamondlexchain.com/).

Running
---------------------
The following are some helpful notes on how to run Diamond Lex Core on your native platform.

### Unix

Unpack the files into a directory and run:

- `bin/diamondlex-qt` (GUI) or
- `bin/diamondlexd` (headless)

### Windows

Unpack the files into a directory, and then run diamondlex-qt.exe.

### macOS

Drag Diamond Lex Core to your applications folder, and then run Diamond Lex Core.

### Need Help?

* See the documentation at the [Diamond Lex Wiki](https://diamondlex.info/) for help and more information.
* Ask for help on [#diamondlex](https://webchat.freenode.net/#diamondlex) on Freenode. If you don't have an IRC client, use [webchat here](https://webchat.freenode.net/#diamondlex).
* Ask for help on the [Diamond LexTalk](https://diamondlextalk.io/) forums, in the [Technical Support board](https://diamondlextalk.io/c/technical-support).

Building
---------------------
The following are developer notes on how to build Diamond Lex Core on your native platform. They are not complete guides, but include notes on the necessary libraries, compile flags, etc.

- [Dependencies](dependencies.md)
- [macOS Build Notes](build-osx.md)
- [Unix Build Notes](build-unix.md)
- [Windows Build Notes](build-windows.md)
- [FreeBSD Build Notes](build-freebsd.md)
- [OpenBSD Build Notes](build-openbsd.md)
- [NetBSD Build Notes](build-netbsd.md)
- [Gitian Building Guide (External Link)](https://github.com/bitcoin-core/docs/blob/master/gitian-building.md)

Development
---------------------
The Diamond Lex repo's [root README](/README.md) contains relevant information on the development process and automated testing.

- [Developer Notes](developer-notes.md)
- [Productivity Notes](productivity.md)
- [Release Notes](release-notes.md)
- [Release Process](release-process.md)
- [Source Code Documentation (External Link)](https://doxygen.bitcoincore.org/)
- [Translation Process](translation_process.md)
- [Translation Strings Policy](translation_strings_policy.md)
- [JSON-RPC Interface](JSON-RPC-interface.md)
- [Unauthenticated REST Interface](REST-interface.md)
- [Shared Libraries](shared-libraries.md)
- [BIPS](bips.md)
- [Dnsseed Policy](dnsseed-policy.md)
- [Benchmarking](benchmarking.md)

### Resources
* Discuss on the [Diamond LexTalk](https://diamondlextalk.io/) forums.
* Discuss general Diamond Lex development on #diamondlex-dev on Freenode. If you don't have an IRC client, use [webchat here](https://webchat.freenode.net/#diamondlex-dev).

### Miscellaneous
- [Assets Attribution](assets-attribution.md)
- [bitcoin.conf Configuration File](bitcoin-conf.md)
- [Files](files.md)
- [Fuzz-testing](fuzzing.md)
- [Reduce Memory](reduce-memory.md)
- [Reduce Traffic](reduce-traffic.md)
- [Tor Support](tor.md)
- [Init Scripts (systemd/upstart/openrc)](init.md)
- [ZMQ](zmq.md)
- [PSBT support](psbt.md)

License
---------------------
Distributed under the [MIT software license](/COPYING).
