/*
 * Project I.G.I. (2000) - decompiled function 00429920
 *
 * Name      : Missile_ConfigWeapon
 * Module    : vehicle
 * Signature : void Missile_ConfigWeapon(Task * task2, void ** msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Missile_ConfigWeapon(Task * task2, void ** msg)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(task2));
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(msg));
  char charValue1;
  uint32_t * uintPtr2;
  int32_t find;
  uint32_t alloc;
  uint32_t uintValue5;
  uint32_t uintValue6;
  char * charPtr7;
  char * charPtr8;
  uint32_t stackBytes_10 [2];
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  if (*(int32_t *)(uintptr_t)(int64_t)((message[1] + 0x6e4)) != 0) {
    Mem_Free((void *)(uintptr_t)(*(int32_t *)(uintptr_t)(int64_t)((message[1] + 0x6e4))));
    *(uint32_t *)(uintptr_t)(int64_t)((message[1] + 0x6e4)) = 0;
  }
  stackBytes_10[0] = globalData_0053bcd8;
  stackBytes_10[1] = globalData_0053bcdc;
  stackUint_8 = ((uint32_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_8), 1)) << 8) | ((uint64_t)(globalData_0053bce0) & 0xFFULL)));
  find = TagItem_Find((Task *)(uintptr_t)(*message), (const char *)(uintptr_t)(string_Missile_Model_0053bcc8));
  if (find == 0) {
    find = TagItem_AddString16((Task *)(uintptr_t)(*message), (const char *)(uintptr_t)(string_Missile_Model_0053bcc8), (const char *)(uintptr_t)(stackBytes_10));
  }
  uintValue5 = 0xffffffff;
  charPtr7 = (char *)(find + 0x124);
  do {
    charPtr8 = charPtr7;
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charPtr8 = charPtr7 + 1;
    charValue1 = *charPtr7;
    charPtr7 = charPtr8;
  } while (charValue1 != '\0');
  uintValue5 = ~uintValue5;
  charPtr7 = charPtr8 + -uintValue5;
  charPtr8 = (char *)stackBytes_10;
  for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *(uint32_t *)charPtr8 = *(uint32_t *)charPtr7;
    charPtr7 = charPtr7 + 4;
    charPtr8 = charPtr8 + 4;
  }
  for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *charPtr8 = *charPtr7;
    charPtr7 = charPtr7 + 1;
    charPtr8 = charPtr8 + 1;
  }
  alloc = Mem_Alloc(0x10,4);
  *(uint32_t *)(uintptr_t)(int64_t)((message[1] + 0x6e4)) = alloc;
  uintPtr2 = *(uint32_t **)(uintptr_t)(int64_t)((message[1] + 0x6e4));
  *uintPtr2 = stackBytes_10[0];
  uintPtr2[1] = stackBytes_10[1];
  uintPtr2[2] = stackUint_8;
  uintPtr2[3] = stackUint_4;
  return;

}
