#pragma once

// Split70 の LED は赤と緑の順番が QMK の既定 (GRB) と逆になっている。
// (VIA で緑を選ぶと赤く光るのを実機で確認) → RGB 順で送る。
#undef WS2812_BYTE_ORDER
#define WS2812_BYTE_ORDER WS2812_BYTE_ORDER_RGB
