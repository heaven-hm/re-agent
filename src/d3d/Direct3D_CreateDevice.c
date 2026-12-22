/*
 * Project I.G.I. (2000) - decompiled function 004942A0
 *
 * Name      : Direct3D_CreateDevice
 * Module    : d3d
 * Signature : int32_t * Direct3D_CreateDevice(uint32_t param1, uint32_t param2, int32_t param3, int32_t param4, int32_t param5)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

int32_t * Direct3D_CreateDevice(uint32_t param1, uint32_t param2, int32_t param3, int32_t param4, int32_t param5)
{
  int32_t fullscreen;
  HDC hdc;
  int32_t * ptrVal2;
  int32_t intValue3;
  uint32_t * uintPtr4;
  int32_t * ptrVal5;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  bool byteValue8;
  int32_t * piStack_f8;
  int32_t * piStack_f4;
  int32_t * piStack_f0;
  int32_t * piStack_ec;
  CodePointer * stackCharPtr_e8;
  int32_t * piStack_e4;
  int32_t * piStack_e0;
  int32_t * piStack_dc;
  uint32_t stackUint_d8;
  uint8_t stackBytes_b2 [2];
  int32_t aiStack_b0 [4];
  uint32_t localVar_a0 [5];
  uint32_t localVar_8c;
  uint32_t stackBytes_84 [7];
  uint32_t stackUint_68;
  uint32_t stackUint_64;
  uint32_t stackUint_54;
  uint32_t stackBytes_50 [4];
  uint32_t stackBytes_40 [8];
  uint32_t stackUint_20;
  uint32_t stackUint_14;
  int32_t * piStack_4;

  if (param3 == -1) {
    param3 = *(int32_t *)(param5 + 4);
  }
  if (param4 == -1) {
    param4 = *(int32_t *)(param5 + 8);
  }
  fullscreen = AppContext_IsFullscreen();
  if (fullscreen == 0) {
    ShowCursor(1);
    stackUint_d8 = (uint32_t *)0x4942f1;
    hdc = CreateICA(string_Display_00543800,(LPCSTR)0x0,(LPCSTR)0x0,(DEVMODEA *)0x0);
    GetDeviceCaps(hdc,0xc);
    DeleteDC(hdc);
  }
  else {
    ShowCursor(0);
    piStack_dc = globalData_005ca10c;
    piStack_e0 = (int32_t *)0x49432e;
    stackUint_d8 = (uint32_t *)param3;
    ptrVal2 = (int32_t *)(**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)) + 0x54))();
    if (ptrVal2 != (int32_t *)0x0) {
      return ptrVal2;
    }
  }
  globalData_005ca044 = param4;
  globalData_005ca0d8 = param3;
  fullscreen = AppContext_IsFullscreen();
  intValue3 = 0x1f;
  if (fullscreen == 0) {
    uintPtr6 = localVar_a0;
    for (; intValue3 != 0; intValue3 = intValue3 + -1) {
      *uintPtr6 = 0;
      uintPtr6 = uintPtr6 + 1;
    }
    localVar_a0[0] = 0x7c;
    localVar_a0[1] = 1;
    stackBytes_40[2] = 0x80200;
    stackUint_d8 = (uint32_t *)0x494426;
    ptrVal2 = (int32_t *)(**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)) + 0x18))();
    if (ptrVal2 != (int32_t *)0x0) {
      return ptrVal2;
    }
    stackUint_d8 = &stackUint_68;
    stackBytes_50[2] = 0x82000;
    stackUint_68 = 0x20;
    stackUint_64 = 0x40;
    piStack_dc = globalData_005ca0fc;
    piStack_e0 = (int32_t *)0x494474;
    ptrVal2 = (int32_t *)(**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca0fc)) + 0x54))();
    if (ptrVal2 != (int32_t *)0x0) goto label_00494662;
    stackCharPtr_e8 = (CodePointer *)(stackBytes_b2 + -6);
    piStack_e4 = (int32_t *)&globalData_005ca100;
    piStack_ec = globalData_005ca10c;
    piStack_f0 = (int32_t *)0x494494;
    piStack_e0 = ptrVal2;
    ptrVal2 = (int32_t *)(**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)) + 0x18))();
    if (ptrVal2 != (int32_t *)0x0) {
      piStack_e4 = globalData_005ca0fc;
      stackCharPtr_e8 = (CodePointer *)0x4944a5;
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca0fc)) + 8))();
      return ptrVal2;
    }
  }
  else {
    uintPtr6 = localVar_a0;
    for (; intValue3 != 0; intValue3 = intValue3 + -1) {
      *uintPtr6 = 0;
      uintPtr6 = uintPtr6 + 1;
    }
    localVar_8c = *(uint32_t *)(param5 + 0xc);
    localVar_a0[0] = 0x7c;
    localVar_a0[1] = 0x21;
    stackBytes_40[2] = 0x82218;
    stackUint_d8 = (uint32_t *)0x494395;
    ptrVal2 = (int32_t *)(**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)) + 0x18))();
    if (ptrVal2 != (int32_t *)0x0) {
      return ptrVal2;
    }
    piStack_dc = (int32_t *)(stackBytes_b2 + -0xe);
    stackUint_d8 = &globalData_005ca100;
    piStack_e0 = globalData_005ca0fc;
    piStack_e4 = (int32_t *)0x4943ca;
    ptrVal2 = (int32_t *)(**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca0fc)) + 0x30))();
    if (ptrVal2 != (int32_t *)0x0) {
      piStack_e4 = globalData_005ca0fc;
      stackCharPtr_e8 = (CodePointer *)0x4943df;
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca0fc)) + 8))();
      return ptrVal2;
    }
  }
  uintPtr6 = (uint32_t *)(stackBytes_b2 + -10);
  for (fullscreen = 0x1f; fullscreen != 0; fullscreen = fullscreen + -1) {
    *uintPtr6 = 0;
    uintPtr6 = uintPtr6 + 1;
  }
  fullscreen = 4;
  byteValue8 = true;
  ptrVal2 = piStack_4;
  ptrVal5 = &globalData_00534a10;
  do {
    if (fullscreen == 0) break;
    fullscreen = fullscreen + -1;
    byteValue8 = *ptrVal2 == *ptrVal5;
    ptrVal2 = ptrVal2 + 1;
    ptrVal5 = ptrVal5 + 1;
  } while (byteValue8);
  if (byteValue8) {
label_004944fd:
    stackUint_54 = 0x20800;
  }
  else {
    fullscreen = 4;
    byteValue8 = true;
    ptrVal2 = piStack_4;
    ptrVal5 = &globalData_005349f0;
    do {
      if (fullscreen == 0) break;
      fullscreen = fullscreen + -1;
      byteValue8 = *ptrVal2 == *ptrVal5;
      ptrVal2 = ptrVal2 + 1;
      ptrVal5 = ptrVal5 + 1;
    } while (byteValue8);
    stackUint_54 = 0x24000;
    if (byteValue8) goto label_004944fd;
  }
  uintPtr6 = stackBytes_40;
  for (fullscreen = 8; fullscreen != 0; fullscreen = fullscreen + -1) {
    *uintPtr6 = 0;
    uintPtr6 = uintPtr6 + 1;
  }
  stackUint_20 = stackUint_14;
  piStack_e4 = stackBytes_40;
  stackCharPtr_e8 = Direct3D_FindZBufferCB;
  piStack_ec = piStack_4;
  piStack_f0 = globalData_005ca110;
  piStack_f4 = (int32_t *)0x49455a;
  ptrVal2 = (int32_t *)(**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca110)) + 0x18))();
  if (stackBytes_50[3] == 0) {
    piStack_f4 = (int32_t *)(uintptr_t)(int64_t)(string_Couldn_t_find_zbuffer_format_005437e0);
    piStack_f8 = (int32_t *)0x494571;
    Error_Show((const char *)(uintptr_t)(""));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (ptrVal2 != (int32_t *)0x0) {
    piStack_f4 = globalData_005ca100;
    piStack_f8 = (int32_t *)0x494585;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca100)) + 8))();
    piStack_f8 = globalData_005ca0fc;
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca0fc)) + 8))();
    return ptrVal2;
  }
  globalData_00bcada4 = (uint32_t)(stackBytes_50[3] < 0x19);
  piStack_f4 = (int32_t *)0x0;
  uintPtr4 = stackBytes_50;
  uintPtr7 = stackBytes_84;
  for (fullscreen = 8; fullscreen != 0; fullscreen = fullscreen + -1) {
    *uintPtr7 = *uintPtr4;
    uintPtr4 = uintPtr4 + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  piStack_f8 = (int32_t *)&globalData_005ca104;
  ptrVal2 = (int32_t *)(**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)) + 0x18))(globalData_005ca10c,stackBytes_b2 + -0x1a);
  if (ptrVal2 != (int32_t *)0x0) {
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca100)) + 8))(globalData_005ca100);
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca0fc)) + 8))(globalData_005ca0fc);
    return ptrVal2;
  }
  ptrVal5 = globalData_005ca100;
  ptrVal2 = (int32_t *)(**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca100)) + 0xc))(globalData_005ca100,globalData_005ca104);
  if (ptrVal2 == (int32_t *)0x0) {
    ptrVal2 = (int32_t *)(**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca110)) + 0x10))
                              (globalData_005ca110,piStack_4,globalData_005ca100,&piStack_f8);
    globalData_005ca114 = ptrVal5;
    if (ptrVal2 == (int32_t *)0x0) {
      return (int32_t *)0x0;
    }
    (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca100)) + 0x20))(globalData_005ca100,0,globalData_005ca104);
  }
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca104)) + 8))(globalData_005ca104);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca100)) + 8))(globalData_005ca100);
label_00494662:
  piStack_e0 = globalData_005ca0fc;
  piStack_e4 = (int32_t *)0x49466d;
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca0fc)) + 8))();
  return ptrVal2;
}
