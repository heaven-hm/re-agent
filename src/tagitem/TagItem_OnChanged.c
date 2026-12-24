/*
 * Project I.G.I. (2000) - decompiled function 004FEA60
 *
 * Name      : TagItem_OnChanged
 * Module    : tagitem
 * Signature : void TagItem_OnChanged(TagItem * tagItem)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "tagitem.h"

void TagItem_OnChanged(TagItem * tagItem)
{
  int32_t tag_object = (int32_t)igi_guest_addr((const void *)(tagItem));
  int32_t changed_object;

  changed_object = *(int32_t *)(tag_object + 0x14);
  if (changed_object != 0) {
    if ((CodePointer *)(&globalData_00a96ae0)[(_globalData_00a7a4f4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(changed_object + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(_globalData_00a7a4f4 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(changed_object + 0x1c)])
                (changed_object,tag_object);
    }
  }
  return;

}
