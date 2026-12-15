/*
 * Project I.G.I. (2000) - decompiled function 00401900
 *
 * Name      : TaskType_New
 * Module    : qtask
 * Signature : uint32_t TaskType_New(uint32_t parameter1,uint32_t parameter2,uint16_t parameter3,int32_t parameter4)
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

uint32_t TaskType_New(uint32_t parameter1,uint32_t parameter2,uint16_t parameter3,int32_t parameter4)
{
  uint32_t unsignedValue1;
  char *codePointer2;
  uint32_t *unsignedPointer3;
  uint16_t extraOutputRegister;
  uint32_t *unsignedPointer4;
  uint16_t extraOutputRegister;
  int32_t integerValue5;
  int32_t integerValue6;

  integerValue5 = 0;
  codePointer2 = &globalData_00af5f05;
  while (*codePointer2 != '\0') {
    codePointer2 = codePointer2 + 0x30;
    integerValue5 = integerValue5 + 1;
    if (0xafa704 < (int32_t)codePointer2) {
      Error_Show(string_Unable_to_allocate_task_type_005361c4);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  integerValue6 = integerValue5 * 0x30;
  (&globalData_00af5f05)[integerValue6] = 1;
  *(uint32_t *)(&globalData_00af5ee4 + integerValue6) = parameter2;
  (&globalData_00af5ee0)[integerValue5 * 0xc] = parameter1;
  (&globalData_00af5ee8)[integerValue5 * 0x18] = parameter3;
  if (parameter3 == 0x181) {
    *(uint32_t *)(&globalData_00af5f0c + integerValue6) = 0x20000000;
  }
  else {
    *(uint32_t *)(&globalData_00af5f0c + integerValue6) = *(uint32_t *)(&globalData_00af5f0c + (uint32_t)parameter3 * 0x30);
  }
  if (parameter4 == 0) {
    (&globalData_00af5f04)[integerValue6] = 0;
  }
  else {
    Pool_Init(&globalData_00af5eec + integerValue6,parameter2,parameter4,0);
    (&globalData_00af5f04)[integerValue6] = 1;
  }
  if (parameter3 == 0x181) {
    unsignedPointer4 = &globalData_00a96ae0 + integerValue5;
    integerValue6 = 0xfe;
    do {
      *unsignedPointer4 = 0;
      unsignedPointer4 = unsignedPointer4 + 0x180;
      integerValue6 = integerValue6 + -1;
    } while (integerValue6 != 0);
    TaskType_UpdateMasks();
    return ((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((int16_t)integerValue5) & 0xFFFFULL)));
  }
  unsignedPointer4 = &globalData_00a96ae0 + integerValue5;
  integerValue6 = 0xfe;
  unsignedPointer3 = &globalData_00a96ae0 + parameter3;
  do {
    unsignedValue1 = *unsignedPointer3;
    unsignedPointer3 = unsignedPointer3 + 0x180;
    *unsignedPointer4 = unsignedValue1;
    unsignedPointer4 = unsignedPointer4 + 0x180;
    integerValue6 = integerValue6 + -1;
  } while (integerValue6 != 0);
  TaskType_UpdateMasks();
  return ((uint32_t)(((uint64_t)(extraOutputRegister) << 16) | ((uint64_t)((int16_t)integerValue5) & 0xFFFFULL)));
}
