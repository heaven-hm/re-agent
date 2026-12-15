/*
 * Project I.G.I. (2000) - decompiled function 00475960
 *
 * Name      : ProxMine_Config
 * Module    : proxmine
 * Signature : void ProxMine_Config(uint32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "proxmine.h"

void ProxMine_Config(uint32_t parameter1,uint32_t *parameter2)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  int32_t integerValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t integerValue9;
  uint32_t unsignedValue10;

  if (*(int32_t *)(parameter2[1] + 0x6e4) != 0) {
    Mem_Free(*(int32_t *)(parameter2[1] + 0x6e4));
    *(uint32_t *)(parameter2[1] + 0x6e4) = 0;
  }
  integerValue6 = TagItem_Find(*parameter2,string_Proximitymine_Time_before_armi_005405e8);
  if (integerValue6 == 0) {
    integerValue6 = TagItem_AddReal32(*parameter2,string_Proximitymine_Time_before_armi_005405e8,0x40000000);
  }
  integerValue7 = TagItem_Find(*parameter2,string_Proximitymine_Countdown_time_005405bc);
  if (integerValue7 == 0) {
    integerValue7 = TagItem_AddReal32(*parameter2,string_Proximitymine_Countdown_time_005405bc,0x3f000000);
  }
  integerValue8 = TagItem_Find(*parameter2,string_Proximitymine_Activate_radius_00540590);
  if (integerValue8 == 0) {
    integerValue8 = TagItem_AddReal32(*parameter2,string_Proximitymine_Activate_radius_00540590,0x3fc00000);
  }
  integerValue9 = TagItem_Find(*parameter2,string_Proximitymine_Explosion_radius_00540564);
  if (integerValue9 == 0) {
    integerValue9 = TagItem_AddReal32(*parameter2,string_Proximitymine_Explosion_radius_00540564,0x40400000);
  }
  unsignedValue1 = *(uint32_t *)(integerValue6 + 0x124);
  unsignedValue2 = *(uint32_t *)(integerValue7 + 0x124);
  unsignedValue3 = *(uint32_t *)(integerValue8 + 0x124);
  unsignedValue4 = *(uint32_t *)(integerValue9 + 0x124);
  unsignedValue10 = Mem_Alloc(0x10,4);
  *(uint32_t *)(parameter2[1] + 0x6e4) = unsignedValue10;
  unsignedPointer5 = *(uint32_t **)(parameter2[1] + 0x6e4);
  *unsignedPointer5 = unsignedValue1;
  unsignedPointer5[1] = unsignedValue2;
  unsignedPointer5[2] = unsignedValue3;
  unsignedPointer5[3] = unsignedValue4;
  return;
}
