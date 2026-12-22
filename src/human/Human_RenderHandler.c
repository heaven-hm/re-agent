/*
 * Project I.G.I. (2000) - decompiled function 00460400
 *
 * Name      : Human_RenderHandler
 * Module    : human
 * Signature : void Human_RenderHandler(Human * human2, void ** msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_RenderHandler(Human * human2, void ** msg)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  uint16_t uintValue1;
  int32_t intValue2;
  CodePointer * charPtr3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t * ptrVal8;
  int32_t get;
  int32_t mode;
  int32_t mode2;
  uint32_t event;
  uint32_t attached;
  float stackFloat_14;

  ptrVal8 = message;
  intValue2 = *message;
  get = Game_Get();
  get = *(int32_t *)(get + 0x5c);
  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  if (*(int32_t *)(get + 0xe8) != 1) {
    return;
  }
  get = WeaponSlots_Get((Task **)(uintptr_t)(human + 0x4c4), (int)(0));
  if (get != 0) {
    event = StatusScreen_GetEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(get + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(get + 0x1c)])
                (get,ptrVal8);
    }
  }
  if ((*(char *)(human + 0x7b8) == '\0') && (get = Human_GetAttached(human), get != 0)) {
    message = (int32_t *)*ptrVal8;
    get = Human_GetAttached(human);
    uintValue1 = *(uint16_t *)(get + 0x1c);
    event = Game_GetEvent6();
    charPtr3 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (event & 0xff) * 0x180];
    if (charPtr3 != (CodePointer *)0x0) {
      attached = Human_GetAttached(human,&message);
      (*charPtr3)(attached);
    }
  }
  else {
    StatusScreen_ResetBlink((StatusScreen *)(uintptr_t)(*ptrVal8));
  }
  stackFloat_14 = 1.0 - *(float *)(human + 0x254) / *(float *)(human + 600);
  if (stackFloat_14 < 0.0) {
    stackFloat_14 = 0.0;
  }
  get = intValue2 + 0x8c;
  floatValue4 = (float)mode * 0.0625;
  mode = Sprite_Width((Sprite *)(uintptr_t)(get));
  message = (int32_t *)(uintptr_t)(int64_t)((floatValue4 - (float)mode * 0.5));
  floatValue5 = (float)mode2 * 0.8958333;
  mode = Sprite_Height((Sprite *)(uintptr_t)(get));
  Draw_Sprite((const Sprite *)(uintptr_t)(get), (float)(uintptr_t)(message), (float)(floatValue5 - (float)mode * 0.5), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (int)(0), (int)(0), (int)(0));
  if (stackFloat_14 != 0.0) {
    message = (int32_t *)(uintptr_t)(int64_t)((floatValue4 - 2.0));
    intValue2 = intValue2 + 0xa4;
    floatValue5 = floatValue5 - 2.0;
    get = Sprite_Width((Sprite *)(uintptr_t)(intValue2));
    floatValue4 = igi_pointer_float(message) - (float)get * 0.5;
    get = Sprite_Height((Sprite *)(uintptr_t)(intValue2));
    mode = Sprite_Width((Sprite *)(uintptr_t)(intValue2));
    floatValue6 = (float)mode * 0.5 + igi_pointer_float(message);
    mode = Sprite_Height((Sprite *)(uintptr_t)(intValue2));
    floatValue7 = (float)mode * 0.5 + floatValue5;
    message = (int32_t *)(uintptr_t)(int64_t)((1.0 - stackFloat_14));
    mode = Sprite_Height((Sprite *)(uintptr_t)(intValue2));
    floatValue5 = (float)mode * igi_pointer_float(message) + (floatValue5 - (float)get * 0.5);
    QVertex_DrawQuadUV((Sprite *)(uintptr_t)(intValue2), (float)(floatValue4), (float)(floatValue5), (float)(floatValue6), (float)(floatValue5), (float)(floatValue4), (float)(floatValue7), (float)(floatValue6), (float)(floatValue7), (float)(0), (float)(uintptr_t)(message), (float)(0x3f800000), (float)(uintptr_t)(message), (float)(0), (float)(0x3f800000), (float)(0x3f800000), (float)(0x3f800000), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (float)(0), (float)(0x3f800000), (int)(0), (unsigned int)(0x80000), (int)(0));
  }
  return;

}
