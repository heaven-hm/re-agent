/*
 * Project I.G.I. (2000) - decompiled function 00491240
 *
 * Name      : Movie_SetFont
 * Module    : movie
 * Signature : void Movie_SetFont(Movie * movie, int intValue, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "movie.h"

void Movie_SetFont(Movie * movie, int intValue, const char * text)
{
  rt_native_method_enter(0x00491240u, "Movie_SetFont", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((movie))))), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text))))));
  int32_t matrix = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((movie)))));
  int32_t index = (int32_t)(intValue);
  int32_t name = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((text)))));
  uint32_t uintValue1;

  if ((((-1 < index) && (index < 4)) && (name != 0)) &&
     ((matrix != 0 && (*((int32_t *)igi_ptr((uintptr_t)((matrix + 0x1b8 + index * 4)))) == 0)))) {
    uintValue1 = Sprite_New(((const char *)igi_ptr((uintptr_t)((name)))));
    *((uint32_t *)igi_ptr((uintptr_t)((matrix + 0x1b8 + index * 4)))) = uintValue1;
  }
  return;

}
