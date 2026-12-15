/*
 * Project I.G.I. (2000) - decompiled function 0046A330
 *
 * Name      : ComputerMap_Trace
 * Module    : menu
 * Signature : void ComputerMap_Trace(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : reference-placeholder-resolution (address-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMap_Trace(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  bool byteValue4;
  bool byteValue5;
  bool byteValue6;
  char characterValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  uint32_t unsignedValue10;
  float *floatPointer11;
  float *floatPointer12;
  int32_t integerValue13;
  int32_t *pointerValue14;
  int32_t integerValue15;
  double *doublePointer16;
  uint32_t *unsignedPointer17;
  double *doublePointer18;
  long double floatValue19;
  int32_t *localValue_114;
  int32_t localValue_110;
  int32_t localValue_108;
  double localValue_ec;
  double localValue_e4;
  double localValue_dc;
  int32_t *localValue_d4;
  double localValue_d0;
  double localValue_c8;
  double localValue_c0;
  double localValue_b8;
  double localValue_b0;
  double localValue_a0;
  double localValue_98;
  double localValue_90;
  double localValue_88;
  double localValue_80;
  double localValue_78;
  int32_t localValue_70 [2];
  uint32_t localValue_68 [20];
  int32_t localValue_18;

  Computer_Get();
  byteValue6 = false;
  unsignedValue8 = ComputerMenu_GetPanel();
  integerValue9 = MenuItem_FindSelected(unsignedValue8);
  if (integerValue9 == 0) {
    byteValue4 = false;
    byteValue5 = false;
    unsignedValue10 = ComputerMenu_GetPressed();
    if ((unsignedValue10 & 0x10) != 0) {
      if (*(int32_t *)(parameter1 + 0x80) == 0) {
        integerValue9 = ComputerMenu_Get2();
        byteValue6 = true;
        *(uint32_t *)(parameter1 + 0x88) = *(uint32_t *)(integerValue9 + 0x24);
        *(uint32_t *)(parameter1 + 0x8c) = *(uint32_t *)(integerValue9 + 0x28);
        *(uint32_t *)(parameter1 + 0x80) = 0xd;
      }
      else {
        byteValue4 = true;
        *(uint32_t *)(parameter1 + 0x80) = 0;
      }
    }
    unsignedValue10 = ComputerMenu_GetPressed();
    if ((unsignedValue10 & 0x20) != 0) {
      if (*(int32_t *)(parameter1 + 0x84) == 0) {
        *(uint32_t *)(parameter1 + 0x84) = 0xd;
      }
      else {
        byteValue5 = true;
        *(uint32_t *)(parameter1 + 0x84) = 0;
      }
    }
    if (((((globalData_00c28f8c & 0x100) != 0) && ((*(uint32_t *)(parameter1 + 0xa8) & 0x100) == 0)) || (byteValue4))
       && (globalData_005bdda0 < 3)) {
      globalData_005bdda0 = globalData_005bdda0 + 1;
      floatValue19 = (long double)fptan((long double)*(float *)(&globalData_0053f750 + (int16_t)globalData_005bdda0 * 4));
      ComputerMap_SetFov(parameter1,(float)floatValue19);
      ComputerStartup_Start(*(uint32_t *)(parameter1 + 0x9c));
    }
    if (((((globalData_00c28f8c & 0x200) != 0) && ((*(uint32_t *)(parameter1 + 0xa8) & 0x200) == 0)) || (byteValue5))
       && (globalData_005bdda0 != 0)) {
      globalData_005bdda0 = globalData_005bdda0 - 1;
      floatValue19 = (long double)fptan((long double)*(float *)(&globalData_0053f750 + (int16_t)globalData_005bdda0 * 4));
      ComputerMap_SetFov(parameter1,(float)floatValue19);
      ComputerStartup_Start(*(uint32_t *)(parameter1 + 0x9c));
    }
  }
  if (0 < *(int32_t *)(parameter1 + 0x80)) {
    *(int32_t *)(parameter1 + 0x80) = *(int32_t *)(parameter1 + 0x80) + -1;
  }
  if (0 < *(int32_t *)(parameter1 + 0x84)) {
    *(int32_t *)(parameter1 + 0x84) = *(int32_t *)(parameter1 + 0x84) + -1;
  }
  if (byteValue6) {
    floatValue2 = *(float *)(parameter1 + 0x88);
    floatValue3 = *(float *)(parameter1 + 0x8c);
    unsignedValue8 = Computer_GetView();
    floatPointer11 = (float *)Viewport_GetRect(unsignedValue8);
    if (((floatValue2 < *floatPointer11) || (floatValue3 < floatPointer11[1])) ||
       ((floatPointer11[2] + *floatPointer11 <= floatValue2 || (floatPointer11[3] + floatPointer11[1] <= floatValue3)))) goto label_0046a953;
    unsignedValue8 = Computer_GetView();
    floatPointer12 = (float *)Viewport_GetCamera(unsignedValue8);
    floatValue19 = (long double)Display_GetAspect();
    integerValue9 = Display_GetActiveMode();
    integerValue9 = *(int32_t *)(integerValue9 + 4);
    floatValue1 = floatPointer12[0x10];
    integerValue13 = Display_GetActiveMode();
    localValue_b8 = (((double)(floatValue2 + floatValue2) - (double)integerValue9) * (double)floatValue1) /
               (double)*(int32_t *)(integerValue13 + 4);
    integerValue9 = Display_GetActiveMode();
    integerValue9 = *(int32_t *)(integerValue9 + 8);
    floatValue2 = floatPointer12[0x10];
    integerValue13 = Display_GetActiveMode();
    localValue_b0 = ((double)(float)floatValue19 * (double)floatValue2 * ((double)(floatValue3 + floatValue3) - (double)integerValue9)) /
               (double)*(int32_t *)(integerValue13 + 4);
    localValue_114 = (int32_t *)Human_GetList();
    localValue_d4 = (int32_t *)Mine_GetList();
    pointerValue14 = (int32_t *)SCameraLens_GetList();
    byteValue5 = false;
    byteValue6 = false;
    byteValue4 = false;
    localValue_108 = 0;
    floatPointer11 = floatPointer12 + 10;
    doublePointer16 = &localValue_a0;
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *(float *)doublePointer16 = *floatPointer11;
      floatPointer11 = floatPointer11 + 1;
      doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
    }
    localValue_ec = (double)(*floatPointer12 * (float)localValue_b8 + floatPointer12[1] * (float)localValue_b0 + floatPointer12[2]);
    localValue_e4 = (double)(floatPointer12[3] * (float)localValue_b8 + floatPointer12[4] * (float)localValue_b0 + floatPointer12[5]);
    localValue_dc = (double)(floatPointer12[6] * (float)localValue_b8 + floatPointer12[7] * (float)localValue_b0 + floatPointer12[8]);
    doublePointer16 = &localValue_ec;
    doublePointer18 = &localValue_d0;
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *(uint32_t *)doublePointer18 = *(uint32_t *)doublePointer16;
      doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
      doublePointer18 = (double *)((int32_t)doublePointer18 + 4);
    }
    Vec3_Normalize(&localValue_d0);
    localValue_d0 = localValue_d0 * 4096000.0;
    localValue_c8 = localValue_c8 * 4096000.0;
    localValue_c0 = localValue_c0 * 4096000.0;
    localValue_88 = localValue_a0 + localValue_d0;
    localValue_80 = localValue_98 + localValue_c8;
    localValue_78 = localValue_90 + localValue_c0;
    unsignedValue8 = Game_GetWorld(localValue_70,&localValue_a0,&localValue_88,1,0xff,0,0xffffffff);
    Coll_Lines(unsignedValue8);
    localValue_110 = 0;
    integerValue9 = *localValue_114;
    if (0 < integerValue9) {
      localValue_114 = localValue_114 + 2;
      do {
        localValue_108 = *localValue_114;
        unsignedPointer17 = localValue_68;
        doublePointer16 = &localValue_ec;
        for (integerValue13 = 6; integerValue13 != 0; integerValue13 = integerValue13 + -1) {
          *(uint32_t *)doublePointer16 = *unsignedPointer17;
          unsignedPointer17 = unsignedPointer17 + 1;
          doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
        }
        integerValue13 = DynCubeObj_GetPosition(localValue_108);
        localValue_dc = *(double *)(integerValue13 + 0x10);
        unsignedValue8 = DynCubeObj_GetPosition(localValue_108,&localValue_ec);
        floatValue19 = (long double)Vec3_DistanceSq(unsignedValue8);
        if (floatValue19 < (long double)*(float *)(parameter1 + 0x70) * (long double)167772160.0) {
          byteValue5 = true;
          break;
        }
        localValue_110 = localValue_110 + 1;
        localValue_114 = localValue_114 + 1;
      } while (localValue_110 < integerValue9);
    }
    localValue_110 = 0;
    integerValue9 = *localValue_d4;
    if (0 < integerValue9) {
      localValue_114 = localValue_d4 + 2;
      do {
        integerValue13 = *localValue_114;
        unsignedPointer17 = localValue_68;
        doublePointer16 = &localValue_ec;
        for (integerValue15 = 6; integerValue15 != 0; integerValue15 = integerValue15 + -1) {
          *(uint32_t *)doublePointer16 = *unsignedPointer17;
          unsignedPointer17 = unsignedPointer17 + 1;
          doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
        }
        localValue_dc = *(double *)(integerValue13 + 0x30);
        floatValue19 = (long double)Vec3_DistanceSq(integerValue13 + 0x20,&localValue_ec);
        if (floatValue19 < (long double)*(float *)(parameter1 + 0x70) * (long double)167772160.0) {
          *(uint8_t *)(integerValue13 + 0x248) = 1;
          *(uint32_t *)(integerValue13 + 0x23c) = 9;
          byteValue6 = true;
          break;
        }
        localValue_110 = localValue_110 + 1;
        localValue_114 = localValue_114 + 1;
      } while (localValue_110 < integerValue9);
    }
    localValue_110 = 0;
    integerValue9 = *pointerValue14;
    if (0 < integerValue9) {
      localValue_114 = pointerValue14 + 2;
      do {
        integerValue13 = *localValue_114;
        unsignedPointer17 = localValue_68;
        doublePointer16 = &localValue_ec;
        for (integerValue15 = 6; integerValue15 != 0; integerValue15 = integerValue15 + -1) {
          *(uint32_t *)doublePointer16 = *unsignedPointer17;
          unsignedPointer17 = unsignedPointer17 + 1;
          doublePointer16 = (double *)((int32_t)doublePointer16 + 4);
        }
        integerValue15 = DynCubeObj_GetPosition(integerValue13);
        localValue_dc = *(double *)(integerValue15 + 0x10);
        unsignedValue8 = DynCubeObj_GetPosition(integerValue13,&localValue_ec);
        floatValue19 = (long double)Vec3_DistanceSq(unsignedValue8);
        if (floatValue19 < (long double)*(float *)(parameter1 + 0x70) * (long double)167772160.0) {
          *(int32_t *)(parameter1 + 0xa4) = integerValue13;
          byteValue4 = true;
          break;
        }
        localValue_110 = localValue_110 + 1;
        localValue_114 = localValue_114 + 1;
      } while (localValue_110 < integerValue9);
    }
    if (localValue_18 != 0) {
      if (((!byteValue6) && (!byteValue4)) && (characterValue7 = ComputerMap_InBounds(parameter1,localValue_68), characterValue7 != '\0'))
      {
        ComputerMap_LookAt(parameter1,localValue_68);
      }
      if (byteValue5) {
        ComputerMap_SetTarget(parameter1,localValue_108);
        ComputerMap_LookAtTask(parameter1,localValue_108);
        goto label_0046a953;
      }
      if (localValue_70[0] != 0) {
        ComputerMap_SetTarget(parameter1,localValue_70[0]);
        goto label_0046a953;
      }
    }
  }
  else {
    if (*(int32_t **)(parameter1 + 0x90) == (int32_t *)0x0) goto label_0046a953;
    integerValue9 = **(int32_t **)(parameter1 + 0x90);
    if (integerValue9 != 0) {
      ComputerMap_LookAtTask(parameter1,integerValue9);
      goto label_0046a953;
    }
  }
  ComputerMap_ClearTarget(parameter1);
label_0046a953:
  *(uint32_t *)(parameter1 + 0xa8) = globalData_00c28f8c;
  return;
}
