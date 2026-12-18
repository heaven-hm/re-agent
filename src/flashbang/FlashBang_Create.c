/*
 * Project I.G.I. (2000) - decompiled function 0047E790
 *
 * Name      : FlashBang_Create
 * Module    : flashbang
 * Signature : void FlashBang_Create(FlashBang * flashBang)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flashbang.h"

void FlashBang_Create(FlashBang * flashBang)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(flashBang));
  uint32_t world;
  uint32_t stackUint_20;
  uint32_t stackUint_1c;
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint32_t stackUint_10;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  stackUint_c = 0;
  stackUint_8 = 0;
  stackUint_4 = 0;
  stackUint_18 = 0x42fe0000;
  stackUint_14 = 0x42fe0000;
  stackUint_10 = 0x42fe0000;
  stackUint_20 = 0x4519999a;
  stackUint_1c = 0x4519999a;
  world = Game_GetWorld(globalData_005c114c + 0x18,&stackUint_c,&stackUint_18,&stackUint_20,0x49480000,0x1000008,0,
                        0x3c6eeeef,0,0x14,0);
  world = Level_GetDynamic(world);
  world = Particle2D_New(world);
  *(uint32_t *)(task + 0x38) = world;
  return;

}
