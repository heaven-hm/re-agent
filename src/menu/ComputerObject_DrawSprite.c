/*
 * Project I.G.I. (2000) - decompiled function 00467DF0
 *
 * Name      : ComputerObject_DrawSprite
 * Module    : menu
 * Signature : void ComputerObject_DrawSprite(uint32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerObject_DrawSprite(uint32_t *parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  double *doublePointer5;
  double *doublePointer6;
  float *floatPointer7;
  int32_t integerValue8;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  integerValue4 = parameter1[6];
  if (integerValue4 != 0) {
    doublePointer5 = (double *)parameter1[3];
    doublePointer6 = (double *)*parameter1;
    floatValue1 = (float)((long double)*doublePointer5 - (long double)*doublePointer6);
    floatValue2 = (float)((long double)doublePointer5[1] - (long double)doublePointer6[1]);
    floatValue3 = (float)((long double)doublePointer5[2] - (long double)doublePointer6[2]);
    floatPointer7 = (float *)parameter1[1];
    localValue_18 = floatValue1 * *floatPointer7 + floatValue2 * floatPointer7[3] + floatValue3 * floatPointer7[6];
    localValue_14 = floatValue1 * floatPointer7[1] + floatValue2 * floatPointer7[4] + floatValue3 * floatPointer7[7];
    localValue_10 = floatValue1 * floatPointer7[2] + floatValue2 * floatPointer7[5] + floatValue3 * floatPointer7[8];
    localValue_c = localValue_18;
    localValue_8 = localValue_14;
    localValue_4 = localValue_10;
    ComputerObject_Project(&localValue_18,&localValue_c,parameter1);
    integerValue8 = Sprite_Width(integerValue4);
    localValue_18 = localValue_18 - (float)integerValue8 * 0.5;
    integerValue8 = Sprite_Height(integerValue4);
    localValue_14 = localValue_14 - (float)integerValue8 * 0.5;
    localValue_18 = localValue_18 - 10.0;
    QVertex_DrawFrame(integerValue4,localValue_18,localValue_14,0x43000000,0x43000000,0x43000000,0x3f800000,0x44051eb8
                      ,0,0x400c0000,0xffffffff);
  }
  return;
}
