enum {
	CORNER_TOP_LEFT,
	CORNER_TOP_RIGHT,
	CORNER_BOTTOM_LEFT,
	CORNER_BOTTOM_RIGHT
};

#define CORNER         CORNER_BOTTOM_RIGHT
#define AUTOHIDE       1
#define HOTSPOT_SIZE   12
#define BAR_WIDTH      350
#define BAR_HEIGHT     25
#define ICON_SIZE      20
#define ICON_SPACING   6
#define PADDING_X      5
#define SPACING        28
#define FONT_WIDTH     8
#define FONT_HEIGHT    15

#define COLOR_BG       0xff000000
#define COLOR_FG       0xffffffff
#define COLOR_DISABLED 0xff666666

#define BACKLIGHT_PATH "/sys/class/backlight/intel_backlight"
#define BATTERY_PATH   "/sys/class/power_supply/BAT0"
#define PULSE_PATH     "/run/user/%u/pulse/native"
#define TIME_FORMAT    "%H:%M:%S"
