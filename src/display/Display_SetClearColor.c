/*
 * Project I.G.I. (2000) - decompiled function 00491E70
 *
 * Name      : Display_SetClearColor
 * Module    : display
 * Signature : uint32_t Display_SetClearColor(uint32_t red, uint32_t green, uint32_t blue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

#define COLOR_CHANNEL_MASK 0xFFu

uint32_t Display_SetClearColor(uint32_t red, uint32_t green, uint32_t blue)
{
  rt_native_method_enter(0x00491E70u, "Display_SetClearColor", 3u, (uint64_t)(uint32_t)(red), (uint64_t)(uint32_t)(green), (uint64_t)(uint32_t)(blue));
  globalData_00bcadf0 = red & COLOR_CHANNEL_MASK;
  globalData_00bcadf4 = green & COLOR_CHANNEL_MASK;
  globalData_00bcadf8 = blue & COLOR_CHANNEL_MASK;
  /* Retail masks all three channels into eax and never reloads it before the ret. */
  return red & COLOR_CHANNEL_MASK;
}
