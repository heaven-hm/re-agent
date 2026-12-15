/*
 * Project I.G.I. (2000) - decompiled function 004761B0
 *
 * Name      : M203_CreateHandler
 * Module    : core
 * Signature : void M203_CreateHandler(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void M203_CreateHandler(int32_t parameter1)
{
  float floatValue1;
  uint32_t unsignedValue2;
  long double floatValue3;
  uint32_t stackUnsignedValue_38;
  uint32_t stackUnsignedValue_34;
  uint32_t stackUnsignedValue_30;
  uint32_t stackUnsignedValue_2c;
  uint32_t stackUnsignedValue_28;
  uint32_t stackUnsignedValue_24;
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_1c;
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint32_t stackUnsignedValue_10;
  uint32_t stackUnsignedValue_c;
  uint32_t stackUnsignedValue_8;
  uint32_t stackUnsignedValue_4;

  stackUnsignedValue_18 = 0;
  stackUnsignedValue_14 = 0;
  stackUnsignedValue_10 = 0;
  stackUnsignedValue_c = 0;
  stackUnsignedValue_8 = 0;
  stackUnsignedValue_4 = 0;
  unsignedValue2 = Game_GetCutsceneList(parameter1);
  DynObj_QtasklistIsFull(unsignedValue2);
  unsignedValue2 = Game_GetWorld(parameter1,0);
  RigidDynCubeObj_Init_004C5710(unsignedValue2);
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      floatValue1 = *(float *)(parameter1 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x98);
  }
  floatValue3 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c),2);
  unsignedValue2 = Game_GetWorld(parameter1,&stackUnsignedValue_18,(float)(floatValue3 * (long double)floatValue1));
  DynCube_Add(unsignedValue2);
  *(uint32_t *)(parameter1 + 0x114) = 0;
  *(uint32_t *)(parameter1 + 0x118) = 0;
  stackUnsignedValue_24 = 0;
  stackUnsignedValue_20 = 0;
  stackUnsignedValue_1c = 0;
  stackUnsignedValue_30 = 0x42fe0000;
  stackUnsignedValue_2c = 0x42fe0000;
  stackUnsignedValue_28 = 0x42fe0000;
  stackUnsignedValue_38 = 0x4419999a;
  stackUnsignedValue_34 = 0x4419999a;
  unsignedValue2 = Game_GetWorld(globalData_005be3ac + 0x18,&stackUnsignedValue_24,&stackUnsignedValue_30,&stackUnsignedValue_38,0x49480000,0x1000008,0,
                        0x3dcccccd,0,0x14,0);
  unsignedValue2 = Script_FormatString(unsignedValue2);
  unsignedValue2 = Particle2D_New(unsignedValue2);
  *(uint32_t *)(parameter1 + 0x11c) = unsignedValue2;
  return;
}
