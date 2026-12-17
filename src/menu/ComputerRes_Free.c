/*
 * Project I.G.I. (2000) - decompiled function 0046B310
 *
 * Name      : ComputerRes_Free
 * Module    : menu
 * Signature : void ComputerRes_Free(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerRes_Free(void)
{
  uint32_t * get;
  int32_t intValue2;
  uint32_t * uintPtr3;

  get = ((uint32_t *)igi_ptr((uintptr_t)(ComputerRes_Get())));
  intValue2 = 0x13;
  uintPtr3 = get + 0xba;
  do {
    Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((uintPtr3)))));
    uintPtr3 = uintPtr3 + 6;
    intValue2 = intValue2 + -1;
  } while (intValue2 != 0);
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 6)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0xc)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x12)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x18)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x1e)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x24)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x2a)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x30)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x36)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x3c)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x42)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x48)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x4e)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x54)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x5a)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x60)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x66)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x6c)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x72)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x78)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x7e)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x84)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x8a)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x90)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x96)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0x9c)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0xa2)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0xa8)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0xae)))));
  Sprite_Free(((Sprite *)igi_ptr((uintptr_t)((get + 0xb4)))));
  Sprite_Delete(((Sprite *)igi_ptr((uintptr_t)((get[3])))));
  Sprite_Delete(((Sprite *)igi_ptr((uintptr_t)((get[4])))));
  Sprite_Delete(((Sprite *)igi_ptr((uintptr_t)((get[5])))));
  Resource_Flush(((void *)igi_ptr((uintptr_t)((get[1])))));
  Resource_Flush(((void *)igi_ptr((uintptr_t)((get[2])))));
  Resource_Flush(((void *)igi_ptr((uintptr_t)((*get)))));
  return;

}
