/*
 * Project I.G.I. (2000) - decompiled function 00489750
 *
 * Name      : AIDetector_Update
 * Module    : ai
 * Signature : void AIDetector_Update(AIDetector * aiDetector, DetectView * detectView, Task * task, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

void AIDetector_Update(AIDetector * aiDetector, DetectView * detectView, Task * task, int intValue)
{
  int32_t data = (int32_t)igi_guest_addr((const void *)(aiDetector));
  uint32_t view = (uint32_t)igi_guest_addr((const void *)(detectView));
  int32_t self = (int32_t)igi_guest_addr((const void *)(task));
  int32_t team = (int32_t)(intValue);
  char charValue1;
  int32_t intValue2;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t frames;
  int32_t intValue7;
  int32_t intValue8;
  int32_t localVar_30;
  uint32_t localVar_28 [2];
  uint8_t stackBytes_20 [24];
  int32_t stackInt_8;
  uint32_t stackUint_4;

  intValue5 = data;
  intValue2 = (*(uint32_t *)igi_ptr((uintptr_t)globalData_005c8ac0));
  frames = Flow_GetFrames();
  frames = frames & 0x80000003;
  if ((int32_t)frames < 0) {
    frames = (frames - 1 | 0xfffffffc) + 1;
  }
  if ((*(uint32_t *)(data + 0xc) == frames) && (data = 0, 0 < intValue2)) {
    localVar_30 = 8;
    intValue4 = intValue5;
    do {
      intValue7 = intValue4 + 0x30;
      intValue3 = *(int32_t *)igi_ptr((uintptr_t)(localVar_30 + (intptr_t)globalData_005c8ac0));
      if (intValue3 == self) {
        charValue1 = *(char *)(intValue4 + 0x5a);
joined_r0x0048989e:
        if (charValue1 != '\0') {
          AIDetector_RemoveSlot((AIDetectSlot *)(uintptr_t)(intValue7));
        }
      }
      else {
        frames = AIDetection_GetEvent1();
        (*(CodePointer *)(&globalData_00a96ae0)[(frames & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c)])
                  (intValue3,localVar_28);
        if (((char)((uint32_t)stackUint_4 >> 8) == '\0') || ((localVar_28[0] & *(uint32_t *)(intValue5 + 0x14)) == 0))
        {
label_00489890:
          charValue1 = *(char *)(intValue4 + 0x5a);
          goto joined_r0x0048989e;
        }
        frames = *(uint32_t *)(intValue5 + 0x10);
        if (stackInt_8 != team) {
          if ((frames & 0xc) != 0) {
            if ((char)stackUint_4 == '\0') {
              frames = frames & 8;
            }
            else {
              frames = frames & 4;
            }
            if (frames != 0) {
              intValue8 = intValue5 + 0x18;
              goto label_0048983b;
            }
          }
          goto label_00489890;
        }
        if ((frames & 3) == 0) goto label_00489890;
        if ((char)stackUint_4 == '\0') {
          if ((frames & 2) != 0) {
            intValue8 = intValue5 + 0x24;
            goto label_0048983b;
          }
          goto label_00489890;
        }
        if ((frames & 1) == 0) goto label_00489890;
        intValue8 = intValue5 + 0x24;
label_0048983b:
        if (*(char *)(intValue4 + 0x5a) == '\0') {
          AIDetector_AddSlot((AIDetector *)(uintptr_t)(intValue5), (List *)(uintptr_t)(intValue8), (Task *)(uintptr_t)(intValue3), (int)(data));
        }
        else if (**(int32_t **)(intValue4 + 0x38) != intValue3) {
          AIDetector_RemoveSlot((AIDetectSlot *)(uintptr_t)(intValue7));
          AIDetector_AddSlot((AIDetector *)(uintptr_t)(intValue5), (List *)(uintptr_t)(intValue8), (Task *)(uintptr_t)(intValue3), (int)(data));
        }
        AIDetector_UpdateSlot((AIDetector *)(uintptr_t)(intValue5), (AIDetectSlot *)(uintptr_t)(intValue7), (Vec3d *)(uintptr_t)(stackBytes_20), (DetectView *)(uintptr_t)(view), (Task *)(uintptr_t)(self));
      }
      data = data + 1;
      localVar_30 = localVar_30 + 4;
      intValue4 = intValue7;
    } while (data < intValue2);
  }
  return;

}
