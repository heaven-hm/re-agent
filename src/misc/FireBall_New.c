/*
 * Project I.G.I. (2000) - decompiled function 00480060
 *
 * Name      : FireBall_New
 * Module    : misc
 * Signature : int32_t FireBall_New(uint32_t parameter1,uint32_t parameter2,float parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t FireBall_New(uint32_t parameter1,uint32_t parameter2,float parameter3,uint32_t parameter4, uint32_t parameter5,uint32_t parameter6,uint32_t parameter7,uint32_t parameter8, uint32_t parameter9,uint32_t parameter10)
{
  float floatValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  long double floatValue5;

  unsignedValue2 = Script_FormatString(globalData_005c1168,0);
  integerValue3 = Object_Create(unsignedValue2);
  integerValue4 = DynObj_Missing(parameter2);
  if (integerValue4 == 0) {
    Error_Show(string_VirModel_is_null_0054033c);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  RigidDynCubeObj_SetModel(integerValue3,integerValue4);
  if (*(float *)(integerValue3 + 0x9c) <= *(float *)(integerValue3 + 0xa0)) {
    floatValue1 = *(float *)(integerValue3 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(integerValue3 + 0x9c);
  }
  if (*(float *)(integerValue3 + 0x98) <= floatValue1) {
    if (*(float *)(integerValue3 + 0x9c) <= *(float *)(integerValue3 + 0xa0)) {
      floatValue1 = *(float *)(integerValue3 + 0xa0);
    }
    else {
      floatValue1 = *(float *)(integerValue3 + 0x9c);
    }
  }
  else {
    floatValue1 = *(float *)(integerValue3 + 0x98);
  }
  floatValue5 = (long double)Render_ComputeNormals(*(uint32_t *)(integerValue3 + 0x6c));
  unsignedValue2 = Game_GetWorld(integerValue3,parameter1,(float)(floatValue5 * (long double)floatValue1));
  WorldObject_CommitTransform(unsignedValue2);
  *(uint32_t *)(integerValue3 + 0x108) = parameter8;
  *(uint32_t *)(integerValue3 + 0x98) = 0x3a83126f;
  *(uint32_t *)(integerValue3 + 0x9c) = 0x3a83126f;
  *(uint32_t *)(integerValue3 + 0xa0) = 0x3a83126f;
  *(uint32_t *)(integerValue3 + 0xf4) = parameter4;
  *(uint32_t *)(integerValue3 + 0xf8) = parameter4;
  *(uint32_t *)(integerValue3 + 0xfc) = parameter7;
  *(uint32_t *)(integerValue3 + 0x100) = parameter5;
  *(uint32_t *)(integerValue3 + 0x104) = parameter5;
  *(float *)(integerValue3 + 0x10c) = parameter3 * 0.00048828125;
  *(uint32_t *)(integerValue3 + 0x110) = parameter9;
  *(uint32_t *)(integerValue3 + 0x114) = parameter10;
  AnimSound_LoadParameters(integerValue3 + 0xc0,integerValue4);
  return integerValue3;
}
