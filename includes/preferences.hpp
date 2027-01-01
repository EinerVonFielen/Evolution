#define WINDOW_START_HEIGHT 540
#define WINDOW_START_WIDTH 960

#define FRAMERATE 60

#define PALETTE_ID 2





#if PALETTE_ID == 1

constexpr Color BASECOLOR           = {0x1F, 0x20, 0x41, 0xFF};
constexpr Color BASECOLOR_HIGHLIGHT = {0x4B, 0x3F, 0x72, 0xFF};
constexpr Color COLORACCENT_1       = {0xFF, 0xC8, 0x57, 0xFF};
constexpr Color COLORACCENT_2       = {0x11, 0x9D, 0xA4, 0xFF};
constexpr Color COLORACCENT_3       = {0x19, 0x64, 0x7E, 0xFF};

#elif PALETTE_ID == 2

constexpr Color BASECOLOR           = {0x20, 0x20, 0x30, 0xFF};
constexpr Color BASECOLOR_HIGHLIGHT = {0x39, 0x30, 0x4A, 0xFF};
constexpr Color COLORACCENT_1       = {0x5B, 0xC0, 0xEB, 0xFF};
constexpr Color COLORACCENT_2       = {0x9B, 0xC9, 0x95, 0xFF};
constexpr Color COLORACCENT_3       = {0xC3, 0x23, 0x3F, 0xFF};

#else
#error "Unsupported PALETTE_ID"

#endif
