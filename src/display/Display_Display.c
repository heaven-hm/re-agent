/*
 * Project I.G.I. (2000) - decompiled function 004942A0
 *
 * Name      : Display_Display
 * Module    : display
 * Signature : int32_t * Display_Display(uint32_t parameter1,uint32_t parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

int32_t * Display_Display(uint32_t parameter1,uint32_t parameter2,int32_t parameter3,int32_t parameter4,int32_t parameter5)
{
  int32_t integerValue1;
  HDC hdc;
  int32_t *pointerValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  int32_t *pointerValue5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  bool byteValue8;
  int32_t *piStack_f8;
  int32_t *piStack_f4;
  int32_t *piStack_f0;
  int32_t *piStack_ec;
  CodePointer *stackCodePointer_e8;
  int32_t *piStack_e4;
  int32_t *piStack_e0;
  int32_t *piStack_dc;
  uint32_t stackUnsignedValue_d8;
  uint8_t stackArray_b2 [2];
  int32_t aiStack_b0 [4];
  uint32_t localValue_a0 [5];
  uint32_t localValue_8c;
  uint32_t stackArray_84 [7];
  uint32_t stackUnsignedValue_68;
  uint32_t stackUnsignedValue_64;
  uint32_t stackUnsignedValue_54;
  uint32_t stackArray_50 [4];
  uint32_t stackArray_40 [8];
  uint32_t stackUnsignedValue_20;
  uint32_t stackUnsignedValue_14;
  int32_t *piStack_4;

  if (parameter3 == -1) {
    parameter3 = *(int32_t *)(parameter5 + 4);
  }
  if (parameter4 == -1) {
    parameter4 = *(int32_t *)(parameter5 + 8);
  }
  integerValue1 = AppContext_IsFullscreen();
  if (integerValue1 == 0) {
    ShowCursor(1);
    stackUnsignedValue_d8 = (uint32_t *)0x4942f1;
    hdc = CreateICA(string_Display_00543800,(LPCSTR)0x0,(LPCSTR)0x0,(DEVMODEA *)0x0);
    GetDeviceCaps(hdc,0xc);
    DeleteDC(hdc);
  }
  else {
    ShowCursor(0);
    piStack_dc = globalData_005ca10c;
    piStack_e0 = (int32_t *)0x49432e;
    stackUnsignedValue_d8 = (uint32_t *)parameter3;
    pointerValue2 = (int32_t *)(**(CodePointer **)(*globalData_005ca10c + 0x54))();
    if (pointerValue2 != (int32_t *)0x0) {
      return pointerValue2;
    }
  }
  globalData_005ca044 = parameter4;
  globalData_005ca0d8 = parameter3;
  integerValue1 = AppContext_IsFullscreen();
  integerValue3 = 0x1f;
  if (integerValue1 == 0) {
    unsignedPointer6 = localValue_a0;
    for (; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *unsignedPointer6 = 0;
      unsignedPointer6 = unsignedPointer6 + 1;
    }
    localValue_a0[0] = 0x7c;
    localValue_a0[1] = 1;
    stackArray_40[2] = 0x80200;
    stackUnsignedValue_d8 = (uint32_t *)0x494426;
    pointerValue2 = (int32_t *)(**(CodePointer **)(*globalData_005ca10c + 0x18))();
    if (pointerValue2 != (int32_t *)0x0) {
      return pointerValue2;
    }
    stackUnsignedValue_d8 = &stackUnsignedValue_68;
    stackArray_50[2] = 0x82000;
    stackUnsignedValue_68 = 0x20;
    stackUnsignedValue_64 = 0x40;
    piStack_dc = globalData_005ca0fc;
    piStack_e0 = (int32_t *)0x494474;
    pointerValue2 = (int32_t *)(**(CodePointer **)(*globalData_005ca0fc + 0x54))();
    if (pointerValue2 != (int32_t *)0x0) goto label_00494662;
    stackCodePointer_e8 = (CodePointer *)(stackArray_b2 + -6);
    piStack_e4 = (int32_t *)&globalData_005ca100;
    piStack_ec = globalData_005ca10c;
    piStack_f0 = (int32_t *)0x494494;
    piStack_e0 = pointerValue2;
    pointerValue2 = (int32_t *)(**(CodePointer **)(*globalData_005ca10c + 0x18))();
    if (pointerValue2 != (int32_t *)0x0) {
      piStack_e4 = globalData_005ca0fc;
      stackCodePointer_e8 = (CodePointer *)0x4944a5;
      (**(CodePointer **)(*globalData_005ca0fc + 8))();
      return pointerValue2;
    }
  }
  else {
    unsignedPointer6 = localValue_a0;
    for (; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
      *unsignedPointer6 = 0;
      unsignedPointer6 = unsignedPointer6 + 1;
    }
    localValue_8c = *(uint32_t *)(parameter5 + 0xc);
    localValue_a0[0] = 0x7c;
    localValue_a0[1] = 0x21;
    stackArray_40[2] = 0x82218;
    stackUnsignedValue_d8 = (uint32_t *)0x494395;
    pointerValue2 = (int32_t *)(**(CodePointer **)(*globalData_005ca10c + 0x18))();
    if (pointerValue2 != (int32_t *)0x0) {
      return pointerValue2;
    }
    piStack_dc = (int32_t *)(stackArray_b2 + -0xe);
    stackUnsignedValue_d8 = &globalData_005ca100;
    piStack_e0 = globalData_005ca0fc;
    piStack_e4 = (int32_t *)0x4943ca;
    pointerValue2 = (int32_t *)(**(CodePointer **)(*globalData_005ca0fc + 0x30))();
    if (pointerValue2 != (int32_t *)0x0) {
      piStack_e4 = globalData_005ca0fc;
      stackCodePointer_e8 = (CodePointer *)0x4943df;
      (**(CodePointer **)(*globalData_005ca0fc + 8))();
      return pointerValue2;
    }
  }
  unsignedPointer6 = (uint32_t *)(stackArray_b2 + -10);
  for (integerValue1 = 0x1f; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer6 = 0;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  integerValue1 = 4;
  byteValue8 = true;
  pointerValue2 = piStack_4;
  pointerValue5 = &globalData_00534a10;
  do {
    if (integerValue1 == 0) break;
    integerValue1 = integerValue1 + -1;
    byteValue8 = *pointerValue2 == *pointerValue5;
    pointerValue2 = pointerValue2 + 1;
    pointerValue5 = pointerValue5 + 1;
  } while (byteValue8);
  if (byteValue8) {
label_004944fd:
    stackUnsignedValue_54 = 0x20800;
  }
  else {
    integerValue1 = 4;
    byteValue8 = true;
    pointerValue2 = piStack_4;
    pointerValue5 = &globalData_005349f0;
    do {
      if (integerValue1 == 0) break;
      integerValue1 = integerValue1 + -1;
      byteValue8 = *pointerValue2 == *pointerValue5;
      pointerValue2 = pointerValue2 + 1;
      pointerValue5 = pointerValue5 + 1;
    } while (byteValue8);
    stackUnsignedValue_54 = 0x24000;
    if (byteValue8) goto label_004944fd;
  }
  unsignedPointer6 = stackArray_40;
  for (integerValue1 = 8; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer6 = 0;
    unsignedPointer6 = unsignedPointer6 + 1;
  }
  stackUnsignedValue_20 = stackUnsignedValue_14;
  piStack_e4 = stackArray_40;
  stackCodePointer_e8 = Direct3D_FindZBufferCB;
  piStack_ec = piStack_4;
  piStack_f0 = globalData_005ca110;
  piStack_f4 = (int32_t *)0x49455a;
  pointerValue2 = (int32_t *)(**(CodePointer **)(*globalData_005ca110 + 0x18))();
  if (stackArray_50[3] == 0) {
    piStack_f4 = (int32_t *)string_Couldn_t_find_zbuffer_format_005437e0;
    piStack_f8 = (int32_t *)0x494571;
    Error_Show();
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (pointerValue2 != (int32_t *)0x0) {
    piStack_f4 = globalData_005ca100;
    piStack_f8 = (int32_t *)0x494585;
    (**(CodePointer **)(*globalData_005ca100 + 8))();
    piStack_f8 = globalData_005ca0fc;
    (**(CodePointer **)(*globalData_005ca0fc + 8))();
    return pointerValue2;
  }
  globalData_00bcada4 = (uint32_t)(stackArray_50[3] < 0x19);
  piStack_f4 = (int32_t *)0x0;
  unsignedPointer4 = stackArray_50;
  unsignedPointer7 = stackArray_84;
  for (integerValue1 = 8; integerValue1 != 0; integerValue1 = integerValue1 + -1) {
    *unsignedPointer7 = *unsignedPointer4;
    unsignedPointer4 = unsignedPointer4 + 1;
    unsignedPointer7 = unsignedPointer7 + 1;
  }
  piStack_f8 = (int32_t *)&globalData_005ca104;
  pointerValue2 = (int32_t *)(**(CodePointer **)(*globalData_005ca10c + 0x18))(globalData_005ca10c,stackArray_b2 + -0x1a);
  if (pointerValue2 != (int32_t *)0x0) {
    (**(CodePointer **)(*globalData_005ca100 + 8))(globalData_005ca100);
    (**(CodePointer **)(*globalData_005ca0fc + 8))(globalData_005ca0fc);
    return pointerValue2;
  }
  pointerValue5 = globalData_005ca100;
  pointerValue2 = (int32_t *)(**(CodePointer **)(*globalData_005ca100 + 0xc))(globalData_005ca100,globalData_005ca104);
  if (pointerValue2 == (int32_t *)0x0) {
    pointerValue2 = (int32_t *)(**(CodePointer **)(*globalData_005ca110 + 0x10))
                              (globalData_005ca110,piStack_4,globalData_005ca100,&piStack_f8);
    globalData_005ca114 = pointerValue5;
    if (pointerValue2 == (int32_t *)0x0) {
      return (int32_t *)0x0;
    }
    (**(CodePointer **)(*globalData_005ca100 + 0x20))(globalData_005ca100,0,globalData_005ca104);
  }
  (**(CodePointer **)(*globalData_005ca104 + 8))(globalData_005ca104);
  (**(CodePointer **)(*globalData_005ca100 + 8))(globalData_005ca100);
label_00494662:
  piStack_e0 = globalData_005ca0fc;
  piStack_e4 = (int32_t *)0x49466d;
  (**(CodePointer **)(*globalData_005ca0fc + 8))();
  return pointerValue2;
}
