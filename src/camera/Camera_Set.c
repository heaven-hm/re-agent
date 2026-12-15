/*
 * Project I.G.I. (2000) - decompiled function 004D9870
 *
 * Name      : Camera_Set
 * Module    : camera
 * Signature : uint32_t Camera_Set(uint32_t * cam, uint32_t * position, uint32_t * axes, uint32_t fov, uint32_t aspect, double priority, int32_t frame, uint32_t owner, uint32_t unk58, uint32_t unk5C)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t Camera_Set(uint32_t * cam, uint32_t * position, uint32_t * axes, uint32_t fov, uint32_t aspect, double priority, int32_t frame, uint32_t owner, uint32_t unk58, uint32_t unk5C)
{
  uint16_t uintValue1;
  CodePointer * charPtr2;
  int32_t * ptrVal3;
  int32_t listeners;
  uint32_t changedEvent;
  int32_t intValue6;
  int32_t intValue7;
  uint32_t * uintPtr8;

  cam[0x14] = cam[0x14] + 1;
  if ((int32_t)cam[0x13] < frame) {
    cam[0x13] = frame;
    cam[0x12] = 0xbf800000;
  }
  if ((float)cam[0x12] <= priority) {
    uintPtr8 = cam + 10;
    for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
      *uintPtr8 = *position;
      position = position + 1;
      uintPtr8 = uintPtr8 + 1;
    }
    uintPtr8 = cam;
    for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
      *uintPtr8 = *axes;
      axes = axes + 1;
      uintPtr8 = uintPtr8 + 1;
    }
    cam[0x10] = fov;
    cam[0x11] = aspect;
    cam[0x15] = owner;
    cam[0x16] = unk58;
    cam[0x17] = unk5C;
    cam[0x12] = priority;
    priority = (float)unk5C;
    intValue6 = 0;
    ptrVal3 = (int32_t *)Camera_GetListeners();
    if (0 < *ptrVal3) {
      intValue7 = 8;
      do {
        listeners = Camera_GetListeners();
        uintValue1 = *(uint16_t *)(*(int32_t *)(listeners + intValue7) + 0x1c);
        changedEvent = Camera_GetChangedEvent();
        charPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (changedEvent & 0xff) * 0x180];
        listeners = Camera_GetListeners(&priority);
        (*charPtr2)(*(uint32_t *)(listeners + intValue7));
        intValue6 = intValue6 + 1;
        intValue7 = intValue7 + 4;
        ptrVal3 = (int32_t *)Camera_GetListeners();
      } while (intValue6 < *ptrVal3);
    }
  }
  return 0;
}
