/*
 * Project I.G.I. (2000) - decompiled function 00401900
 *
 * Name      : TaskType_New
 * Module    : qtask
 * Signature : uint32_t TaskType_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t TaskType_New(uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4)
{
  uint32_t uVal1;
  char * cPtr2;
  uint32_t * uPtr3;
  uint16_t extraOutVar;
  uint32_t * uPtr4;
  uint16_t extraOutVar00;
  int32_t iVal5;
  int32_t iVal6;

  iVal5 = 0;
  cPtr2 = &globalData_00af5f05;
  while (*cPtr2 != '\0') {
    cPtr2 = cPtr2 + 0x30;
    iVal5 = iVal5 + 1;
    if (0xafa704 < (int32_t)cPtr2) {
      Error_Show(string_Unable_to_allocate_task_type_005361c4);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  iVal6 = iVal5 * 0x30;
  (&globalData_00af5f05)[iVal6] = 1;
  *(uint32_t *)(&globalData_00af5ee4 + iVal6) = arg2;
  (&globalData_00af5ee0)[iVal5 * 0xc] = arg1;
  (&globalData_00af5ee8)[iVal5 * 0x18] = arg3;
  if (arg3 == 0x181) {
    *(uint32_t *)(&globalData_00af5f0c + iVal6) = 0x20000000;
  }
  else {
    *(uint32_t *)(&globalData_00af5f0c + iVal6) = *(uint32_t *)(&globalData_00af5f0c + (uint32_t)arg3 * 0x30);
  }
  if (arg4 == 0) {
    (&globalData_00af5f04)[iVal6] = 0;
  }
  else {
    Pool_Init(&globalData_00af5eec + iVal6,arg2,arg4,0);
    (&globalData_00af5f04)[iVal6] = 1;
  }
  if (arg3 == 0x181) {
    uPtr4 = &globalData_00a96ae0 + iVal5;
    iVal6 = 0xfe;
    do {
      *uPtr4 = 0;
      uPtr4 = uPtr4 + 0x180;
      iVal6 = iVal6 + -1;
    } while (iVal6 != 0);
    TaskType_UpdateMasks();
    return ((uint32_t)(((uint64_t)(extraOutVar00) << 16) | ((uint64_t)((int16_t)iVal5) & 0xFFFFULL)));
  }
  uPtr4 = &globalData_00a96ae0 + iVal5;
  iVal6 = 0xfe;
  uPtr3 = &globalData_00a96ae0 + arg3;
  do {
    uVal1 = *uPtr3;
    uPtr3 = uPtr3 + 0x180;
    *uPtr4 = uVal1;
    uPtr4 = uPtr4 + 0x180;
    iVal6 = iVal6 + -1;
  } while (iVal6 != 0);
  TaskType_UpdateMasks();
  return ((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)((int16_t)iVal5) & 0xFFFFULL)));
}
