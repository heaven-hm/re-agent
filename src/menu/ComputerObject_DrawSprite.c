/*
 * Project I.G.I. (2000) - decompiled function 00467DF0
 *
 * Name      : ComputerObject_DrawSprite
 * Module    : menu
 * Signature : void ComputerObject_DrawSprite(MapQuery * mapQuery)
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

void ComputerObject_DrawSprite(MapQuery * mapQuery)
{
  uint32_t * quat = (uint32_t *)igi_ptr((uintptr_t)(mapQuery));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t intValue4;
  double * doublePtr5;
  double * doublePtr6;
  float * floatPtr7;
  int32_t intValue8;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  intValue4 = quat[6];
  if (intValue4 != 0) {
    doublePtr5 = (double *)quat[3];
    doublePtr6 = (double *)*quat;
    floatValue1 = (float)((long double)*doublePtr5 - (long double)*doublePtr6);
    floatValue2 = (float)((long double)doublePtr5[1] - (long double)doublePtr6[1]);
    floatValue3 = (float)((long double)doublePtr5[2] - (long double)doublePtr6[2]);
    floatPtr7 = (float *)quat[1];
    localVar_18 = floatValue1 * *floatPtr7 + floatValue2 * floatPtr7[3] + floatValue3 * floatPtr7[6];
    localVar_14 = floatValue1 * floatPtr7[1] + floatValue2 * floatPtr7[4] + floatValue3 * floatPtr7[7];
    localVar_10 = floatValue1 * floatPtr7[2] + floatValue2 * floatPtr7[5] + floatValue3 * floatPtr7[8];
    localVar_c = localVar_18;
    localVar_8 = localVar_14;
    localVar_4 = localVar_10;
    ComputerObject_Project((float *)(uintptr_t)(&localVar_18), (float *)(uintptr_t)(&localVar_c), (MapQuery *)(uintptr_t)(quat));
    intValue8 = Sprite_Width((Sprite *)(uintptr_t)(intValue4));
    localVar_18 = localVar_18 - (float)intValue8 * 0.5;
    intValue8 = Sprite_Height((Sprite *)(uintptr_t)(intValue4));
    localVar_14 = localVar_14 - (float)intValue8 * 0.5;
    localVar_18 = localVar_18 - 10.0;
    QVertex_DrawFrame((Sprite *)(uintptr_t)(intValue4), (float)(localVar_18), (float)(localVar_14), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (float)(0x3f800000), (float)(0x44051eb8), (int)(0), (unsigned int)(0x400c0000), (int)(0xffffffff));
  }
  return;

}
