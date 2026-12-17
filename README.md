<div align="center">

![Project IGI Decomp](docs/banner.svg)

# Project IGI Decomp

**An independent reverse-engineering project for the US retail Project I.G.I.: I'm Going In (Innerloop Studios, 2000). It recovers readable C11 representations from the original machine code using Ghidra 12.2 and Binary Ninja, with a portable runtime for macOS, Linux and Windows. The recovered C is a reading aid, not the original source code.**

![Project I.G.I. running on macOS](docs/media/igi-running.jpg)

</div>

## About

This is an independent project, not a clone of IGI-RE. It focuses on recovering readable C11 code from the original US retail executable and running it through a portable runtime.

The repository does not include the game executable or any game assets.

## Game version

You need the **US retail v1.0** release of Project I.G.I.: I'm Going In. Use your own legally obtained copy from the original retail disc or an existing installation. Other regional releases or versions may not work.

Install the game, then use the folder containing `IGI.EXE` when building.

## Build

The supplied build script currently supports **macOS** and requires [Homebrew](https://brew.sh).

Clone the repository:

```sh
git clone https://github.com/heaven-hm/project-igi-decomp.git
cd project-igi-decomp
```

Build and launch (replace the path with your game folder):

```sh
./build_igi.sh /path/to/IGI
```

To build without launching:

```sh
./build_igi.sh /path/to/IGI --build-only
```

The script installs missing build dependencies and checks that the executable matches the expected US retail v1.0 release.

## Runtime configuration

Copy `igi.ini` from the repository into your game folder:

```sh
cp igi.ini /path/to/IGI/igi.ini
```

The main setting is the execution mode:

```ini
[execution]
mode = hybrid
```

- `hybrid` — default; uses recovered native code where available and falls back to guest code.
- `native` — uses eligible recovered native code.
- `original` — uses the original guest code path.

The `[logging]` section enables diagnostic logs. Leave the defaults unless you need to investigate a problem.

## Credits and license

The runtime, shim and recompiler are adapted from [HenryKun55/igi-recomp](https://github.com/HenryKun55/igi-recomp) under the MIT license; see [THIRD_PARTY_LICENSE_igi-recomp](THIRD_PARTY_LICENSE_igi-recomp).

This project's source and tools are licensed under GPL-2.0-or-later; see [LICENSE](LICENSE). This project is not affiliated with or endorsed by Innerloop Studios or Eidos Interactive.
