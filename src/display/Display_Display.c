/*
 * Project I.G.I. (2000) - decompiled function 004942A0
 *
 * Name      : Display_Display
 * Module    : display
 * Signature : int32_t * Display_Display(uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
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

int32_t * Display_Display(uint32_t arg1, uint32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5)
{
  int32_t iVal1;
  HDC hdc;
  int32_t * ptrVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  int32_t * ptrVal5;
  uint32_t * uPtr6;
  uint32_t * uPtr7;
  bool bVal8;
  int32_t * piStack_f8;
  int32_t * piStack_f4;
  int32_t * piStack_f0;
  int32_t * piStack_ec;
  CodePointer * stackCPtr_e8;
  int32_t * piStack_e4;
  int32_t * piStack_e0;
  int32_t * piStack_dc;
  uint32_t stackU_d8;
  uint8_t stackArr_b2 [2];
  int32_t aiStack_b0 [4];
  uint32_t local_a0 [5];
  uint32_t local_8c;
  uint32_t stackArr_84 [7];
  uint32_t stackU_68;
  uint32_t stackU_64;
  uint32_t stackU_54;
  uint32_t stackArr_50 [4];
  uint32_t stackArr_40 [8];
  uint32_t stackU_20;
  uint32_t stackU_14;
  int32_t * piStack_4;

  if (arg3 == -1) {
    arg3 = *(int32_t *)(arg5 + 4);
  }
  if (arg4 == -1) {
    arg4 = *(int32_t *)(arg5 + 8);
  }
  iVal1 = AppContext_IsFullscreen();
  if (iVal1 == 0) {
    ShowCursor(1);
    stackU_d8 = (uint32_t *)0x4942f1;
    hdc = CreateICA(string_Display_00543800,(LPCSTR)0x0,(LPCSTR)0x0,(DEVMODEA *)0x0);
    GetDeviceCaps(hdc,0xc);
    DeleteDC(hdc);
  }
  else {
    ShowCursor(0);
    piStack_dc = globalData_005ca10c;
    piStack_e0 = (int32_t *)0x49432e;
    stackU_d8 = (uint32_t *)arg3;
    ptrVal2 = (int32_t *)(**(CodePointer **)(*globalData_005ca10c + 0x54))();
    if (ptrVal2 != (int32_t *)0x0) {
      return ptrVal2;
    }
  }
  globalData_005ca044 = arg4;
  globalData_005ca0d8 = arg3;
  iVal1 = AppContext_IsFullscreen();
  iVal3 = 0x1f;
  if (iVal1 == 0) {
    uPtr6 = local_a0;
    for (; iVal3 != 0; iVal3 = iVal3 + -1) {
      *uPtr6 = 0;
      uPtr6 = uPtr6 + 1;
    }
    local_a0[0] = 0x7c;
    local_a0[1] = 1;
    stackArr_40[2] = 0x80200;
    stackU_d8 = (uint32_t *)0x494426;
    ptrVal2 = (int32_t *)(**(CodePointer **)(*globalData_005ca10c + 0x18))();
    if (ptrVal2 != (int32_t *)0x0) {
      return ptrVal2;
    }
    stackU_d8 = &stackU_68;
    stackArr_50[2] = 0x82000;
    stackU_68 = 0x20;
    stackU_64 = 0x40;
    piStack_dc = globalData_005ca0fc;
    piStack_e0 = (int32_t *)0x494474;
    ptrVal2 = (int32_t *)(**(CodePointer **)(*globalData_005ca0fc + 0x54))();
    if (ptrVal2 != (int32_t *)0x0) goto label_00494662;
    stackCPtr_e8 = (CodePointer *)(stackArr_b2 + -6);
    piStack_e4 = (int32_t *)&globalData_005ca100;
    piStack_ec = globalData_005ca10c;
    piStack_f0 = (int32_t *)0x494494;
    piStack_e0 = ptrVal2;
    ptrVal2 = (int32_t *)(**(CodePointer **)(*globalData_005ca10c + 0x18))();
    if (ptrVal2 != (int32_t *)0x0) {
      piStack_e4 = globalData_005ca0fc;
      stackCPtr_e8 = (CodePointer *)0x4944a5;
      (**(CodePointer **)(*globalData_005ca0fc + 8))();
      return ptrVal2;
    }
  }
  else {
    uPtr6 = local_a0;
    for (; iVal3 != 0; iVal3 = iVal3 + -1) {
      *uPtr6 = 0;
      uPtr6 = uPtr6 + 1;
    }
    local_8c = *(uint32_t *)(arg5 + 0xc);
    local_a0[0] = 0x7c;
    local_a0[1] = 0x21;
    stackArr_40[2] = 0x82218;
    stackU_d8 = (uint32_t *)0x494395;
    ptrVal2 = (int32_t *)(**(CodePointer **)(*globalData_005ca10c + 0x18))();
    if (ptrVal2 != (int32_t *)0x0) {
      return ptrVal2;
    }
    piStack_dc = (int32_t *)(stackArr_b2 + -0xe);
    stackU_d8 = &globalData_005ca100;
    piStack_e0 = globalData_005ca0fc;
    piStack_e4 = (int32_t *)0x4943ca;
    ptrVal2 = (int32_t *)(**(CodePointer **)(*globalData_005ca0fc + 0x30))();
    if (ptrVal2 != (int32_t *)0x0) {
      piStack_e4 = globalData_005ca0fc;
      stackCPtr_e8 = (CodePointer *)0x4943df;
      (**(CodePointer **)(*globalData_005ca0fc + 8))();
      return ptrVal2;
    }
  }
  uPtr6 = (uint32_t *)(stackArr_b2 + -10);
  for (iVal1 = 0x1f; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr6 = 0;
    uPtr6 = uPtr6 + 1;
  }
  iVal1 = 4;
  bVal8 = true;
  ptrVal2 = piStack_4;
  ptrVal5 = &globalData_00534a10;
  do {
    if (iVal1 == 0) break;
    iVal1 = iVal1 + -1;
    bVal8 = *ptrVal2 == *ptrVal5;
    ptrVal2 = ptrVal2 + 1;
    ptrVal5 = ptrVal5 + 1;
  } while (bVal8);
  if (bVal8) {
label_004944fd:
    stackU_54 = 0x20800;
  }
  else {
    iVal1 = 4;
    bVal8 = true;
    ptrVal2 = piStack_4;
    ptrVal5 = &globalData_005349f0;
    do {
      if (iVal1 == 0) break;
      iVal1 = iVal1 + -1;
      bVal8 = *ptrVal2 == *ptrVal5;
      ptrVal2 = ptrVal2 + 1;
      ptrVal5 = ptrVal5 + 1;
    } while (bVal8);
    stackU_54 = 0x24000;
    if (bVal8) goto label_004944fd;
  }
  uPtr6 = stackArr_40;
  for (iVal1 = 8; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr6 = 0;
    uPtr6 = uPtr6 + 1;
  }
  stackU_20 = stackU_14;
  piStack_e4 = stackArr_40;
  stackCPtr_e8 = Direct3D_FindZBufferCB;
  piStack_ec = piStack_4;
  piStack_f0 = globalData_005ca110;
  piStack_f4 = (int32_t *)0x49455a;
  ptrVal2 = (int32_t *)(**(CodePointer **)(*globalData_005ca110 + 0x18))();
  if (stackArr_50[3] == 0) {
    piStack_f4 = (int32_t *)(uintptr_t)(int64_t)(string_Couldn_t_find_zbuffer_format_005437e0);
    piStack_f8 = (int32_t *)0x494571;
    Error_Show();
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (ptrVal2 != (int32_t *)0x0) {
    piStack_f4 = globalData_005ca100;
    piStack_f8 = (int32_t *)0x494585;
    (**(CodePointer **)(*globalData_005ca100 + 8))();
    piStack_f8 = globalData_005ca0fc;
    (**(CodePointer **)(*globalData_005ca0fc + 8))();
    return ptrVal2;
  }
  globalData_00bcada4 = (uint32_t)(stackArr_50[3] < 0x19);
  piStack_f4 = (int32_t *)0x0;
  uPtr4 = stackArr_50;
  uPtr7 = stackArr_84;
  for (iVal1 = 8; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr7 = *uPtr4;
    uPtr4 = uPtr4 + 1;
    uPtr7 = uPtr7 + 1;
  }
  piStack_f8 = (int32_t *)&globalData_005ca104;
  ptrVal2 = (int32_t *)(**(CodePointer **)(*globalData_005ca10c + 0x18))(globalData_005ca10c,stackArr_b2 + -0x1a);
  if (ptrVal2 != (int32_t *)0x0) {
    (**(CodePointer **)(*globalData_005ca100 + 8))(globalData_005ca100);
    (**(CodePointer **)(*globalData_005ca0fc + 8))(globalData_005ca0fc);
    return ptrVal2;
  }
  ptrVal5 = globalData_005ca100;
  ptrVal2 = (int32_t *)(**(CodePointer **)(*globalData_005ca100 + 0xc))(globalData_005ca100,globalData_005ca104);
  if (ptrVal2 == (int32_t *)0x0) {
    ptrVal2 = (int32_t *)(**(CodePointer **)(*globalData_005ca110 + 0x10))
                              (globalData_005ca110,piStack_4,globalData_005ca100,&piStack_f8);
    globalData_005ca114 = ptrVal5;
    if (ptrVal2 == (int32_t *)0x0) {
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
  return ptrVal2;
}
