/*
 * Project I.G.I. (2000) - decompiled function 0047EBD0
 *
 * Name      : Fragment_InitSmoke
 * Module    : misc
 * Signature : void Fragment_InitSmoke(int32_t parameter1,float parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Fragment_InitSmoke(int32_t parameter1,float parameter2)
{
  float floatValue1;
  uint32_t unsignedValue2;
  float localValue_20;
  float localValue_1c;
  uint32_t localValue_18;
  uint32_t localValue_14;
  uint32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  localValue_20 = parameter2 * 0.5;
  localValue_c = 0;
  localValue_8 = 0;
  localValue_4 = 0x3f8eb90c;
  floatValue1 = *(float *)(parameter1 + 0x110) * 15.0;
  localValue_18 = 0x414b3333;
  localValue_14 = 0x414b3333;
  localValue_10 = 0x414b3333;
  localValue_1c = localValue_20;
  if (*(int32_t *)(parameter1 + 0x104) == 2) {
    floatValue1 = 1.0 / floatValue1;
    unsignedValue2 = Game_GetWorld(globalData_005c1158 + 0x18,&localValue_c,&localValue_18,&localValue_20,0x49480000,8,0,floatValue1,0,
                          200,0);
    unsignedValue2 = Particle2D_New(parameter1,unsignedValue2);
    *(uint32_t *)(parameter1 + 0x108) = unsignedValue2;
    Particle2D_SetAutoDelete(unsignedValue2,0);
    unsignedValue2 = Game_GetWorld(globalData_005c1160 + 0x18,&localValue_c,&localValue_18,&localValue_20,0x49480000,0x10,0,floatValue1,0
                          ,200,0);
    unsignedValue2 = Script_FormatString(unsignedValue2);
    unsignedValue2 = Particle2D_New(unsignedValue2);
    *(uint32_t *)(parameter1 + 0x10c) = unsignedValue2;
    Particle2D_SetAutoDelete(unsignedValue2,0);
    return;
  }
  if (*(int32_t *)(parameter1 + 0x104) == 1) {
    unsignedValue2 = Game_GetWorld(globalData_005c1160 + 0x18,&localValue_c,&localValue_18,&localValue_20,0x49480000,8,0,
                          1.0 / floatValue1,0,200,0);
    unsignedValue2 = Script_FormatString(unsignedValue2);
    unsignedValue2 = Particle2D_New(unsignedValue2);
    *(uint32_t *)(parameter1 + 0x10c) = unsignedValue2;
    Particle2D_SetAutoDelete(unsignedValue2,0);
    return;
  }
  return;
}
