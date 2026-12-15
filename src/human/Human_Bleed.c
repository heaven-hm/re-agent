/*
 * Project I.G.I. (2000) - decompiled function 00463AD0
 *
 * Name      : Human_Bleed
 * Module    : human
 * Signature : void Human_Bleed(int32_t parameter1,float *parameter2,int32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_Bleed(int32_t parameter1,float *parameter2,int32_t parameter3)
{
  uint32_t *unsignedPointer1;
  float floatValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  double *doublePointer8;
  long double floatValue9;
  float localValue_f4;
  float localValue_f0;
  float localValue_ec;
  uint32_t localValue_e8;
  uint32_t localValue_e4;
  uint32_t localValue_e0;
  uint32_t localValue_dc;
  uint32_t localValue_d8;
  float localValue_d4;
  uint32_t localValue_d0;
  uint32_t localValue_cc;
  uint32_t localValue_c8;
  double localValue_c4;
  double localValue_bc;
  double localValue_b4;
  uint32_t stackUnsignedValue_ac;
  uint32_t stackUnsignedValue_a8;
  uint32_t stackUnsignedValue_a4;
  int32_t *localValue_a0;
  uint32_t localValue_9c;
  float localValue_98;
  float localValue_94;
  double localValue_90;
  double localValue_88;
  double localValue_80;
  uint8_t localValue_78 [4];
  int32_t localValue_74;
  int32_t localValue_70 [19];
  int32_t localValue_24;
  int32_t localValue_20;
  int32_t localValue_18;

  integerValue3 = Config_GetActivePlayerProfileRecord();
  if (*(char *)(integerValue3 + 8) != '\0') {
    localValue_f4 = *parameter2;
    localValue_f0 = parameter2[1];
    localValue_ec = parameter2[2];
    if (((localValue_f4 != 0.0) || (localValue_f0 != 0.0)) || (localValue_ec != 0.0)) {
      floatValue2 = 1.0 / SQRT(localValue_ec * localValue_ec + localValue_f0 * localValue_f0 + localValue_f4 * localValue_f4);
      localValue_f4 = localValue_f4 * floatValue2;
      localValue_f0 = localValue_f0 * floatValue2;
      localValue_ec = localValue_ec * floatValue2;
    }
    unsignedPointer1 = (uint32_t *)(parameter3 + 8);
    unsignedPointer7 = unsignedPointer1;
    doublePointer8 = &localValue_90;
    for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *(uint32_t *)doublePointer8 = *unsignedPointer7;
      unsignedPointer7 = unsignedPointer7 + 1;
      doublePointer8 = (double *)((int32_t)doublePointer8 + 4);
    }
    localValue_74 = parameter1;
    localValue_c4 = (double)((float)localValue_90 + localValue_f4 * 12288.0);
    localValue_bc = localValue_88 + (double)localValue_f0 * 12288.0;
    localValue_b4 = localValue_80 + (double)localValue_ec * 12288.0;
    unsignedValue4 = Game_GetEvent8(localValue_78,0x20000000);
    unsignedValue4 = Game_GetWorld(localValue_70,&localValue_90,&localValue_c4,1,unsignedValue4);
    Coll_Lines(unsignedValue4);
    if (((localValue_18 != 0) && (localValue_24 != 0)) &&
       ((localValue_20 == 0 && (*(int32_t *)(*(int32_t *)(localValue_24 + 600) + 0x58) != 0)))) {
      unsignedValue4 = Game_GetRandom();
      floatValue9 = (long double)Random_Float(unsignedValue4);
      localValue_d4 = (float)((floatValue9 + (long double)1.0) * (long double)614.4);
      unsignedValue4 = Game_GetRandom(2);
      integerValue3 = Random_Int(unsignedValue4);
      if (integerValue3 == 0) {
        localValue_98 = (float)(globalData_005bdb08 + 0x18);
      }
      else if (integerValue3 == 1) {
        localValue_98 = (float)(globalData_005bdb10 + 0x18);
      }
      else {
        localValue_98 = localValue_d4;
      }
      localValue_a0 = localValue_70;
      localValue_9c = 0;
      localValue_94 = localValue_d4;
      unsignedValue5 = BulletHole_GetEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(localValue_70[0] + 0x1c)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue5 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(localValue_70[0] + 0x1c)])
                  (localValue_70[0],&localValue_a0);
      }
    }
    localValue_e8 = 0;
    localValue_e4 = 0;
    localValue_e0 = 0;
    localValue_d0 = 0x42fe0000;
    localValue_cc = 0x42fe0000;
    localValue_c8 = 0x42fe0000;
    localValue_dc = 0x4499999a;
    localValue_d8 = 0x4499999a;
    if ((*(int32_t **)(parameter1 + 0x838) == (int32_t *)0x0) ||
       (integerValue3 = **(int32_t **)(parameter1 + 0x838), integerValue3 == 0)) {
      unsignedValue4 = Game_GetWorld(globalData_005bdad4 + 0x18,&localValue_e8,&localValue_d0,&localValue_dc,0x48c80000,0x1080000,
                            (int32_t)(0xf / (int64_t)(int32_t)*(int16_t *)(*(int32_t *)(globalData_005bdad4 + 0x24) + 4)
                                 ),0,0,2,0);
      unsignedValue4 = Script_FormatString(unsignedValue4);
      integerValue3 = Particle2D_New(unsignedValue4);
      if (*(int32_t *)(parameter1 + 0x838) != 0) {
        Qtask_UpdateList(*(int32_t *)(parameter1 + 0x838));
      }
      unsignedValue4 = TaskRef_Add(integerValue3);
      *(uint32_t *)(parameter1 + 0x838) = unsignedValue4;
    }
    unsignedPointer7 = unsignedPointer1;
    doublePointer8 = &localValue_90;
    for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
      *(uint32_t *)doublePointer8 = *unsignedPointer7;
      unsignedPointer7 = unsignedPointer7 + 1;
      doublePointer8 = (double *)((int32_t)doublePointer8 + 4);
    }
    stackUnsignedValue_ac = 0;
    stackUnsignedValue_a8 = 0;
    stackUnsignedValue_a4 = 0;
    Particle2D_Add(integerValue3,&localValue_90,&stackUnsignedValue_ac,0x3f800000,0,0,0x3f800000,0xf,0);
    localValue_e8 = 0;
    localValue_e4 = 0;
    localValue_e0 = 0xc16ddf15;
    localValue_d0 = 0x42fe0000;
    localValue_cc = 0x42fe0000;
    localValue_c8 = 0x42fe0000;
    localValue_dc = 0x42cccccd;
    localValue_d8 = 0x42cccccd;
    if ((*(int32_t **)(parameter1 + 0x83c) == (int32_t *)0x0) ||
       (integerValue3 = **(int32_t **)(parameter1 + 0x83c), integerValue3 == 0)) {
      unsignedValue4 = Game_GetWorld(globalData_005bdad0 + 0x18,&localValue_e8,&localValue_d0,&localValue_dc,0x48c80000,0x80000,0,0
                            ,0,10,Human_BloodDrop);
      unsignedValue4 = Script_FormatString(unsignedValue4);
      integerValue3 = Particle2D_New(unsignedValue4);
      if (*(int32_t *)(parameter1 + 0x83c) != 0) {
        Qtask_UpdateList(*(int32_t *)(parameter1 + 0x83c));
      }
      unsignedValue4 = TaskRef_Add(integerValue3);
      *(uint32_t *)(parameter1 + 0x83c) = unsignedValue4;
    }
    unsignedValue4 = Game_GetRandom(3);
    integerValue6 = Random_Int(unsignedValue4);
    integerValue6 = integerValue6 + 3;
    if (0 < integerValue6) {
      do {
        unsignedValue4 = Game_GetRandom();
        floatValue9 = (long double)Random_Float(unsignedValue4);
        Particle2D_Emit(integerValue3,unsignedPointer1,&localValue_f4,0x3e32b8c3,0x43bd8000,0x44178000,0x3f800000,
                        (float)(((floatValue9 - (long double)0.5) + (floatValue9 - (long double)0.5)) *
                                (long double)0.05235988 + (long double)0.012799081),0,0x3f800000,0x1e,7);
        integerValue6 = integerValue6 + -1;
      } while (integerValue6 != 0);
    }
    localValue_f4 = *parameter2;
    localValue_f0 = parameter2[1];
    localValue_ec = parameter2[2];
    if (((localValue_f4 != 0.0) || (localValue_f0 != 0.0)) || (localValue_ec != 0.0)) {
      floatValue2 = 1.0 / SQRT(localValue_ec * localValue_ec + localValue_f0 * localValue_f0 + localValue_f4 * localValue_f4);
      localValue_f4 = localValue_f4 * floatValue2;
      localValue_f0 = localValue_f0 * floatValue2;
      localValue_ec = localValue_ec * floatValue2;
    }
    localValue_f4 = -localValue_f4;
    localValue_f0 = -localValue_f0;
    localValue_ec = -localValue_ec;
    localValue_e8 = 0;
    localValue_e4 = 0;
    localValue_e0 = 0xc232674f;
    unsignedValue4 = Game_GetRandom(3);
    integerValue6 = Random_Int(unsignedValue4);
    integerValue6 = integerValue6 + 2;
    if (0 < integerValue6) {
      do {
        unsignedValue4 = Game_GetRandom();
        floatValue9 = (long double)Random_Float(unsignedValue4);
        Particle2D_Emit(integerValue3,unsignedPointer1,&localValue_f4,0x3f9c61aa,0x42140000,0x42e20000,0x3f800000,
                        (float)(((floatValue9 - (long double)0.5) + (floatValue9 - (long double)0.5)) *
                                (long double)0.05235988 + (long double)0.012799081),0,0x3f800000,0x1e,7);
        integerValue6 = integerValue6 + -1;
      } while (integerValue6 != 0);
    }
  }
  return;
}
