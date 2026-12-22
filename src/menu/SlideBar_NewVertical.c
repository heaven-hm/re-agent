/*
 * Project I.G.I. (2000) - decompiled function 004201E0
 *
 * Name      : SlideBar_NewVertical
 * Module    : menu
 * Signature : SlideBar * SlideBar_NewVertical(void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

SlideBar * SlideBar_NewVertical(void * dataPtr, void * dataPtr2)
{
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t menu = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  uint16_t uintValue1;
  int32_t intValue2;

  intValue2 = Task_New(parent,globalData_0053b6bc,menu);
  *(uint32_t *)(intValue2 + 0x54) = igi_subpiece32((const void *)&(string_slidevert_0053b6f0), 0);
  *(uint32_t *)(intValue2 + 0x58) = igi_subpiece32((const void *)&(string_slidevert_0053b6f0), 4);
  uintValue1 = igi_subpiece16((const void *)&(string_slidevert_0053b6f0), 8);
  *(uint8_t *)(intValue2 + 0xb4) = 0;
  *(uint32_t *)(intValue2 + 0xac) = 0x32;
  *(uint16_t *)(intValue2 + 0x5c) = uintValue1;
  *(uint32_t *)(intValue2 + 0x248) = 3;
  return (SlideBar *)igi_guest_ptr((uint32_t)(0));

}
