<div align="center">

![Project IGI Decomp](docs/banner.svg)

# Project IGI Decomp

**An independent reconstruction of the US retail Project I.G.I.: I'm Going In (2000) as readable C11, with a portable SDL2/OpenGL runtime.**

![Project I.G.I. running on macOS](docs/media/igi-running.jpg)

</div>

> [!IMPORTANT]
> You must own the **US retail v1.0** game. This repository does not include the game executable or any game assets.

## What this project does

This project reconstructs readable C representations of the original game's machine code and provides a runtime to build and run the game on macOS, Linux and Windows.

- **5,724** recovered C function files.
- **5,459** functions with descriptive names.
- A portable SDL2/OpenGL runtime.
- A hybrid execution path combining verified native C11 functions with the recompiled x86 guest-code fallback.

The recovered C is a reverse-engineering aid, not the original source code.

## Requirements

The build script currently supports **macOS only**.

You need:

- A copy of the **US retail v1.0** game, including its `IGI.EXE` and data files.
- macOS and [Homebrew](https://brew.sh).
- An internet connection for installing missing build dependencies.

The script checks for and installs the required Homebrew packages (`cmake`, `ninja`, `python`, `sdl2`, `pkg-config`, and `ffmpeg`). It also creates a Python virtual environment when needed and installs Capstone.

The expected executable SHA-256 is:

```text
dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
```

If your executable has a different hash, the script stops by default. Only bypass this check if you have independently verified that your executable is compatible:

```sh
ALLOW_UNVERIFIED_IGI=1 ./build_igi.sh /path/to/IGI
```

## Build and run

Clone the repository and enter its directory:

```sh
git clone https://github.com/heaven-hm/project-igi-decomp.git
cd project-igi-decomp
```

Run the build script, passing the directory that contains `IGI.EXE`:

```sh
./build_igi.sh /path/to/IGI
```

The script verifies the game executable, checks and installs dependencies, configures the CMake/Ninja build, compiles the project, and launches the game.

It searches for the executable in the supplied game directory and these subdirectories:

- `IGI.EXE`
- `pc/IGI.EXE`

The script also accepts the game directory through `IGI_PATH`:

```sh
IGI_PATH="/path/to/IGI" ./build_igi.sh
```

To compile without launching the game:

```sh
./build_igi.sh /path/to/IGI --build-only
```

You can also set the number of parallel build jobs:

```sh
BUILD_JOBS=8 ./build_igi.sh /path/to/IGI
```

The default build directory is `build/`. Override it with `BUILD_DIR` if needed.

After a successful build, the main outputs are:

- `build/igi1.app` — macOS application bundle.
- `build/igi1` — executable.
- `build/gen/` — generated recompiled C and build metadata.

## Configure the runtime with `igi.ini`

The repository includes an example configuration file: **[`igi.ini`](igi.ini)**. It controls the execution mode and diagnostic logging. Open it in a text editor and change the values you need; the runtime reads the file at startup.

### Where to put the file

The runtime checks configuration locations in this order:

1. An explicit path supplied with `--config=PATH` or the `IGI_CONFIG` environment variable.
2. `igi.ini` inside the game directory (the directory containing `IGI.EXE`).
3. `igi.ini` in the current working directory.

For the normal build-script workflow, the easiest option is to copy the example file into your game directory:

```sh
cp igi.ini /path/to/IGI/igi.ini
```

Then build and launch as usual:

```sh
./build_igi.sh /path/to/IGI
```

You can instead keep the file elsewhere and select it explicitly:

```sh
IGI_CONFIG="/path/to/igi.ini" ./build_igi.sh /path/to/IGI
```

### Execution modes

Edit the `[execution]` section:

```ini
[execution]
mode = hybrid
```

Choose one of these values:

| Mode | Behaviour |
| --- | --- |
| `hybrid` | Default. Uses eligible registered native C11 implementations and falls back to recompiled guest x86 code for functions that are not registered or eligible. |
| `native` | Runs eligible registered recovered C11 implementations natively. Unregistered functions are reported and remain on the guest x86 path. |
| `original` | Runs the original guest x86 code without substituting recovered C11 implementations. |

For normal gameplay, leave this set to `hybrid`.

### Logging options

The `[logging]` section controls diagnostic output:

```ini
[logging]
enabled = true
level = info
native_calls = true
guest_calls = false
dispatch = false
rendering = true
resources = true
memory = true
audio = true
filter =
```

- `enabled`: master logging switch.
- `level`: minimum severity — `error`, `warning`, `info`, `debug`, or `trace`.
- `native_calls`: native C11 call milestones.
- `guest_calls`: guest x86 function calls.
- `dispatch`: decisions between native and guest execution.
- `rendering`: renderer, Direct3D/DirectDraw and frame diagnostics.
- `resources`: file and resource loading.
- `memory`: heap, allocator and virtual memory.
- `audio`: DirectSound, AVI and audio-device diagnostics.
- `filter`: optional comma-separated function names or hexadecimal guest addresses. Leave empty to include all functions.

For example, to enable detailed dispatch diagnostics while keeping other settings unchanged:

```ini
[logging]
enabled = true
level = debug
dispatch = true
```

### Environment variable overrides

Environment variables override the corresponding values in `igi.ini`:

- `IGI_EXEC_MODE`
- `IGI_LOG_ENABLED`
- `IGI_LOG_LEVEL`
- `IGI_LOG_NATIVE_CALLS`
- `IGI_LOG_GUEST_CALLS`
- `IGI_LOG_DISPATCH`
- `IGI_LOG_RENDERING`
- `IGI_LOG_RESOURCES`
- `IGI_LOG_MEMORY`
- `IGI_LOG_AUDIO`
- `IGI_LOG_FILTER`

For example:

```sh
IGI_EXEC_MODE=original IGI_LOG_LEVEL=debug ./build_igi.sh /path/to/IGI
```

## Troubleshooting

- **The script cannot find `IGI.EXE`:** pass the directory containing the executable, not the executable file itself.
- **The executable hash does not match:** confirm that you are using the US retail v1.0 release. Do not bypass the check unless you have verified compatibility.
- **A dependency is missing:** make sure Homebrew is installed and available in your shell, then run the script again.
- **Need more runtime detail:** enable the relevant logging switches in `igi.ini`, increase `level` to `debug` or `trace`, and optionally set `filter` to a function name or guest address.

## Legal and credits

- You must provide your own legally obtained copy of the game. No game executable, assets, models, textures, sounds, levels, scripts or movies are distributed here.
- This is an independent fan project and is not affiliated with or endorsed by Innerloop Studios, Eidos Interactive or their successors.
- The runtime, shim and recompiler are adapted from [HenryKun55/igi-recomp](https://github.com/HenryKun55/igi-recomp) under the MIT license; see [THIRD_PARTY_LICENSE_igi-recomp](THIRD_PARTY_LICENSE_igi-recomp).
- This project's own source and tools are licensed under GPL-2.0-or-later; see [LICENSE](LICENSE).

