/*
 * Project I.G.I. (2000) - decompiled function 0047E790
 *
 * Name      : FlashBang_Create
 * Module    : flashbang
 * Signature : uint32_t FlashBang_Create(int32_t arg1)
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

uint32_t FlashBang_Create(int32_t arg1)
{
  uint32_t uVal1;
  uint32_t stackU_20;
  uint32_t stackU_1c;
  uint32_t stackU_18;
  uint32_t stackU_14;
  uint32_t stackU_10;
  uint32_t stackU_c;
  uint32_t stackU_8;
  uint32_t stackU_4;

  stackU_c = 0;
  stackU_8 = 0;
  stackU_4 = 0;
  stackU_18 = 0x42fe0000;
  stackU_14 = 0x42fe0000;
  stackU_10 = 0x42fe0000;
  stackU_20 = 0x4519999a;
  stackU_1c = 0x4519999a;
  uVal1 = Game_GetWorld(globalData_005c114c + 0x18,&stackU_c,&stackU_18,&stackU_20,0x49480000,0x1000008,0,
                        0x3c6eeeef,0,0x14,0);
  uVal1 = Level_GetDynamic(uVal1);
  uVal1 = Particle2D_New(uVal1);
  *(uint32_t *)(arg1 + 0x38) = uVal1;
  return;
}
