/*
 * Project I.G.I. (2000) - decompiled function 0046FBA0
 *
 * Name      : AIStationaryGun_Move
 * Module    : ai
 * Signature : void AIStationaryGun_Move(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIStationaryGun_Move(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  double *doublePointer2;
  int32_t *pointerValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  uint32_t unsignedValue9;
  int32_t integerValue10;
  uint64_t *unsignedPointer11;
  float *floatPointer12;
  float *floatPointer13;
  uint32_t *unsignedPointer14;
  double *doublePointer15;
  float *floatPointer16;
  long double floatValue17;
  uint64_t stackUnsignedValue_94;
  uint64_t stackUnsignedValue_8c;
  uint64_t stackUnsignedValue_84;
  float stackFloatValue_7c;
  float stackFloatValue_78;
  float stackFloatValue_74;
  int32_t stackIntegerValue_70;
  float stackFloatValue_6c;
  float afStack_68 [4];
  float stackFloatValue_58;
  float stackFloatValue_54;
  float stackFloatValue_50;
  float stackFloatValue_4c;
  float stackFloatValue_48;
  int32_t stackIntegerValue_44;
  double stackDoubleValue_40;
  double stackDoubleValue_38;
  double stackDoubleValue_30;
  float afStack_28 [4];
  float stackFloatValue_18;
  float stackFloatValue_14;
  float stackFloatValue_10;
  float stackFloatValue_c;
  float stackFloatValue_8;
  int32_t stackIntegerValue_4;

  floatPointer13 = (float *)parameter2[1];
  stackUnsignedValue_94 = (double)(*floatPointer13 * (float)*(double *)(parameter1 + 0xf0) +
                      floatPointer13[1] * (float)*(double *)(parameter1 + 0xf8) +
                      floatPointer13[2] * (float)*(double *)(parameter1 + 0x100));
  stackUnsignedValue_8c = (double)(floatPointer13[3] * (float)*(double *)(parameter1 + 0xf0) +
                      floatPointer13[4] * (float)*(double *)(parameter1 + 0xf8) +
                      floatPointer13[5] * (float)*(double *)(parameter1 + 0x100));
  doublePointer2 = (double *)*parameter2;
  stackUnsignedValue_84 = (double)(floatPointer13[6] * (float)*(double *)(parameter1 + 0xf0) +
                      floatPointer13[7] * (float)*(double *)(parameter1 + 0xf8) +
                      floatPointer13[8] * (float)*(double *)(parameter1 + 0x100));
  unsignedPointer11 = &stackUnsignedValue_94;
  doublePointer15 = &stackDoubleValue_40;
  for (integerValue10 = 6; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *(uint32_t *)doublePointer15 = *(uint32_t *)unsignedPointer11;
    unsignedPointer11 = (uint64_t *)((int32_t)unsignedPointer11 + 4);
    doublePointer15 = (double *)((int32_t)doublePointer15 + 4);
  }
  stackDoubleValue_40 = stackUnsignedValue_94 + *doublePointer2;
  stackDoubleValue_38 = stackDoubleValue_38 + doublePointer2[1];
  stackDoubleValue_30 = stackDoubleValue_30 + doublePointer2[2];
  if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
    floatValue1 = *(float *)(parameter1 + 0xa0);
  }
  else {
    floatValue1 = *(float *)(parameter1 + 0x9c);
  }
  if (*(float *)(parameter1 + 0x98) <= floatValue1) {
    if (*(float *)(parameter1 + 0x9c) <= *(float *)(parameter1 + 0xa0)) {
      stackFloatValue_6c = *(float *)(parameter1 + 0xa0);
    }
    else {
      stackFloatValue_6c = *(float *)(parameter1 + 0x9c);
    }
  }
  else {
    stackFloatValue_6c = *(float *)(parameter1 + 0x98);
  }
  floatValue17 = (long double)Render_ComputeNormals(*(uint32_t *)(parameter1 + 0x6c));
  WorldObject_CommitTransform
            (*(uint32_t *)(parameter1 + 0x68),parameter1,&stackDoubleValue_40,(float)(floatValue17 * (long double)stackFloatValue_6c)
            );
  Mat33_RotateZ(afStack_68,*(uint32_t *)(parameter1 + 0x1c0));
  floatValue1 = afStack_68[3] * *(float *)(parameter1 + 0x10c) +
          afStack_68[0] * *(float *)(parameter1 + 0x108) + stackFloatValue_50 * *(float *)(parameter1 + 0x110);
  floatValue4 = stackFloatValue_58 * *(float *)(parameter1 + 0x10c) +
          afStack_68[1] * *(float *)(parameter1 + 0x108) + stackFloatValue_4c * *(float *)(parameter1 + 0x110);
  stackUnsignedValue_94 = (double)((uint64_t)(((uint64_t)(floatValue4) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
  floatValue5 = stackFloatValue_54 * *(float *)(parameter1 + 0x10c) +
          afStack_68[2] * *(float *)(parameter1 + 0x108) + stackFloatValue_48 * *(float *)(parameter1 + 0x110);
  floatValue6 = afStack_68[3] * *(float *)(parameter1 + 0x118) +
          afStack_68[0] * *(float *)(parameter1 + 0x114) + stackFloatValue_50 * *(float *)(parameter1 + 0x11c);
  stackUnsignedValue_8c = (double)((uint64_t)(((uint64_t)(floatValue6) << 32) | ((uint64_t)(floatValue5) & 0xFFFFFFFFULL)));
  floatValue7 = stackFloatValue_58 * *(float *)(parameter1 + 0x118) +
          afStack_68[1] * *(float *)(parameter1 + 0x114) + stackFloatValue_4c * *(float *)(parameter1 + 0x11c);
  floatValue8 = stackFloatValue_54 * *(float *)(parameter1 + 0x118) +
          afStack_68[2] * *(float *)(parameter1 + 0x114) + stackFloatValue_48 * *(float *)(parameter1 + 0x11c);
  stackUnsignedValue_84 = (double)((uint64_t)(((uint64_t)(floatValue8) << 32) | ((uint64_t)(floatValue7) & 0xFFFFFFFFULL)));
  stackIntegerValue_70 = *(int32_t *)(parameter1 + 300) + 1 + stackIntegerValue_44;
  floatPointer13 = (float *)parameter2[1];
  stackFloatValue_7c = afStack_68[3] * *(float *)(parameter1 + 0x124) +
              afStack_68[0] * *(float *)(parameter1 + 0x120) + stackFloatValue_50 * *(float *)(parameter1 + 0x128);
  stackFloatValue_78 = stackFloatValue_58 * *(float *)(parameter1 + 0x124) +
              afStack_68[1] * *(float *)(parameter1 + 0x120) + stackFloatValue_4c * *(float *)(parameter1 + 0x128);
  stackFloatValue_74 = stackFloatValue_54 * *(float *)(parameter1 + 0x124) +
              afStack_68[2] * *(float *)(parameter1 + 0x120) + stackFloatValue_48 * *(float *)(parameter1 + 0x128);
  floatPointer12 = (float *)&stackUnsignedValue_94;
  floatPointer16 = afStack_68;
  for (integerValue10 = 10; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *floatPointer16 = *floatPointer12;
    floatPointer12 = floatPointer12 + 1;
    floatPointer16 = floatPointer16 + 1;
  }
  afStack_28[0] = stackFloatValue_7c * floatPointer13[2] + floatValue1 * *floatPointer13 + floatValue6 * floatPointer13[1];
  afStack_28[1] = stackFloatValue_78 * floatPointer13[2] + floatValue4 * *floatPointer13 + floatValue7 * floatPointer13[1];
  afStack_28[2] = stackFloatValue_74 * floatPointer13[2] + floatValue5 * *floatPointer13 + floatValue8 * floatPointer13[1];
  afStack_28[3] = floatValue1 * floatPointer13[3] + stackFloatValue_7c * floatPointer13[5] + floatValue6 * floatPointer13[4];
  stackIntegerValue_4 = (int32_t)floatPointer13[9] + 1 + stackIntegerValue_70;
  stackFloatValue_18 = floatValue4 * floatPointer13[3] + stackFloatValue_78 * floatPointer13[5] + floatValue7 * floatPointer13[4];
  stackFloatValue_14 = floatValue5 * floatPointer13[3] + stackFloatValue_74 * floatPointer13[5] + floatValue8 * floatPointer13[4];
  stackFloatValue_10 = floatValue1 * floatPointer13[6] + stackFloatValue_7c * floatPointer13[8] + floatValue6 * floatPointer13[7];
  stackFloatValue_c = floatValue4 * floatPointer13[6] + stackFloatValue_78 * floatPointer13[8] + floatValue7 * floatPointer13[7];
  stackFloatValue_8 = floatValue5 * floatPointer13[6] + stackFloatValue_74 * floatPointer13[8] + floatValue8 * floatPointer13[7];
  floatPointer13 = afStack_28;
  floatPointer12 = (float *)(parameter1 + 0x70);
  for (integerValue10 = 10; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *floatPointer12 = *floatPointer13;
    floatPointer13 = floatPointer13 + 1;
    floatPointer12 = floatPointer12 + 1;
  }
  Weapon_ReloadClip(parameter1);
  unsignedPointer14 = *(uint32_t **)(parameter1 + 8);
  if ((((*unsignedPointer14 != 0) && (unsignedPointer14 != (uint32_t *)0x0)) &&
      (stackUnsignedValue_94 = (double)((uint64_t)(((uint64_t)((float *)(parameter1 + 0x70)) << 32) | ((uint64_t)(parameter1 + 0x20) & 0xFFFFFFFFULL))), *unsignedPointer14 != 0)) &&
     (unsignedPointer14 != (uint32_t *)0x0)) {
    do {
      pointerValue3 = (int32_t *)*unsignedPointer14;
      if (pointerValue3 == (int32_t *)0x0) {
        unsignedValue9 = 0;
      }
      else {
        unsignedValue9 = -(uint32_t)(*pointerValue3 != 0) & (uint32_t)pointerValue3;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = unsignedValue9;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      unsignedValue9 = MagicObj_GetEventId();
      if ((CodePointer *)(&globalData_00a96ae0)[(unsignedValue9 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer14[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue9 & 0xff) * 0x180 + (uint32_t)(uint16_t)unsignedPointer14[7]])
                  (unsignedPointer14,&stackUnsignedValue_94);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      unsignedPointer14 = (uint32_t *)(&globalData_00afa6e0)[globalData_00afa7e0];
    } while (unsignedPointer14 != (uint32_t *)0x0);
  }
  return;
}
