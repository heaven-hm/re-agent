/*
 * Project I.G.I. (2000) - decompiled function 00470C80
 *
 * Name      : Binocular_ParamsChanged
 * Module    : camera
 * Signature : uint32_t Binocular_ParamsChanged(int32_t valueB, uint32_t arg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Binocular_ParamsChanged(int32_t valueB, uint32_t arg)
{
  uint32_t changedEvent;
  uint32_t type;
  uint32_t uintValue3;

  changedEvent = Param_GetChangedEvent();
  type = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(valueB,arg);
  if (**(int32_t **)(valueB + 0x1c0) == 0) {
    TaskRef_Remove(*(int32_t **)(valueB + 0x1c0));
    uintValue3 = BinocularOverlay_New(valueB);
    uintValue3 = TaskRef_Add(uintValue3);
    *(uint32_t *)(valueB + 0x1c0) = uintValue3;
  }
  return 0;
}
