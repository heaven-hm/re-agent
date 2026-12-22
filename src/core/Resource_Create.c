/*
 * Project I.G.I. (2000) - decompiled function 004B59F0
 *
 * Name      : Resource_Create
 * Module    : core
 * Signature : Resource * Resource_Create(const char * text, const char * text2, void * dataPtr, int intValue, int intValue2, const int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

Resource * Resource_Create(const char * text, const char * text2, void * dataPtr, int intValue, int intValue2, const int * intPtr)
{
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  uint32_t info = (uint32_t)igi_guest_addr((const void *)(text2));
  uint32_t * data = (uint32_t *)igi_ptr((uintptr_t)(dataPtr));
  uint32_t size = (uint32_t)(intValue);
  uint32_t type = (uint32_t)(intValue2);
  uint32_t * time = (uint32_t *)igi_ptr((uintptr_t)(intPtr));
  char * charPtr1;
  char * charPtr2;
  uint32_t uintValue3;
  char charValue4;
  char charValue5;
  uint32_t * uintPtr6;

  uintPtr6 = (uint32_t *)(uintptr_t)(int64_t)((*(int32_t *)(globalData_00943e24 + globalData_00943e28 * 4) * globalData_00943e30 + globalData_00943e20));
  *(int32_t *)(uintptr_t)(int64_t)((globalData_00943e34 + (int32_t)uintPtr6)) = globalData_00943e28;
  globalData_00943e28 = globalData_00943e28 + 1;
  charPtr1 = (char *)(uintPtr6 + 0xe);
  String_ToUpper((char *)(uintptr_t)(charPtr1), (const char *)(uintptr_t)(name));
  charValue4 = *charPtr1;
  if (charValue4 != '\0') {
    charPtr2 = charPtr1;
    do {
      charValue5 = '/';
      if (charValue4 != '\\') {
        charValue5 = *charPtr2;
      }
      *charPtr2 = charValue5;
      charValue4 = charPtr2[1];
      charPtr2 = charPtr2 + 1;
    } while (charValue4 != '\0');
  }
  if (data == (uint32_t *)0x0) {
    data = uintPtr6;
  }
  uintPtr6[0xd] = data;
  uintPtr6[10] = size;
  uintPtr6[9] = type;
  uintPtr6[0xc] = 1;
  uintPtr6[0xb] = 0;
  uintPtr6[0x8e] = info;
  uintValue3 = Resource_Hash(charPtr1);
  uintPtr6[8] = uintValue3;
  uintPtr6[1] = 0;
  *uintPtr6 = 0;
  uintPtr6[3] = 0;
  uintPtr6[2] = 0;
  uintPtr6[5] = uintPtr6 + 6;
  uintPtr6[7] = uintPtr6 + 5;
  uintPtr6[6] = 0;
  List_AddTail((List *)(uintptr_t)(&globalData_00943e38), (Node *)(uintptr_t)(uintPtr6));
  uintPtr6[4] = uintPtr6;
  if (time == (uint32_t *)0x0) {
    uintPtr6[0x8f] = 0;
    uintPtr6[0x90] = 0;
    return (Resource *)(uintPtr6);
  }
  uintPtr6[0x8f] = *time;
  uintPtr6[0x90] = time[1];
  return (Resource *)(uintPtr6);

}
