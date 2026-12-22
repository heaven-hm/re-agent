/*
 * Project I.G.I. (2000) - decompiled function 0046A330
 *
 * Name      : ComputerMap_Trace
 * Module    : menu
 * Signature : void ComputerMap_Trace(ComputerMap * computerMap)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMap_Trace(ComputerMap * computerMap)
{
  int32_t map = (int32_t)igi_guest_addr((const void *)(computerMap));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  bool byteValue4;
  bool byteValue5;
  bool byteValue6;
  char charValue7;
  uint32_t panel;
  int32_t selected;
  uint32_t pressed;
  float * rect;
  float * camera;
  int32_t mode;
  int32_t * ptrVal14;
  int32_t position;
  double * doublePtr16;
  uint32_t * uintPtr17;
  double * doublePtr18;
  long double aspect;
  int32_t * list;
  int32_t localVar_110;
  int32_t localVar_108;
  double localVar_ec;
  double localVar_e4;
  double localVar_dc;
  int32_t * list2;
  double localVar_d0;
  double localVar_c8;
  double localVar_c0;
  double localVar_b8;
  double localVar_b0;
  double localVar_a0;
  double localVar_98;
  double localVar_90;
  double localVar_88;
  double localVar_80;
  double localVar_78;
  int32_t localVar_70 [2];
  uint32_t localVar_68 [20];
  int32_t localVar_18;

  Computer_Get();
  byteValue6 = false;
  panel = ComputerMenu_GetPanel();
  selected = MenuItem_FindSelected(panel);
  if (selected == 0) {
    byteValue4 = false;
    byteValue5 = false;
    pressed = ComputerMenu_GetPressed();
    if ((pressed & 0x10) != 0) {
      if (*(int32_t *)(map + 0x80) == 0) {
        selected = ComputerMenu_Get2();
        byteValue6 = true;
        *(uint32_t *)(map + 0x88) = *(uint32_t *)(selected + 0x24);
        *(uint32_t *)(map + 0x8c) = *(uint32_t *)(selected + 0x28);
        *(uint32_t *)(map + 0x80) = 0xd;
      }
      else {
        byteValue4 = true;
        *(uint32_t *)(map + 0x80) = 0;
      }
    }
    pressed = ComputerMenu_GetPressed();
    if ((pressed & 0x20) != 0) {
      if (*(int32_t *)(map + 0x84) == 0) {
        *(uint32_t *)(map + 0x84) = 0xd;
      }
      else {
        byteValue5 = true;
        *(uint32_t *)(map + 0x84) = 0;
      }
    }
    if (((((globalData_00c28f8c & 0x100) != 0) && ((*(uint32_t *)(map + 0xa8) & 0x100) == 0)) || (byteValue4))
       && (globalData_005bdda0 < 3)) {
      globalData_005bdda0 = globalData_005bdda0 + 1;
      aspect = (long double)fptan((long double)*(float *)(&globalData_0053f750 + (int16_t)globalData_005bdda0 * 4));
      ComputerMap_SetFov((ComputerMap *)(uintptr_t)(map), (float)((float)aspect));
      ComputerStartup_Start((ComputerStartup *)(uintptr_t)(*(uint32_t *)(map + 0x9c)));
    }
    if (((((globalData_00c28f8c & 0x200) != 0) && ((*(uint32_t *)(map + 0xa8) & 0x200) == 0)) || (byteValue5))
       && (globalData_005bdda0 != 0)) {
      globalData_005bdda0 = globalData_005bdda0 - 1;
      aspect = (long double)fptan((long double)*(float *)(&globalData_0053f750 + (int16_t)globalData_005bdda0 * 4));
      ComputerMap_SetFov((ComputerMap *)(uintptr_t)(map), (float)((float)aspect));
      ComputerStartup_Start((ComputerStartup *)(uintptr_t)(*(uint32_t *)(map + 0x9c)));
    }
  }
  if (0 < *(int32_t *)(map + 0x80)) {
    *(int32_t *)(map + 0x80) = *(int32_t *)(map + 0x80) + -1;
  }
  if (0 < *(int32_t *)(map + 0x84)) {
    *(int32_t *)(map + 0x84) = *(int32_t *)(map + 0x84) + -1;
  }
  if (byteValue6) {
    floatValue2 = *(float *)(map + 0x88);
    floatValue3 = *(float *)(map + 0x8c);
    panel = Computer_GetView();
    rect = (float *)Viewport_GetRect((Viewport *)(uintptr_t)(panel));
    if (((floatValue2 < *rect) || (floatValue3 < rect[1])) ||
       ((rect[2] + *rect <= floatValue2 || (rect[3] + rect[1] <= floatValue3)))) goto label_0046a953;
    panel = Computer_GetView();
    camera = (float *)Viewport_GetCamera((Viewport *)(uintptr_t)(panel));
    aspect = (long double)Display_GetAspect();
    selected = Display_GetMode();
    selected = *(int32_t *)(selected + 4);
    floatValue1 = camera[0x10];
    mode = Display_GetMode();
    localVar_b8 = (((double)(floatValue2 + floatValue2) - (double)selected) * (double)floatValue1) /
               (double)*(int32_t *)(mode + 4);
    selected = Display_GetMode();
    selected = *(int32_t *)(selected + 8);
    floatValue2 = camera[0x10];
    mode = Display_GetMode();
    localVar_b0 = ((double)(float)aspect * (double)floatValue2 * ((double)(floatValue3 + floatValue3) - (double)selected)) /
               (double)*(int32_t *)(mode + 4);
    list = (int32_t *)Human_GetList();
    list2 = (int32_t *)Mine_GetList();
    ptrVal14 = (int32_t *)SCameraLens_GetList();
    byteValue5 = false;
    byteValue6 = false;
    byteValue4 = false;
    localVar_108 = 0;
    rect = camera + 10;
    doublePtr16 = &localVar_a0;
    for (selected = 6; selected != 0; selected = selected + -1) {
      *(float *)doublePtr16 = *rect;
      rect = rect + 1;
      doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
    }
    localVar_ec = (double)(*camera * (float)localVar_b8 + camera[1] * (float)localVar_b0 + camera[2]);
    localVar_e4 = (double)(camera[3] * (float)localVar_b8 + camera[4] * (float)localVar_b0 + camera[5]);
    localVar_dc = (double)(camera[6] * (float)localVar_b8 + camera[7] * (float)localVar_b0 + camera[8]);
    doublePtr16 = &localVar_ec;
    doublePtr18 = &localVar_d0;
    for (selected = 6; selected != 0; selected = selected + -1) {
      *(uint32_t *)doublePtr18 = *(uint32_t *)doublePtr16;
      doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
      doublePtr18 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr18 + 4));
    }
    Vec3d_Normalize((Vec3d *)(uintptr_t)(&localVar_d0));
    localVar_d0 = localVar_d0 * 4096000.0;
    localVar_c8 = localVar_c8 * 4096000.0;
    localVar_c0 = localVar_c0 * 4096000.0;
    localVar_88 = localVar_a0 + localVar_d0;
    localVar_80 = localVar_98 + localVar_c8;
    localVar_78 = localVar_90 + localVar_c0;
    panel = Game_GetWorld(localVar_70,&localVar_a0,&localVar_88,1,0xff,0,0xffffffff);
    Coll_Lines(panel);
    localVar_110 = 0;
    selected = *list;
    if (0 < selected) {
      list = list + 2;
      do {
        localVar_108 = *list;
        uintPtr17 = localVar_68;
        doublePtr16 = &localVar_ec;
        for (mode = 6; mode != 0; mode = mode + -1) {
          *(uint32_t *)doublePtr16 = *uintPtr17;
          uintPtr17 = uintPtr17 + 1;
          doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
        }
        mode = DynCubeObj_GetPosition(localVar_108);
        localVar_dc = *(double *)(mode + 0x10);
        panel = DynCubeObj_GetPosition(localVar_108,&localVar_ec);
        aspect = (long double)Vec3d_DistanceSq(panel);
        if (aspect < (long double)*(float *)(map + 0x70) * (long double)167772160.0) {
          byteValue5 = true;
          break;
        }
        localVar_110 = localVar_110 + 1;
        list = list + 1;
      } while (localVar_110 < selected);
    }
    localVar_110 = 0;
    selected = *list2;
    if (0 < selected) {
      list = list2 + 2;
      do {
        mode = *list;
        uintPtr17 = localVar_68;
        doublePtr16 = &localVar_ec;
        for (position = 6; position != 0; position = position + -1) {
          *(uint32_t *)doublePtr16 = *uintPtr17;
          uintPtr17 = uintPtr17 + 1;
          doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
        }
        localVar_dc = *(double *)(mode + 0x30);
        aspect = (long double)Vec3d_DistanceSq(mode + 0x20,&localVar_ec);
        if (aspect < (long double)*(float *)(map + 0x70) * (long double)167772160.0) {
          *(uint8_t *)(mode + 0x248) = 1;
          *(uint32_t *)(mode + 0x23c) = 9;
          byteValue6 = true;
          break;
        }
        localVar_110 = localVar_110 + 1;
        list = list + 1;
      } while (localVar_110 < selected);
    }
    localVar_110 = 0;
    selected = *ptrVal14;
    if (0 < selected) {
      list = ptrVal14 + 2;
      do {
        mode = *list;
        uintPtr17 = localVar_68;
        doublePtr16 = &localVar_ec;
        for (position = 6; position != 0; position = position + -1) {
          *(uint32_t *)doublePtr16 = *uintPtr17;
          uintPtr17 = uintPtr17 + 1;
          doublePtr16 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr16 + 4));
        }
        position = DynCubeObj_GetPosition(mode);
        localVar_dc = *(double *)(position + 0x10);
        panel = DynCubeObj_GetPosition(mode,&localVar_ec);
        aspect = (long double)Vec3d_DistanceSq(panel);
        if (aspect < (long double)*(float *)(map + 0x70) * (long double)167772160.0) {
          *(int32_t *)(map + 0xa4) = mode;
          byteValue4 = true;
          break;
        }
        localVar_110 = localVar_110 + 1;
        list = list + 1;
      } while (localVar_110 < selected);
    }
    if (localVar_18 != 0) {
      if (((!byteValue6) && (!byteValue4)) && (charValue7 = ComputerMap_InBounds((ComputerMap *)(uintptr_t)(map), (const Vec3d *)(uintptr_t)(localVar_68)), charValue7 != '\0'))
      {
        ComputerMap_LookAt((ComputerMap *)(uintptr_t)(map), (const Vec3d *)(uintptr_t)(localVar_68));
      }
      if (byteValue5) {
        ComputerMap_SetTarget((ComputerMap *)(uintptr_t)(map), (Task *)(uintptr_t)(localVar_108));
        ComputerMap_LookAtTask((ComputerMap *)(uintptr_t)(map), (Task *)(uintptr_t)(localVar_108));
        goto label_0046a953;
      }
      if (localVar_70[0] != 0) {
        ComputerMap_SetTarget((ComputerMap *)(uintptr_t)(map), (Task *)(uintptr_t)(localVar_70[0]));
        goto label_0046a953;
      }
    }
  }
  else {
    if (*(int32_t **)(map + 0x90) == (int32_t *)0x0) goto label_0046a953;
    selected = **(int32_t **)(map + 0x90);
    if (selected != 0) {
      ComputerMap_LookAtTask((ComputerMap *)(uintptr_t)(map), (Task *)(uintptr_t)(selected));
      goto label_0046a953;
    }
  }
  ComputerMap_ClearTarget((ComputerMap *)(uintptr_t)(map));
label_0046a953:
  *(uint32_t *)(map + 0xa8) = globalData_00c28f8c;
  return;

}
