/*
 * Project I.G.I. (2000) - decompiled function 004E8840
 *
 * Name      : SoundDefSound_Run
 * Module    : sound
 * Signature : uint32_t SoundDefSound_Run(int32_t text)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t SoundDefSound_Run(int32_t text)
{
  char playing;
  int32_t rate;
  long double duration;

  if (*(char *)(text + 0xde) != '\0') {
    Task_Delete(text);
    return 0;
  }
  if (*(char *)(text + 0xdc) != '\0') {
    SoundDefSound_Update(text);
    return 0;
  }
  duration = (long double)Sound_GetDuration(*(uint32_t *)(text + 0x128),*(uint32_t *)(text + 300)
                                    );
  if (duration <= (long double)*(float *)(text + 0x120)) {
    playing = SoundHandle_IsPlaying(text + 0x20);
    if (playing == '\0') {
      Task_Delete(text);
      return 0;
    }
  }
  SoundDefSound_Update(text);
  rate = Sound_GetRate();
  *(float *)(text + 0x120) = 1.0 / (float)rate + *(float *)(text + 0x120);
  return 0;
}
