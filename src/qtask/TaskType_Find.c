/*
 * Project I.G.I. (2000) - decompiled function 00401A70
 *
 * Name      : TaskType_Find
 * Module    : qtask
 * Signature : uint16_t TaskType_Find(const char * text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint16_t TaskType_Find(const char * text)
{
  rt_native_method_enter(0x00401A70u, "TaskType_Find", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint8_t * name = (uint8_t *)igi_ptr((uintptr_t)(text));
  uint8_t byteValue1;
  uint8_t * name2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint8_t * bytePtr5;
  char * charPtr6;
  bool byteValue7;

  uintValue4 = 0;
  charPtr6 = &globalData_00af5f05;
  do {
    if (*charPtr6 != '\0') {
      name2 = ((uint8_t *)igi_ptr((uintptr_t)(TaskType_GetName((uint16_t)(uintValue4)))));
      bytePtr5 = (uint8_t *)igi_ptr((uintptr_t)(name));
      do {
        byteValue1 = *name2;
        byteValue7 = byteValue1 < *bytePtr5;
        if (byteValue1 != *bytePtr5) {
label_00401ab3:
          intValue3 = (1 - (uint32_t)byteValue7) - (uint32_t)(byteValue7 != 0);
          goto label_00401ab8;
        }
        if (byteValue1 == 0) break;
        byteValue1 = name2[1];
        byteValue7 = byteValue1 < bytePtr5[1];
        if (byteValue1 != bytePtr5[1]) goto label_00401ab3;
        name2 = name2 + 2;
        bytePtr5 = bytePtr5 + 2;
      } while (byteValue1 != 0);
      intValue3 = 0;
label_00401ab8:
      if (intValue3 == 0) {
        return (uint16_t)(uintValue4 & 0xffff);
      }
    }
    charPtr6 = charPtr6 + 0x30;
    uintValue4 = uintValue4 + 1;
    if (0xafa704 < (int32_t)charPtr6) {
      Error_Show(((const char *)igi_ptr((uintptr_t)((string_QTask_type_s_not_defined_005361e4)))), name);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  } while( true );

}
