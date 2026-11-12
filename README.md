# bar

Minimalist status bar for Wayland compositors (`dwl`, `sway`, etc.) built with the `wlr-layer-shell` protocol.

Features:
- Fixed corner placement (configurable corner anchor)
- Autohide behavior with configurable edge hotspot trigger
- Battery level and charging status display
- Display backlight brightness indicator
- PulseAudio volume status via native pulse protocol
- Clock with customizable format
- Zero heavy dependencies (pure C99 and wayland-client)

## Requirements

- `wayland-client`
- `wayland-scanner`
- C99 compiler (`cc`)
- GNU Make

## Installation

```sh
make
sudo make install
```

## Configuration

Customized at compile time via `config.h`:

```sh
cp config.def.h config.h
# edit config.h
make
```

## License

MIT License.
