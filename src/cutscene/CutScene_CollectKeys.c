/*
 * Project I.G.I. (2000) - decompiled function 004F4880
 *
 * Name      : CutScene_CollectKeys
 * Module    : cutscene
 * Signature : void CutScene_CollectKeys(CutKey * cutKey, int * intPtr, EditCamera * editCamera, float * floatPtr, float floatValue)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_CollectKeys(CutKey * cutKey, int * intPtr, EditCamera * editCamera, float * floatPtr, float floatValue)
{
  int32_t keys = (int32_t)igi_guest_addr((const void *)(cutKey));
  int32_t * count = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t itemIndex = (int32_t)igi_guest_addr((const void *)(editCamera));
  float * time = (float *)igi_ptr((uintptr_t)(floatPtr));
  double scale = (double)(floatValue);
  int16_t type;
  uint32_t type2;
  int32_t child;

  type = EditCamera_GetType();
  if (*(int16_t *)(itemIndex + 0x1c) == type) {
    do {
      *(int32_t *)(keys + *count * 8) = itemIndex;
      *(float *)(keys + 4 + *count * 8) = *time;
      *time = scale * *(float *)(itemIndex + 0x38) + *time;
      *count = *count + 1;
      type2 = EditCamera_GetType();
      child = Task_FindChild((Task *)(uintptr_t)(itemIndex), (uint16_t)(type2));
      if (child != 0) {
        ((uint32_t (*)())CutScene_CollectKeys)(keys,count,child,time,scale);
      }
      type2 = EditCamera_GetType();
      itemIndex = Task_FindNext((Task *)(uintptr_t)(itemIndex), (uint16_t)(type2));
    } while ((itemIndex != 0) && (type = EditCamera_GetType(), *(int16_t *)(itemIndex + 0x1c) == type));
  }
  return;

}
