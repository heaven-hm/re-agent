/*
 * Project I.G.I. (2000) - decompiled function 004BD220
 *
 * Name      : Qvm_Load
 * Module    : qtask
 * Signature : Qvm * Qvm_Load(const char * text, int intValue, int intValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

Qvm * Qvm_Load(const char * text, int intValue, int intValue2)
{
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  int32_t stackBytes = (int32_t)(intValue);
  int32_t typeCount = (int32_t)(intValue2);
  char * charPtr1;
  uint32_t * alloc;
  uint32_t uintValue3;
  int32_t index;
  uint32_t uintValue5;
  uint32_t * uintPtr6;

  uintValue3 = name;
  charPtr1 = (char *)Resource_Load(name,&name);
  if ((((charPtr1 != (char *)0x0) && (0x3b < name)) && (*charPtr1 == 'L')) &&
     (((charPtr1[1] == 'O' && (charPtr1[2] == 'O')) &&
      ((charPtr1[3] == 'P' && (*(int32_t *)(charPtr1 + 4) == 8)))))) {
    if (4 < *(int32_t *)(charPtr1 + 8)) {
      index = stackBytes;
      if (stackBytes == 0) {
        index = *(int32_t *)(charPtr1 + 0x34);
      }
      if (typeCount == 0) {
        typeCount = *(int32_t *)(charPtr1 + 0x38);
      }
      if (index == 0) {
        index = 0x800;
      }
      if (typeCount == 0) {
        typeCount = 0x100;
      }
      uintValue5 = index + 3U >> 2;
      uintValue3 = (uintValue5 + *(int32_t *)(charPtr1 + 0x14) * 2 + typeCount) * 4 + 0x46c;
      alloc = (uint32_t *)Mem_Alloc(uintValue3,4);
      uintPtr6 = alloc;
      for (uintValue3 = uintValue3 >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
        *uintPtr6 = 0;
        uintPtr6 = uintPtr6 + 1;
      }
      for (index = 0; index != 0; index = index + -1) {
        *(uint8_t *)uintPtr6 = 0;
        uintPtr6 = (uint32_t *)((int32_t)uintPtr6 + 1);
      }
      *alloc = charPtr1 + *(int32_t *)(charPtr1 + 0x2c);
      uintPtr6 = alloc + 0x11b;
      alloc[1] = *(uint32_t *)(charPtr1 + 0x30);
      alloc[9] = uintPtr6;
      alloc[0x11a] = charPtr1;
      uintPtr6 = uintPtr6 + uintValue5;
      alloc[10] = uintPtr6;
      *(uint8_t *)(alloc + 0x9a) = 0;
      *(uint8_t *)(alloc + 0x1a) = 0;
      alloc[0x18] = uintPtr6 + typeCount;
      index = *(int32_t *)(charPtr1 + 0x14);
      alloc[6] = uintValue5;
      alloc[7] = typeCount;
      alloc[2] = uintValue5;
      alloc[0x19] = uintPtr6 + typeCount + index;
      alloc[3] = typeCount;
      if (*(int32_t *)(charPtr1 + 0x14) != 0) {
        alloc[0x16] = charPtr1 + *(int32_t *)(charPtr1 + 0xc);
        alloc[0x17] = charPtr1 + *(int32_t *)(charPtr1 + 0x10);
        alloc[0x14] = *(uint32_t *)(charPtr1 + 0x14);
        alloc[0x15] = *(uint32_t *)(charPtr1 + 0x18);
      }
      if (*(int32_t *)(charPtr1 + 0x24) != 0) {
        alloc[0x10] = charPtr1 + *(int32_t *)(charPtr1 + 0x1c);
        alloc[0x11] = charPtr1 + *(int32_t *)(charPtr1 + 0x20);
        alloc[0xe] = *(uint32_t *)(charPtr1 + 0x24);
        alloc[0xf] = *(uint32_t *)(charPtr1 + 0x28);
      }
      return (Qvm *)(alloc);
    }
    Resource_Unload((const char *)(uintptr_t)(uintValue3));
  }
  return (Qvm *)((uint32_t *)0x0);

}
