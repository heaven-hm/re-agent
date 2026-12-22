/*
 * Project I.G.I. (2000) - decompiled function 004F63C0
 *
 * Name      : CutScene_ParamChangedHandler
 * Module    : cutscene
 * Signature : void CutScene_ParamChangedHandler(CutScene * cutScene, const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_ParamChangedHandler(CutScene * cutScene, const char * text)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(cutScene));
  char * arg = (char *)igi_ptr((uintptr_t)(text));
  int32_t * ptrVal1;
  uint32_t changedEvent;
  uint32_t * uintPtr3;
  uint32_t stackUint_8;

  if (*(float *)(count + 0x74) < 0.0) {
    *(uint32_t *)(count + 0x74) = 0;
  }
  if (*(float *)(count + 0x78) < 0.0) {
    *(uint32_t *)(count + 0x78) = 0;
  }
  stackUint_8 = (uint32_t)(int64_t)ROUND((float)_globalData_00a76c54 * *(float *)(count + 0x68));
  *(uint32_t *)(count + 100) = stackUint_8;
  if ((((arg == (char *)0x0) || (*arg == '\0')) &&
      (uintPtr3 = *(uint32_t **)(count + 8), *uintPtr3 != 0)) && (uintPtr3 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr3;
      if (ptrVal1 == (int32_t *)0x0) {
        changedEvent = 0;
      }
      else {
        changedEvent = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = changedEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      changedEvent = Param_GetChangedEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]] != (CodePointer *)0x0)
      {
        (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr3[7]])(uintPtr3,0);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr3 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr3 != (uint32_t *)0x0);
  }
  VarString_Bind((VarString *)(uintptr_t)(count + 0x7c), (Task *)(uintptr_t)(count));
  VarString_Bind((VarString *)(uintptr_t)(count + 0xcc), (Task *)(uintptr_t)(count));
  VarString_Bind((VarString *)(uintptr_t)(count + 0x11c), (Task *)(uintptr_t)(count));
  VarString_Bind((VarString *)(uintptr_t)(count + 0x16c), (Task *)(uintptr_t)(count));
  VarString_Bind((VarString *)(uintptr_t)(count + 0x1bc), (Task *)(uintptr_t)(count));
  return;

}
