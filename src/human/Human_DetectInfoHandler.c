/*
 * Project I.G.I. (2000) - decompiled function 0045FE30
 *
 * Name      : Human_DetectInfoHandler
 * Module    : human
 * Signature : void Human_DetectInfoHandler(Human * human2, int * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_DetectInfoHandler(Human * human2, int * msg)
{
  int32_t human = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((human2)))));
  uint32_t * message = (uint32_t *)igi_ptr((uintptr_t)(msg));
  uint32_t maskType;

  maskType = Human_GetMaskType();
  *message = maskType;
  message[8] = *((uint32_t *)igi_ptr((uintptr_t)((human + 0xfc))));
  *((bool *)igi_ptr((uintptr_t)((message + 9)))) = *((char *)igi_ptr((uintptr_t)((human + 0xcf5)))) == '\0';
  *(((uint8_t *)igi_ptr((uintptr_t)(message))) + 0x25) = *((uint8_t *)igi_ptr((uintptr_t)((human + 0xcf6))));
  Human_GetEyePos((double *)(uintptr_t)(message + 2), (Human *)(uintptr_t)(human));
  return;

}
