/*
 * Project I.G.I. (2000) - decompiled function 00406B70
 *
 * Name      : HumanAIConfigItem_Create
 * Module    : human
 * Signature : void HumanAIConfigItem_Create(HumanAIConfigItem * humanAIConfigItem, HumanAIConfigNames * humanAIConfigNames)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAIConfigItem_Create(HumanAIConfigItem * humanAIConfigItem, HumanAIConfigNames * humanAIConfigNames)
{
  rt_native_method_enter(0x00406B70u, "HumanAIConfigItem_Create", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAIConfigItem))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAIConfigNames))))));
  int32_t item = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((humanAIConfigItem)))));
  uint32_t * names = (uint32_t *)igi_ptr((uintptr_t)(humanAIConfigNames));
  char charValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  char * charPtr4;
  char * charPtr5;

  if (names == (uint32_t *)0x0) {
    *((uint8_t *)igi_ptr((uintptr_t)((item + 0x128)))) = 0;
    *((uint8_t *)igi_ptr((uintptr_t)((item + 0x28)))) = 0;
  }
  else {
    uintValue2 = 0xffffffff;
    charPtr4 = ((char *)igi_ptr((uintptr_t)(names[1])));
    do {
      charPtr5 = charPtr4;
      if (uintValue2 == 0) break;
      uintValue2 = uintValue2 - 1;
      charPtr5 = charPtr4 + 1;
      charValue1 = *charPtr4;
      charPtr4 = charPtr5;
    } while (charValue1 != '\0');
    uintValue2 = ~uintValue2;
    charPtr4 = charPtr5 - uintValue2;
    charPtr5 = ((char *)igi_ptr((uintptr_t)((item + 0x128))));
    for (uintValue3 = uintValue2 >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
      *((uint32_t *)igi_ptr((uintptr_t)(charPtr5))) = *((uint32_t *)igi_ptr((uintptr_t)(charPtr4)));
      charPtr4 = charPtr4 + 4;
      charPtr5 = charPtr5 + 4;
    }
    for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
      *charPtr5 = *charPtr4;
      charPtr4 = charPtr4 + 1;
      charPtr5 = charPtr5 + 1;
    }
    uintValue2 = 0xffffffff;
    charPtr4 = ((char *)igi_ptr((uintptr_t)(*names)));
    do {
      charPtr5 = charPtr4;
      if (uintValue2 == 0) break;
      uintValue2 = uintValue2 - 1;
      charPtr5 = charPtr4 + 1;
      charValue1 = *charPtr4;
      charPtr4 = charPtr5;
    } while (charValue1 != '\0');
    uintValue2 = ~uintValue2;
    charPtr4 = charPtr5 - uintValue2;
    charPtr5 = ((char *)igi_ptr((uintptr_t)((item + 0x28))));
    for (uintValue3 = uintValue2 >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
      *((uint32_t *)igi_ptr((uintptr_t)(charPtr5))) = *((uint32_t *)igi_ptr((uintptr_t)(charPtr4)));
      charPtr4 = charPtr4 + 4;
      charPtr5 = charPtr5 + 4;
    }
    for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
      *charPtr5 = *charPtr4;
      charPtr4 = charPtr4 + 1;
      charPtr5 = charPtr5 + 1;
    }
  }
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x24)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x20)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x22c)))) = 0x3ea8f5c3;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x264)))) = 0;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x278)))) = 0x3ea8f5c3;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x2a4)))) = 0x3ea8f5c3;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x250)))) = 0x3dcccccd;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x260)))) = 0x3dcccccd;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x27c)))) = 0x3dcccccd;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x268)))) = 0x41200000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x280)))) = 0x41200000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x26c)))) = 0x41700000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x270)))) = 0x41700000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x228)))) = 0x1e;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x230)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x234)))) = 0x3e99999a;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x238)))) = 0x3f000000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x23c)))) = 0x3f000000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x240)))) = 0x3f000000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x244)))) = 0x3f000000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x248)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x24c)))) = 0x3e800000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x254)))) = 0x3e4ccccd;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 600)))) = 0x3fc00000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x25c)))) = 0x3f800000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x274)))) = 0x3e4ccccd;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x284)))) = 0x42700000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x288)))) = 0x3f000000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x28c)))) = 0x3f000000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x290)))) = 0x3e99999a;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x294)))) = 0x3f333333;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x298)))) = 0x3ecccccd;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x29c)))) = 0x3f000000;
  *((uint32_t *)igi_ptr((uintptr_t)((item + 0x2a0)))) = 0x3f800000;
  return;

}
