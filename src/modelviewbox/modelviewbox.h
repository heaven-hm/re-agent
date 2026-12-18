/*
 * Project I.G.I. (2000) - modelviewbox module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_MODELVIEWBOX_MODELVIEWBOX_H
#define IGI_MODELVIEWBOX_MODELVIEWBOX_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void ModelViewBox_Activate(ModelViewBox * modelViewBox);
void ModelViewBox_Changed(ModelViewBox * modelViewBox, void * dataPtr);
void ModelViewBox_Create(ModelViewBox * modelViewBox, void * dataPtr);
void ModelViewBox_Deactivate(ModelViewBox * modelViewBox);
void ModelViewBox_Delete(ModelViewBox * modelViewBox);
void ModelViewBox_Draw(ModelViewBox * modelViewBox);
void ModelViewBox_GetParams(void * dataPtr, void ** dataPtr2);
void ModelViewBox_Init(void);
void ModelViewBox_Shutdown(void);
#ifdef __cplusplus
}
#endif

#endif
