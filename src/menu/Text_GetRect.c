/*
 * Project I.G.I. (2000) - decompiled function 004B6F90
 *
 * Name      : Text_GetRect
 * Module    : menu
 * Signature : void Text_GetRect(Text * text, float * floatPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void Text_GetRect(Text * text, float * floatPtr)
{
  rt_native_method_enter(0x004B6F90u, "Text_GetRect", 2u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(floatPtr)));
  uint8_t * task = (uint8_t *)igi_ptr((uintptr_t)text);
  uint8_t * rect = (uint8_t *)igi_ptr((uintptr_t)floatPtr);
  int32_t x = (int32_t)ROUND((__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(task + 4))));
  int32_t y = (int32_t)ROUND((__typeof__(1.0))igi_bits_float(*(uint32_t *)igi_ptr((uintptr_t)(task + 8))));
  int32_t width = Text_GetWidth(text);
  int32_t height = Text_GetHeight(text);
  *(uint32_t *)igi_ptr((uintptr_t)rect) = igi_float_bits((__typeof__(1.0))x);
  *(uint32_t *)igi_ptr((uintptr_t)(rect + 4)) = igi_float_bits((__typeof__(1.0))y);
  *(uint32_t *)igi_ptr((uintptr_t)(rect + 8)) = igi_float_bits((__typeof__(1.0))width);
  *(uint32_t *)igi_ptr((uintptr_t)(rect + 12)) = igi_float_bits((__typeof__(1.0))height);
  return;
}
