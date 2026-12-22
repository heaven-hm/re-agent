/*
 * Project I.G.I. (2000) - decompiled function 004638A0
 *
 * Name      : Human_Say
 * Module    : human
 * Signature : void Human_Say(Human * human2, const char * text, int intValue)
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

void Human_Say(Human * human2, const char * text, int intValue)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  uint32_t num = (uint32_t)(intValue);
  int32_t intValue1;
  uint32_t random;
  uint8_t localVar_20 [32];

  if (*(int32_t **)(human + 0x840) != (int32_t *)0x0) {
    intValue1 = **(int32_t **)(human + 0x840);
    if (intValue1 != 0) {
      Sound_Stop(intValue1);
    }
    TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(human + 0x840)));
    *(uint32_t *)(human + 0x840) = 0;
  }
  random = Game_GetRandom();
  random = Random_Int(random);
  Game_DataSymbolLoad(localVar_20,&globalData_0053f4d0,name,random);
  Sound_Play(human,localVar_20);
  return;

}
