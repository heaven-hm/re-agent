/*
 * Project I.G.I. (2000) - decompiled function 005144E0
 *
 * Name      : Terrain_SetBlendMode
 * Module    : world
 * Signature : void Terrain_SetBlendMode(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Terrain_SetBlendMode(int32_t parameter1)
{
  if (parameter1 == 0) {
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1b,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x22,globalData_00a7e068);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1c,globalData_005470b4);
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x17,2);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0xe,1);
    return;
  }
  if (parameter1 == 1) {
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1b,1);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x13,2);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x14,2);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x22,0);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1c,globalData_005470b4);
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,4);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x17,4);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0xe,0);
    return;
  }
  if (parameter1 == 2) {
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1b,1);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x13,1);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x22,0xffffffff);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x14,3);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x1c,globalData_005470b4);
    (**(CodePointer **)(*globalData_005ca114 + 0x94))(globalData_005ca114,0,1,2);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0x17,4);
    (**(CodePointer **)(*globalData_005ca114 + 0x50))(globalData_005ca114,0xe,0);
    return;
  }
  Error_Show(string_Unknown_blendmode_0054ebf0);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
