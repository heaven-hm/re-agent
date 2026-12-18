/*
 * Project I.G.I. (2000) - decompiled function 004637C0
 *
 * Name      : Human_SayTimed
 * Module    : human
 * Signature : void Human_SayTimed(Human * human2, const char * text, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_SayTimed(Human * human2, const char * text, int intValue)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint32_t name = (uint32_t)igi_guest_addr((const void *)(text));
  uint32_t num = (uint32_t)(intValue);
  int32_t frames;
  uint32_t random;
  int32_t intValue3;
  long double floatValue4;
  int32_t localVar_28;
  uint8_t localVar_20 [32];

  intValue3 = 0;
  frames = Flow_GetFrames();
  if (*(int32_t *)(human + 0x844) <= frames) {
    if (*(int32_t **)(human + 0x840) != (int32_t *)0x0) {
      intValue3 = **(int32_t **)(human + 0x840);
      if (intValue3 != 0) {
        Sound_Stop(intValue3);
      }
      TaskRef_Remove((Task **)(uintptr_t)(*(uint32_t *)(human + 0x840)));
      *(uint32_t *)(human + 0x840) = 0;
    }
    random = Game_GetRandom();
    floatValue4 = (long double)Random_Float((Random *)(uintptr_t)(random));
    localVar_28 = (int32_t)(int64_t)ROUND(floatValue4 * (long double)-30.0);
    frames = Flow_GetFrames();
    *(int32_t *)(human + 0x844) = (0x1e - localVar_28) + frames;
    random = Game_GetRandom();
    frames = Random_Int(random);
    Game_DataSymbolLoad(localVar_20,&globalData_0053f4d0,name,frames + 1);
    Sound_Play(*(uint32_t *)(human + 0x4ec),localVar_20);
    if (intValue3 != 0) {
      random = TaskRef_Add((Task *)(uintptr_t)(intValue3));
      *(uint32_t *)(human + 0x840) = random;
    }
  }
  return;

}
