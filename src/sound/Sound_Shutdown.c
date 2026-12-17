/*
 * Project I.G.I. (2000) - decompiled function 00495A90
 *
 * Name      : Sound_Shutdown
 * Module    : sound
 * Signature : void Sound_Shutdown(void)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void Sound_Shutdown(void)
{
  rt_native_method_enter(0x00495A90u, "Sound_Shutdown", 0u);
  Stream_Close();
  Sound_ShutdownDirectSound();
  Mixer_Shutdown();
  if (globalData_006840e8 != '\0') {
    CD_Stop();
    mciSendCommandA(globalData_005ca130,0x804,0,0);
  }
  return;

}
