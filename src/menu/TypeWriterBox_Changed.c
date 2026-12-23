/*
 * Project I.G.I. (2000) - decompiled function 0041A4D0
 *
 * Name      : TypeWriterBox_Changed
 * Module    : menu
 * Signature : void TypeWriterBox_Changed(TypeWriterBox * typeWriterBox, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 0.833, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void TypeWriterBox_Changed(TypeWriterBox * typeWriterBox, void * dataPtr)
{
  int32_t typewriter = (int32_t)igi_guest_addr((const void *)(typeWriterBox));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t font;
  uint32_t string;
  uint32_t changedEvent;
  uint32_t type;
  int32_t * ptrVal5;
  char ** charPtrPtr6;
  int32_t intValue7;
  int32_t intValue8;
  int32_t * ptrVal9;
  char * apcStack_10 [4];

  intValue7 = 4;
  intValue8 = *(int32_t *)(typewriter + 0x44);
  ptrVal9 = (int32_t *)(typewriter + 0x78);
  *(uint8_t **)(typewriter + 0x58) = &globalData_00539c48;
  *(uint32_t *)(typewriter + 0x5c) = 0x82;
  ptrVal5 = ptrVal9;
  do {
    if (*ptrVal5 != 0) {
      Text_Free((Text *)(uintptr_t)(*ptrVal5));
    }
    ptrVal5 = ptrVal5 + 1;
    intValue7 = intValue7 + -1;
  } while (intValue7 != 0);
  if (intValue8 != 0) {
    apcStack_10[0] = string_font1_fnt_0053b574;
    apcStack_10[1] = string_font2_fnt_0053b568;
    apcStack_10[2] = string_font3_fnt_0053b55c;
    apcStack_10[3] = string_font4_fnt_0053b550;
    charPtrPtr6 = apcStack_10;
    intValue7 = 4;
    do {
      font = MenuManager_FindFont((MenuManager *)(uintptr_t)(intValue8), (const char *)(uintptr_t)(*charPtrPtr6));
      if (font != 0) {
        font = Text_New((Sprite *)(uintptr_t)(font), (float)(0), (float)(0), (const char *)(uintptr_t)(&globalData_00567c74));
        *ptrVal9 = font;
        *(uint32_t *)(font + 0x20) = 0;
      }
      charPtrPtr6 = charPtrPtr6 + 1;
      ptrVal9 = ptrVal9 + 1;
      intValue7 = intValue7 + -1;
    } while (intValue7 != 0);
    intValue8 = 0;
    if (0 < *(int32_t *)(typewriter + 0x5c)) {
      intValue7 = 0;
      do {
        font = intValue7 + *(int32_t *)(typewriter + 0x58);
        if (*(int32_t *)(font + 0x18) == 0) {
          *(uint32_t *)(font + 0x20) = *(uint32_t *)(font + 0x1c);
        }
        else {
          string = MenuManager_GetString((MenuManager *)(uintptr_t)(*(uint32_t *)(typewriter + 0x44)), (const char *)(uintptr_t)(*(uint32_t *)(font + 0x1c)));
          *(uint32_t *)(font + 0x20) = string;
        }
        intValue8 = intValue8 + 1;
        intValue7 = intValue7 + 0x24;
      } while (intValue8 < *(int32_t *)(typewriter + 0x5c));
    }
  }
  changedEvent = Param_GetChangedEvent();
  type = MenuWindow_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (type & 0xffff)])(typewriter,arg);
  return;

}
