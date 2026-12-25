/*
 * Project I.G.I. (2000) - decompiled function 004D4DC0
 *
 * Name      : BoneObj_AnimCollectEvents
 * Module    : anim
 * Signature : int BoneObj_AnimCollectEvents(BoneEvent * boneEvent, int intValue, Bone * bone2, AnimInst * animInst, float floatValue, float floatValue2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

int BoneObj_AnimCollectEvents(BoneEvent * boneEvent, int intValue, Bone * bone2, AnimInst * animInst, float floatValue, float floatValue2)
{
  rt_native_method_enter(0x004D4DC0u, "BoneObj_AnimCollectEvents", 6u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(boneEvent)), (uint64_t)(uint32_t)(intValue), (uint64_t)(uint32_t)igi_guest_addr((const void *)(bone2)), (uint64_t)(uint32_t)igi_guest_addr((const void *)(animInst)), (uint64_t)(uint32_t)(floatValue), (uint64_t)(uint32_t)(floatValue2));
  uint8_t * bone = (uint8_t *)igi_ptr((uintptr_t)bone2);
  uint8_t * inst = (uint8_t *)igi_ptr((uintptr_t)animInst);
  int32_t num = (int32_t)intValue;
  __typeof__(1.0) from = (__typeof__(1.0))(floatValue);
  __typeof__(1.0) targetOffset = (__typeof__(1.0))(floatValue2);
  __typeof__(1.0) lower;
  __typeof__(1.0) cursor;
  uint8_t * track;
  uint8_t * slot;
  int32_t entryCount;
  int32_t scanned;
  int32_t ascending;

  scanned = 0;
  if (inst != (uint8_t *)0) {
    ascending = from <= targetOffset;
    track = (uint8_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(inst + 0x0C)))) + 0x10))));
    entryCount = (int32_t)*((uint32_t *)igi_ptr((uintptr_t)track));
    lower = (targetOffset <= from) ? targetOffset : from;
    if (from <= targetOffset) {
      from = targetOffset;
    }
    if (0 < entryCount) {
      slot = (uint8_t *)igi_ptr((uintptr_t)(*((uint32_t *)igi_ptr((uintptr_t)(track + 0x04)))) + 8u);
      {
        uint32_t outAddr = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)(boneEvent)))) + 8u + (uint32_t)num * 0x1Cu;
        uint8_t * out = (uint8_t *)igi_ptr((uintptr_t)outAddr);
        do {
          cursor = (__typeof__(1.0))igi_bits_float(*((uint32_t *)igi_ptr((uintptr_t)slot)));
          if (from < cursor) {
            return num;
          }
          if ((lower == from) && (cursor == lower)) {
            goto collect;
          }
          else if (ascending != 0) {
            if (lower < cursor) {
              goto collect;
            }
          }
          else if ((lower <= cursor) && (cursor < from)) {
            goto collect;
          }
          goto next_entry;
collect:
          num = num + 1;
          *((uint32_t *)igi_ptr((uintptr_t)(out - 8))) = *((uint32_t *)igi_ptr((uintptr_t)bone));
          *((uint32_t *)igi_ptr((uintptr_t)(out - 4))) = *((uint32_t *)igi_ptr((uintptr_t)(slot - 8)));
          *((uint32_t *)igi_ptr((uintptr_t)(out + 0))) = *((uint32_t *)igi_ptr((uintptr_t)(inst + 4)));
          *((uint32_t *)igi_ptr((uintptr_t)(out + 4))) = *((uint32_t *)igi_ptr((uintptr_t)slot));
          *((uint32_t *)igi_ptr((uintptr_t)(out + 8))) = *((uint32_t *)igi_ptr((uintptr_t)(slot + 4)));
          *((uint32_t *)igi_ptr((uintptr_t)(out + 12))) = *((uint32_t *)igi_ptr((uintptr_t)(slot + 8)));
          *((uint32_t *)igi_ptr((uintptr_t)(out + 16))) = *((uint32_t *)igi_ptr((uintptr_t)(slot + 12)));
          out = (uint8_t *)igi_ptr((uintptr_t)(out + 0x1C));
next_entry:
          scanned = scanned + 1;
          slot = (uint8_t *)igi_ptr((uintptr_t)(slot + 0x18));
          if (entryCount <= scanned) {
            return num;
          }
        } while (1);
      }
    }
  }
  return num;
}
