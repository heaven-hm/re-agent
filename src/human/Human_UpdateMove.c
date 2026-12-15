/*
 * Project I.G.I. (2000) - decompiled function 004614B0
 *
 * Name      : Human_UpdateMove
 * Module    : human
 * Signature : void Human_UpdateMove(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_UpdateMove(int32_t parameter1)
{
  float *floatPointer1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  bool byteValue6;
  uint32_t unsignedValue7;
  int32_t integerValue8;
  uint32_t *unsignedPointer9;
  double *doublePointer10;
  long double floatValue11;
  uint32_t localValue_68;
  float localValue_64;
  float localValue_60;
  float localValue_5c;
  float localValue_58;
  float localValue_54;
  float localValue_50;
  float localValue_4c;
  uint32_t localValue_48;
  float localValue_44;
  float localValue_40;
  float localValue_3c;
  uint64_t localValue_38;
  uint64_t localValue_30;
  uint64_t localValue_28;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  localValue_68 = *(uint32_t *)(parameter1 + 0x2f4);
  byteValue6 = false;
  localValue_5c = *(float *)(parameter1 + 0x664) + *(float *)(parameter1 + 0x520);
  localValue_58 = *(float *)(parameter1 + 0x668) + *(float *)(parameter1 + 0x524);
  localValue_54 = *(float *)(parameter1 + 0x66c) + *(float *)(parameter1 + 0x528);
  if ((*(int32_t *)(parameter1 + 0x6f8) != 0) && ((localValue_68 & 4) != 0)) {
    localValue_44 = *(float *)(parameter1 + 0x6d8);
    localValue_40 = *(float *)(parameter1 + 0x6dc);
    localValue_3c = *(float *)(parameter1 + 0x6e0);
    if ((localValue_44 != 0.0) || ((localValue_40 != 0.0 || (localValue_3c != 0.0)))) {
      floatValue2 = 1.0 / SQRT(localValue_3c * localValue_3c + localValue_40 * localValue_40 + localValue_44 * localValue_44);
      localValue_44 = localValue_44 * floatValue2;
      localValue_40 = localValue_40 * floatValue2;
      localValue_3c = localValue_3c * floatValue2;
    }
    floatValue11 = (long double)Math_ASinF();
    localValue_4c = localValue_40;
    localValue_50 = localValue_44;
    localValue_48 = 0;
    floatValue2 = (float)((long double)90.0 - floatValue11 * (long double)57.295776);
    if (80.0 < floatValue2) {
      localValue_50 = localValue_44 * 1137.0;
      localValue_48 = 0;
      byteValue6 = true;
      localValue_4c = localValue_40 * 1137.0;
      *(float *)(parameter1 + 0x67c) = localValue_50;
      *(float *)(parameter1 + 0x680) = localValue_4c;
      *(uint32_t *)(parameter1 + 0x684) = 0;
      goto label_0046177e;
    }
    if (60.0 < floatValue2) {
      localValue_50 = localValue_44 * 948.0;
      localValue_48 = 0;
      byteValue6 = true;
      localValue_4c = localValue_40 * 948.0;
      *(float *)(parameter1 + 0x67c) = localValue_50;
      *(float *)(parameter1 + 0x680) = localValue_4c;
      *(uint32_t *)(parameter1 + 0x684) = 0;
      goto label_0046177e;
    }
    if (50.0 < floatValue2) {
      localValue_4c = localValue_40 * 56.88889;
      *(uint32_t *)(parameter1 + 0x684) = *(uint32_t *)(parameter1 + 0x684);
      byteValue6 = true;
      *(float *)(parameter1 + 0x67c) = localValue_44 * 56.88889 + *(float *)(parameter1 + 0x67c);
      *(float *)(parameter1 + 0x680) = localValue_4c + *(float *)(parameter1 + 0x680);
      goto label_0046177e;
    }
    if (45.0 < floatValue2) {
      localValue_4c = localValue_40 * 18.962963;
      *(uint32_t *)(parameter1 + 0x684) = *(uint32_t *)(parameter1 + 0x684);
      byteValue6 = true;
      *(float *)(parameter1 + 0x67c) = localValue_44 * 18.962963 + *(float *)(parameter1 + 0x67c);
      *(float *)(parameter1 + 0x680) = localValue_4c + *(float *)(parameter1 + 0x680);
      goto label_0046177e;
    }
  }
  *(uint32_t *)(parameter1 + 0x67c) = 0;
  *(uint32_t *)(parameter1 + 0x680) = 0;
  *(uint32_t *)(parameter1 + 0x684) = 0;
label_0046177e:
  floatValue2 = *(float *)(parameter1 + 0x67c) * 0.9;
  unsignedPointer9 = (uint32_t *)(parameter1 + 0x20);
  doublePointer10 = &localValue_20;
  for (integerValue8 = 6; integerValue8 != 0; integerValue8 = integerValue8 + -1) {
    *(uint32_t *)doublePointer10 = *unsignedPointer9;
    unsignedPointer9 = unsignedPointer9 + 1;
    doublePointer10 = (double *)((int32_t)doublePointer10 + 4);
  }
  *(float *)(parameter1 + 0x67c) = floatValue2;
  floatValue4 = *(float *)(parameter1 + 0x680) * 0.9;
  *(float *)(parameter1 + 0x680) = floatValue4;
  floatValue5 = *(float *)(parameter1 + 0x684) * 0.9;
  *(float *)(parameter1 + 0x684) = floatValue5;
  localValue_68 = localValue_68 & 0xffffffef;
  floatValue3 = *(float *)(parameter1 + 0x670) * 0.9;
  *(float *)(parameter1 + 0x670) = floatValue3;
  localValue_60 = *(float *)(parameter1 + 0x674) * 0.9;
  *(float *)(parameter1 + 0x674) = localValue_60;
  localValue_64 = *(float *)(parameter1 + 0x678) * 0.9;
  *(float *)(parameter1 + 0x678) = localValue_64;
  localValue_5c = floatValue3 + floatValue2 + localValue_5c;
  localValue_58 = localValue_60 + floatValue4 + localValue_58;
  localValue_54 = localValue_64 + floatValue5 + localValue_54;
  floatValue2 = *(float *)(parameter1 + 0x728) + (float)localValue_20;
  localValue_20 = (double)floatValue2;
  floatValue3 = *(float *)(parameter1 + 0x72c) + (float)localValue_18;
  localValue_18 = (double)floatValue3;
  floatValue4 = *(float *)(parameter1 + 0x730) + (float)localValue_10;
  localValue_10 = (double)floatValue4;
  localValue_38 = (double)(localValue_5c + floatValue2);
  localValue_30 = (double)(localValue_58 + floatValue3);
  localValue_28 = (double)(localValue_54 + floatValue4);
  if (*(char *)(parameter1 + 0x694) == '\0') {
    if (*(char *)(parameter1 + 0x696) != '\0') {
      Human_WallSweep(parameter1,&localValue_20,&localValue_38,&localValue_5c,&localValue_68);
    }
    if (*(char *)(parameter1 + 0x695) != '\0') {
      localValue_64 = 0.0;
      if ((localValue_68 & 4) != 0) {
        localValue_64 = 2048.0;
      }
      if (byteValue6) {
        localValue_64 = 8192.0;
      }
      Human_GroundQuery(parameter1,&localValue_20,&localValue_38,&localValue_5c,&localValue_68,localValue_64);
    }
    if (*(char *)(parameter1 + 0x698) != '\0') {
      Human_Separation(parameter1,&localValue_20,&localValue_38,&localValue_5c);
    }
  }
  if ((localValue_68 & 0x10) != 0) {
    Human_DebugLog(parameter1,string_Roof_0053f4bc);
    Human_DebugLog(parameter1,string_Distance_to_roof_from_feet_2f_0053f498,
                   *(double *)(parameter1 + 0x720) * 0.000244140625);
  }
  *(uint32_t *)(parameter1 + 0x2f4) = localValue_68;
  unsignedValue7 = Game_GetWorld(parameter1,&localValue_38,*(uint32_t *)(parameter1 + 0xa0));
  WorldObject_CommitTransform(unsignedValue7);
  Human_DebugLog(parameter1,string_PosX_2f_0053f48c,(uint32_t)localValue_38,igi_subpiece32((const void *)&(localValue_38), 4));
  Human_DebugLog(parameter1,string_PosY_2f_0053f480,(uint32_t)localValue_30,igi_subpiece32((const void *)&(localValue_30), 4));
  Human_DebugLog(parameter1,string_PosZ_2f_0053f474,(uint32_t)localValue_28,igi_subpiece32((const void *)&(localValue_28), 4));
  floatPointer1 = (float *)(parameter1 + 0x688);
  *floatPointer1 = localValue_5c;
  *(float *)(parameter1 + 0x68c) = localValue_58;
  *(float *)(parameter1 + 0x690) = localValue_54;
  *floatPointer1 = *(float *)(parameter1 + 0x728) + *floatPointer1;
  *(float *)(parameter1 + 0x68c) = *(float *)(parameter1 + 0x72c) + *(float *)(parameter1 + 0x68c);
  *(float *)(parameter1 + 0x690) = *(float *)(parameter1 + 0x730) + *(float *)(parameter1 + 0x690);
  Human_DebugLog(parameter1,string_SpeedX_2f_0053f464,(double)localValue_5c);
  Human_DebugLog(parameter1,string_SpeedY_2f_0053f454,(double)localValue_58);
  Human_DebugLog(parameter1,string_SpeedZ_2f_0053f444,(double)localValue_54);
  return;
}
