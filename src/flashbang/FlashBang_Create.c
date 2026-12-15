/*
 * Project I.G.I. (2000) - decompiled function 0047E790
 *
 * Name      : FlashBang_Create
 * Module    : flashbang
 * Signature : void FlashBang_Create(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flashbang.h"

void FlashBang_Create(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  stackUnsignedValue_c = 0;
  stackUnsignedValue_8 = 0;
  stackUnsignedValue_4 = 0;
  stackUnsignedValue_18 = 0x42fe0000;
  stackUnsignedValue_14 = 0x42fe0000;
  stackUnsignedValue_10 = 0x42fe0000;
  stackUnsignedValue_20 = 0x4519999a;
  stackUnsignedValue_1c = 0x4519999a;
  unsignedValue1 = Game_GetWorld(globalData_005c114c + 0x18,&stackUnsignedValue_c,&stackUnsignedValue_18,&stackUnsignedValue_20,0x49480000,0x1000008,0,
                        0x3c6eeeef,0,0x14,0);
  unsignedValue1 = Script_FormatString(unsignedValue1);
  unsignedValue1 = Particle2D_New(unsignedValue1);
  *(uint32_t *)(parameter1 + 0x38) = unsignedValue1;
  return;
}
