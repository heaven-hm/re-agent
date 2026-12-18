/*
 * Project I.G.I. (2000) - decompiled function 0041A600
 *
 * Name      : TypeWriterBox_Run
 * Module    : menu
 * Signature : void TypeWriterBox_Run(TypeWriterBox * typeWriterBox)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void TypeWriterBox_Run(TypeWriterBox * typeWriterBox)
{
  int32_t typewriter = (int32_t)igi_guest_addr((const void *)(typeWriterBox));
  char charValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t type;
  int32_t intValue5;
  char * charPtr6;

  if (*(int32_t *)(typewriter + 0x6c) == 0) {
    intValue2 = *(int32_t *)(typewriter + 0x58);
    type = 0xffffffff;
    charPtr6 = *(char **)(intValue2 + 0x20 + *(int32_t *)(typewriter + 0x60) * 0x24);
    do {
      if (type == 0) break;
      type = type - 1;
      charValue1 = *charPtr6;
      charPtr6 = charPtr6 + 1;
    } while (charValue1 != '\0');
    *(uint32_t *)(typewriter + 0x74) = 0;
    *(uint32_t *)(typewriter + 0x6c) = 3;
    if (~type - 1 == *(int32_t *)(typewriter + 0x68)) {
      intValue5 = *(int32_t *)(typewriter + 0x60) + 1;
      if (intValue5 == *(int32_t *)(typewriter + 0x5c)) {
        intValue5 = 0;
      }
      intValue3 = *(int32_t *)(intValue2 + 0x10 + intValue5 * 0x24);
      if (intValue3 == -1) {
        *(uint32_t *)(typewriter + 0x6c) = 0xfd;
        *(uint32_t *)(typewriter + 0x74) = 1;
      }
      else {
        *(int32_t *)(typewriter + 0x6c) = intValue3 + 3;
      }
      *(int32_t *)(typewriter + 0x60) = intValue5;
      *(uint32_t *)(typewriter + 0x68) = 0;
      if (*(int32_t *)(intValue2 + intValue5 * 0x24 + 0x14) != 0) {
        *(int32_t *)(typewriter + 100) = intValue5;
      }
    }
    else {
      *(int32_t *)(typewriter + 0x68) = *(int32_t *)(typewriter + 0x68) + 1;
    }
  }
  else {
    *(int32_t *)(typewriter + 0x6c) = *(int32_t *)(typewriter + 0x6c) + -1;
  }
  *(int32_t *)(typewriter + 0x70) = *(int32_t *)(typewriter + 0x70) + 1;
  type = MenuWindow_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(typewriter);
  MenuManager_MarkBusy((MenuManager *)(uintptr_t)(*(uint32_t *)(typewriter + 0x44)));
  if ((((globalData_00c28c7f & 0x80) != 0) && ((globalData_00c28c8c & 0x80) != 0)) && ((globalData_00c28c7a & 0x80) != 0)
     ) {
    Debug_Log(1);
  }
  return;

}
