/*
 * Project I.G.I. (2000) - decompiled function 004614B0
 *
 * Name      : Human_UpdateMove
 * Module    : human
 * Signature : void Human_UpdateMove(Human * human2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_UpdateMove(Human * human2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  float * floatPtr1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  bool byteValue6;
  uint32_t world;
  int32_t intValue8;
  uint32_t * uintPtr9;
  double * doublePtr10;
  long double floatValue11;
  uint32_t localVar_68;
  float localVar_64;
  float localVar_60;
  float localVar_5c;
  float localVar_58;
  float localVar_54;
  float localVar_50;
  float localVar_4c;
  uint32_t localVar_48;
  float localVar_44;
  float localVar_40;
  float localVar_3c;
  uint64_t localVar_38;
  uint64_t localVar_30;
  uint64_t localVar_28;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  localVar_68 = *(uint32_t *)(human + 0x2f4);
  byteValue6 = false;
  localVar_5c = *(float *)(human + 0x664) + *(float *)(human + 0x520);
  localVar_58 = *(float *)(human + 0x668) + *(float *)(human + 0x524);
  localVar_54 = *(float *)(human + 0x66c) + *(float *)(human + 0x528);
  if ((*(int32_t *)(human + 0x6f8) != 0) && ((localVar_68 & 4) != 0)) {
    localVar_44 = *(float *)(human + 0x6d8);
    localVar_40 = *(float *)(human + 0x6dc);
    localVar_3c = *(float *)(uintptr_t)(int64_t)((human + 0x6e0));
    if ((localVar_44 != 0.0) || ((localVar_40 != 0.0 || (localVar_3c != 0.0)))) {
      floatValue2 = 1.0 / SQRT(localVar_3c * localVar_3c + localVar_40 * localVar_40 + localVar_44 * localVar_44);
      localVar_44 = localVar_44 * floatValue2;
      localVar_40 = localVar_40 * floatValue2;
      localVar_3c = localVar_3c * floatValue2;
    }
    floatValue11 = (long double)Math_ASinF();
    localVar_4c = localVar_40;
    localVar_50 = localVar_44;
    localVar_48 = 0;
    floatValue2 = (float)((long double)90.0 - floatValue11 * (long double)57.295776);
    if (80.0 < floatValue2) {
      localVar_50 = localVar_44 * 1137.0;
      localVar_48 = 0;
      byteValue6 = true;
      localVar_4c = localVar_40 * 1137.0;
      *(float *)(human + 0x67c) = localVar_50;
      *(float *)(human + 0x680) = localVar_4c;
      *(uint32_t *)(human + 0x684) = 0;
      goto label_0046177e;
    }
    if (60.0 < floatValue2) {
      localVar_50 = localVar_44 * 948.0;
      localVar_48 = 0;
      byteValue6 = true;
      localVar_4c = localVar_40 * 948.0;
      *(float *)(human + 0x67c) = localVar_50;
      *(float *)(human + 0x680) = localVar_4c;
      *(uint32_t *)(human + 0x684) = 0;
      goto label_0046177e;
    }
    if (50.0 < floatValue2) {
      localVar_4c = localVar_40 * 56.88889;
      *(uint32_t *)(human + 0x684) = *(uint32_t *)(human + 0x684);
      byteValue6 = true;
      *(float *)(human + 0x67c) = localVar_44 * 56.88889 + *(float *)(human + 0x67c);
      *(float *)(human + 0x680) = localVar_4c + *(float *)(human + 0x680);
      goto label_0046177e;
    }
    if (45.0 < floatValue2) {
      localVar_4c = localVar_40 * 18.962963;
      *(uint32_t *)(human + 0x684) = *(uint32_t *)(human + 0x684);
      byteValue6 = true;
      *(float *)(human + 0x67c) = localVar_44 * 18.962963 + *(float *)(human + 0x67c);
      *(float *)(human + 0x680) = localVar_4c + *(float *)(human + 0x680);
      goto label_0046177e;
    }
  }
  *(uint32_t *)(human + 0x67c) = 0;
  *(uint32_t *)(human + 0x680) = 0;
  *(uint32_t *)(human + 0x684) = 0;
label_0046177e:
  floatValue2 = *(float *)(human + 0x67c) * 0.9;
  uintPtr9 = (uint32_t *)(human + 0x20);
  doublePtr10 = &localVar_20;
  for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
    *(uint32_t *)doublePtr10 = *uintPtr9;
    uintPtr9 = uintPtr9 + 1;
    doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
  }
  *(float *)(human + 0x67c) = floatValue2;
  floatValue4 = *(float *)(human + 0x680) * 0.9;
  *(float *)(human + 0x680) = floatValue4;
  floatValue5 = *(float *)(human + 0x684) * 0.9;
  *(float *)(human + 0x684) = floatValue5;
  localVar_68 = localVar_68 & 0xffffffef;
  floatValue3 = *(float *)(human + 0x670) * 0.9;
  *(float *)(human + 0x670) = floatValue3;
  localVar_60 = *(float *)(human + 0x674) * 0.9;
  *(float *)(human + 0x674) = localVar_60;
  localVar_64 = *(float *)(human + 0x678) * 0.9;
  *(float *)(human + 0x678) = localVar_64;
  localVar_5c = floatValue3 + floatValue2 + localVar_5c;
  localVar_58 = localVar_60 + floatValue4 + localVar_58;
  localVar_54 = localVar_64 + floatValue5 + localVar_54;
  floatValue2 = *(float *)(human + 0x728) + (float)localVar_20;
  localVar_20 = (double)floatValue2;
  floatValue3 = *(float *)(human + 0x72c) + (float)localVar_18;
  localVar_18 = (double)floatValue3;
  floatValue4 = *(float *)(human + 0x730) + (float)localVar_10;
  localVar_10 = (double)floatValue4;
  localVar_38 = (double)(localVar_5c + floatValue2);
  localVar_30 = (double)(localVar_58 + floatValue3);
  localVar_28 = (double)(localVar_54 + floatValue4);
  if (*(char *)(human + 0x694) == '\0') {
    if (*(char *)(human + 0x696) != '\0') {
      Human_CollideWalls((Human *)(uintptr_t)(human), (double *)(uintptr_t)(&localVar_20), (double *)(uintptr_t)(&localVar_38), (float *)(uintptr_t)(&localVar_5c), (uint32_t *)(uintptr_t)(&localVar_68));
    }
    if (*(char *)(human + 0x695) != '\0') {
      localVar_64 = 0.0;
      if ((localVar_68 & 4) != 0) {
        localVar_64 = 2048.0;
      }
      if (byteValue6) {
        localVar_64 = 8192.0;
      }
      Human_ProbeGround((Human *)(uintptr_t)(human), (double *)(uintptr_t)(&localVar_20), (double *)(uintptr_t)(&localVar_38), (float *)(uintptr_t)(&localVar_5c), (uint32_t *)(uintptr_t)(&localVar_68), (float)(localVar_64));
    }
    if (*(char *)(human + 0x698) != '\0') {
      Human_AvoidHumans((Human *)(uintptr_t)(human), (double *)(uintptr_t)(&localVar_20), (double *)(uintptr_t)(&localVar_38), (float *)(uintptr_t)(&localVar_5c));
    }
  }
  if ((localVar_68 & 0x10) != 0) {
    Human_printf(human,string_Roof_0053f4bc);
    Human_printf(human,string_Distance_to_roof_from_feet_2f_0053f498,
                   *(double *)(human + 0x720) * 0.000244140625);
  }
  *(uint32_t *)(human + 0x2f4) = localVar_68;
  world = Game_GetWorld(human,&localVar_38,*(uint32_t *)(human + 0xa0));
  DynCube_Move(world);
  Human_printf(human,string_PosX_2f_0053f48c,(uint32_t)localVar_38,igi_subpiece32((const void *)&(localVar_38), 4));
  Human_printf(human,string_PosY_2f_0053f480,(uint32_t)localVar_30,igi_subpiece32((const void *)&(localVar_30), 4));
  Human_printf(human,string_PosZ_2f_0053f474,(uint32_t)localVar_28,igi_subpiece32((const void *)&(localVar_28), 4));
  floatPtr1 = (float *)(human + 0x688);
  *floatPtr1 = localVar_5c;
  *(float *)(human + 0x68c) = localVar_58;
  *(float *)(human + 0x690) = localVar_54;
  *floatPtr1 = *(float *)(human + 0x728) + *floatPtr1;
  *(float *)(human + 0x68c) = *(float *)(human + 0x72c) + *(float *)(human + 0x68c);
  *(float *)(human + 0x690) = *(float *)(human + 0x730) + *(float *)(human + 0x690);
  Human_printf(human,string_SpeedX_2f_0053f464,(double)localVar_5c);
  Human_printf(human,string_SpeedY_2f_0053f454,(double)localVar_58);
  Human_printf(human,string_SpeedZ_2f_0053f444,(double)localVar_54);
  return;

}
