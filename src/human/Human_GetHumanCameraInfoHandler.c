/*
 * Project I.G.I. (2000) - decompiled function 0045FCD0
 *
 * Name      : Human_GetHumanCameraInfoHandler
 * Module    : human
 * Signature : void Human_GetHumanCameraInfoHandler(Human * human2, HumanCameraInfo * humanCameraInfo)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_GetHumanCameraInfoHandler(Human * human2, HumanCameraInfo * humanCameraInfo)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t * info = (uint32_t *)igi_ptr((uintptr_t)(humanCameraInfo));
  int32_t intValue1;
  int32_t intValue2;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;

  intValue1 = *(int32_t *)(human + 0x4ec);
  HumanView_GetEye((double *)(uintptr_t)(info), (HumanView *)(uintptr_t)(intValue1));
  HumanView_GetMatrix((Matrix *)(uintptr_t)(info + 6), (HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
  info[0x10] = *(uint32_t *)(uintptr_t)(int64_t)((intValue1 + 0x1e4));
  uintPtr3 = (uint32_t *)(human + 0x78);
  uintPtr4 = info + 0x11;
  for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  info[0x1b] = *(uint32_t *)(uintptr_t)(int64_t)((intValue1 + 0x1e8));
  info[0x1c] = *(uint32_t *)(human + 0x4f0);
  if (*(char *)(intValue1 + 0x13a) != '\0') {
    uintPtr3 = (uint32_t *)(intValue1 + 0x140);
    uintPtr4 = info;
    for (intValue2 = 6; intValue2 != 0; intValue2 = intValue2 + -1) {
      *uintPtr4 = *uintPtr3;
      uintPtr3 = uintPtr3 + 1;
      uintPtr4 = uintPtr4 + 1;
    }
    uintPtr3 = (uint32_t *)(intValue1 + 0x158);
    uintPtr4 = info + 6;
    for (intValue2 = 10; intValue2 != 0; intValue2 = intValue2 + -1) {
      *uintPtr4 = *uintPtr3;
      uintPtr3 = uintPtr3 + 1;
      uintPtr4 = uintPtr4 + 1;
    }
    info[0x1c] = 4;
  }
  if ((*(float *)(human + 0x1fc) != 0.0) && (*(float *)(human + 0x15c) == 0.0)) {
    *(uint8_t *)(human + 0x4f4) = *(uint8_t *)(human + 0x4f4) ^ 1;
  }
  if (*(char *)(human + 0x4f4) != '\0') {
    info[0x1c] = 2;
  }
  return;

}
