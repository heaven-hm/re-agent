/*
 * Project I.G.I. (2000) - decompiled function 00508410
 *
 * Name      : EditCamera_Changed
 * Module    : editcamera
 * Signature : void EditCamera_Changed(EditCamera * editCamera, char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editcamera.h"

void EditCamera_Changed(EditCamera * editCamera, char * text)
{
  int32_t errorCode = (int32_t)igi_guest_addr((const void *)(editCamera));
  char * arg = (char *)igi_ptr((uintptr_t)(text));
  int32_t * ptrVal1;
  uint32_t uintValue2;
  int32_t byId;
  int32_t byId2;
  uint32_t changedEvent;
  uint32_t * uintPtr6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  uint32_t stackBytes_58 [9];
  uint32_t stackBytes_34 [11];
  uint32_t stackUint_8;

  uintValue2 = Script_EvalExpr((const char *)(uintptr_t)(errorCode + 0xa9));
  *(uint32_t *)(errorCode + 0xcc) = uintValue2;
  if (0.001 <= *(float *)(errorCode + 0x88)) {
    if (*(float *)(errorCode + 0x88) <= 3.0) {
      uintValue2 = *(uint32_t *)(errorCode + 0x88);
    }
    else {
      uintValue2 = 0x40400000;
    }
  }
  else {
    uintValue2 = 0x3a83126f;
  }
  *(uint32_t *)(errorCode + 0x88) = uintValue2;
  byId = Task_FindById((int)(*(uint32_t *)(errorCode + 0x90)));
  byId2 = Task_FindById((int)(*(uint32_t *)(errorCode + 0x8c)));
  if (byId == errorCode) {
    *(uint32_t *)(errorCode + 0x90) = 0xffffffff;
  }
  *(uint32_t *)(errorCode + 0x50) = 0;
  *(uint32_t *)(errorCode + 0x48) = 0;
  *(uint32_t *)(errorCode + 0x58) = 0;
  *(uint32_t *)(errorCode + 0x4c) = 0;
  *(uint32_t *)(errorCode + 0x54) = 0;
  *(uint32_t *)(errorCode + 0x5c) = 0;
  *(uint32_t *)(errorCode + 0x60) = 0x3f800000;
  *(uint32_t *)(errorCode + 100) = 0;
  *(uint32_t *)(errorCode + 0x68) = 0;
  *(uint32_t *)(errorCode + 0x6c) = 0;
  *(uint32_t *)(errorCode + 0x70) = 0x3f800000;
  *(uint32_t *)(errorCode + 0x74) = 0;
  *(uint32_t *)(errorCode + 0x78) = 0;
  *(uint32_t *)(errorCode + 0x7c) = 0;
  *(uint32_t *)(errorCode + 0x80) = 0x3f800000;
  *(uint32_t *)(errorCode + 0x84) = 0;
  if (byId2 != 0) {
    if (*(int32_t *)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId2 + 0x1c) * 4) == 0) {
      *(uint32_t *)(errorCode + 0x8c) = 0xffffffff;
    }
    else {
      changedEvent = Param_GetChangedEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(byId2 + 0x1c)])
                (byId2,arg);
      stackUint_8 = 0;
      (**(CodePointer **)(&globalData_00a994e0 + (uint32_t)*(uint16_t *)(byId2 + 0x1c) * 4))(byId2,stackBytes_58);
      uintPtr6 = stackBytes_58;
      uintPtr8 = (uint32_t *)(errorCode + 0x48);
      for (byId = 6; byId != 0; byId = byId + -1) {
        *uintPtr8 = *uintPtr6;
        uintPtr6 = uintPtr6 + 1;
        uintPtr8 = uintPtr8 + 1;
      }
      uintPtr6 = stackBytes_34;
      uintPtr8 = (uint32_t *)(errorCode + 0x60);
      for (byId = 10; byId != 0; byId = byId + -1) {
        *uintPtr8 = *uintPtr6;
        uintPtr6 = uintPtr6 + 1;
        uintPtr8 = uintPtr8 + 1;
      }
    }
  }
  if ((((arg == (char *)0x0) || (*arg == '\0')) &&
      (uintPtr7 = *(uint32_t **)(errorCode + 8), *uintPtr7 != 0)) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr7;
      if (ptrVal1 == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      changedEvent = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]])(uintPtr7,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  return;

}
