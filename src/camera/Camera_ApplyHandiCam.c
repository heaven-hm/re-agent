/*
 * Project I.G.I. (2000) - decompiled function 004A23D0
 *
 * Name      : Camera_ApplyHandiCam
 * Module    : camera
 * Signature : uint32_t Camera_ApplyHandiCam(void)
 * Evidence  : CFG gate FAIL, structural score 0.0, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Camera_ApplyHandiCam(void)
{
  uint16_t extraOutVar;
  int32_t * ptrVal1;
  int32_t intValue2;

  Task_ClearGlobalFlags((uint32_t)(0x8000000));
  TaskType_Free((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_00547f42) & 0xFFFFULL)))));
  intValue2 = 0;
  globalData_00547f42 = 0x181;
  if (0 < globalData_00a4433c) {
    ptrVal1 = &globalData_00b97e24;
    do {
      if (*ptrVal1 != 0) {
        Mem_Free((void *)(uintptr_t)(*ptrVal1));
        *ptrVal1 = 0;
      }
      intValue2 = intValue2 + 1;
      ptrVal1 = ptrVal1 + 10;
    } while (intValue2 < globalData_00a4433c);
  }
  TaskEvent_Free((uint8_t)globalData_00547f3c);
  TaskEvent_Free(igi_subpiece8((const void *)&(globalData_00547f3c), 1));
  TaskEvent_Free(igi_subpiece8((const void *)&(globalData_00547f3c), 2));
  TaskEvent_Free(igi_subpiece8((const void *)&(globalData_00547f3c), 3));
  TaskEvent_Free(globalData_00547f40);
  return 0;
}
