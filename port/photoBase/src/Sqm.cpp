// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Sqm
#include "../compat.h"

// ==========================================================================
// Sqm__IsEnabled
// Address: 100043d0   Size: 9 bytes
// Mangled: ?IsEnabled@Sqm@@YG_NXZ
// ==========================================================================
/* bool __stdcall Sqm_IsEnabled(void) */

bool Sqm_IsEnabled(void)

{
  SqmSession *pSVar1;
  
                    /* 0x43d0  42  ?IsEnabled@Sqm@@YG_NXZ */
  pSVar1 = SqmSession__Instance();
  return (bool)*(undefined1 *)((int)&pSVar1->field_0x60 + 1);
}

// ==========================================================================
// Sqm__StartTimer
// Address: 100043e0   Size: 18 bytes
// Mangled: ?StartTimer@Sqm@@YGXK@Z
// ==========================================================================
/* void __stdcall Sqm_StartTimer(unsigned long) */

void Sqm_StartTimer(ulong param_1)

{
  SqmSession *self;
  
                    /* 0x43e0  55  ?StartTimer@Sqm@@YGXK@Z */
  self = SqmSession__Instance();
  SqmSession__StartTimer(self,param_1);
  return;
}

// ==========================================================================
// Sqm__PauseTimer
// Address: 10004400   Size: 18 bytes
// Mangled: ?PauseTimer@Sqm@@YGXK@Z
// ==========================================================================
/* void __stdcall Sqm_PauseTimer(unsigned long) */

void Sqm_PauseTimer(ulong param_1)

{
  SqmSession *self;
  
                    /* 0x4400  47  ?PauseTimer@Sqm@@YGXK@Z */
  self = SqmSession__Instance();
  SqmSession__PauseTimer(self,param_1);
  return;
}

// ==========================================================================
// Sqm__StartStreamTimer
// Address: 10004420   Size: 18 bytes
// Mangled: ?StartStreamTimer@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm_StartStreamTimer(unsigned long,unsigned long) */

void Sqm_StartStreamTimer(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x4420  54  ?StartStreamTimer@Sqm@@YGXKK@Z */
  self = SqmSession__Instance();
  SqmSession__StartStreamTimer(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__StopStreamTimer
// Address: 10004440   Size: 18 bytes
// Mangled: ?StopStreamTimer@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm_StopStreamTimer(unsigned long,unsigned long) */

void Sqm_StopStreamTimer(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x4440  56  ?StopStreamTimer@Sqm@@YGXKK@Z */
  self = SqmSession__Instance();
  SqmSession__StopStreamTimer(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__IsStreamTimerActive
// Address: 10004460   Size: 18 bytes
// Mangled: ?IsStreamTimerActive@Sqm@@YG_NKK@Z
// ==========================================================================
/* bool __stdcall Sqm_IsStreamTimerActive(unsigned long,unsigned long) */

bool Sqm_IsStreamTimerActive(ulong param_1,ulong param_2)

{
  bool bVar1;
  SqmSession *self;
  
                    /* 0x4460  43  ?IsStreamTimerActive@Sqm@@YG_NKK@Z */
  self = SqmSession__Instance();
  bVar1 = SqmSession__IsStreamTimerActive(self,param_1,param_2);
  return bVar1;
}

// ==========================================================================
// Sqm__SetStreamTimerData
// Address: 10004480   Size: 18 bytes
// Mangled: ?SetStreamTimerData@Sqm@@YGXKKPBU_SQM_STREAM_ENTRY@@I@Z
// ==========================================================================
/* void __stdcall Sqm_SetStreamTimerData(unsigned long,unsigned long,struct _SQM_STREAM_ENTRY const
   *,unsigned int) */

void Sqm_SetStreamTimerData(ulong param_1,ulong param_2,_SQM_STREAM_ENTRY *param_3,uint param_4)

{
  SqmSession *self;
  
                    /* 0x4480  53  ?SetStreamTimerData@Sqm@@YGXKKPBU_SQM_STREAM_ENTRY@@I@Z */
  self = SqmSession__Instance();
  SqmSession__SetStreamTimerData(self,param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// Sqm__Set
// Address: 100044a0   Size: 18 bytes
// Mangled: ?Set@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm_Set(unsigned long,unsigned long) */

void Sqm_Set(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x44a0  50  ?Set@Sqm@@YGXKK@Z */
  self = SqmSession__Instance();
  SqmSession__Set(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__SetIfMin
// Address: 100044c0   Size: 18 bytes
// Mangled: ?SetIfMin@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm_SetIfMin(unsigned long,unsigned long) */

void Sqm_SetIfMin(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x44c0  52  ?SetIfMin@Sqm@@YGXKK@Z */
  self = SqmSession__Instance();
  SqmSession__SetIfMin(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__SetIfMax
// Address: 100044e0   Size: 18 bytes
// Mangled: ?SetIfMax@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm_SetIfMax(unsigned long,unsigned long) */

void Sqm_SetIfMax(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x44e0  51  ?SetIfMax@Sqm@@YGXKK@Z */
  self = SqmSession__Instance();
  SqmSession__SetIfMax(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__Increment
// Address: 10004500   Size: 18 bytes
// Mangled: ?Increment@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm_Increment(unsigned long,unsigned long) */

void Sqm_Increment(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x4500  38  ?Increment@Sqm@@YGXKK@Z */
  self = SqmSession__Instance();
  SqmSession__Increment(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__AddToAverage
// Address: 10004520   Size: 18 bytes
// Mangled: ?AddToAverage@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm_AddToAverage(unsigned long,unsigned long) */

void Sqm_AddToAverage(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x4520  14  ?AddToAverage@Sqm@@YGXKK@Z */
  self = SqmSession__Instance();
  SqmSession__AddToAverage(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__RecordHelpEntryPoint
// Address: 10004540   Size: 18 bytes
// Mangled: ?RecordHelpEntryPoint@Sqm@@YGXPBG@Z
// ==========================================================================
/* void __stdcall Sqm_RecordHelpEntryPoint(unsigned short const *) */

void Sqm_RecordHelpEntryPoint(ushort *param_1)

{
  SqmSession *self;
  
                    /* 0x4540  48  ?RecordHelpEntryPoint@Sqm@@YGXPBG@Z */
  self = SqmSession__Instance();
  SqmSession__RecordHelpEntryPoint(self,param_1);
  return;
}

// ==========================================================================
// Sqm__AddToStream
// Address: 10004560   Size: 18 bytes
// Mangled: ?AddToStream@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm_AddToStream(unsigned long,unsigned long) */

void Sqm_AddToStream(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x4560  15  ?AddToStream@Sqm@@YGXKK@Z */
  self = SqmSession__Instance();
  SqmSession__AddToStream(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__AddToStream
// Address: 10004580   Size: 18 bytes
// Mangled: ?AddToStream@Sqm@@YGXKKK@Z
// ==========================================================================
/* void __stdcall Sqm_AddToStream(unsigned long,unsigned long,unsigned long) */

void Sqm_AddToStream(ulong param_1,ulong param_2,ulong param_3)

{
  SqmSession *self;
  
                    /* 0x4580  16  ?AddToStream@Sqm@@YGXKKK@Z */
  self = SqmSession__Instance();
  SqmSession__AddToStream(self,param_1,param_2,param_3);
  return;
}

// ==========================================================================
// Sqm__AddToStream
// Address: 100045a0   Size: 18 bytes
// Mangled: ?AddToStream@Sqm@@YGXKKKK@Z
// ==========================================================================
/* void __stdcall Sqm_AddToStream(unsigned long,unsigned long,unsigned long,unsigned long) */

void Sqm_AddToStream(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  SqmSession *self;
  
                    /* 0x45a0  17  ?AddToStream@Sqm@@YGXKKKK@Z */
  self = SqmSession__Instance();
  SqmSession__AddToStream(self,param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// Sqm__AddToStream
// Address: 100045c0   Size: 18 bytes
// Mangled: ?AddToStream@Sqm@@YGXKPBU_SQM_STREAM_ENTRY@@I@Z
// ==========================================================================
/* void __stdcall Sqm_AddToStream(unsigned long,struct _SQM_STREAM_ENTRY const *,unsigned int) */

void Sqm_AddToStream(ulong param_1,_SQM_STREAM_ENTRY *param_2,uint param_3)

{
  SqmSession *self;
  
                    /* 0x45c0  19  ?AddToStream@Sqm@@YGXKPBU_SQM_STREAM_ENTRY@@I@Z */
  self = SqmSession__Instance();
  SqmSession__AddToStream(self,param_1,param_2,param_3);
  return;
}

// ==========================================================================
// Sqm__AddToStream
// Address: 100045e0   Size: 18 bytes
// Mangled: ?AddToStream@Sqm@@YGXKPBG@Z
// ==========================================================================
/* void __stdcall Sqm_AddToStream(unsigned long,unsigned short const *) */

void Sqm_AddToStream(ulong param_1,ushort *param_2)

{
  SqmSession *self;
  
                    /* 0x45e0  18  ?AddToStream@Sqm@@YGXKPBG@Z */
  self = SqmSession__Instance();
  SqmSession__AddToStream(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__DeferSetIfMin
// Address: 10004600   Size: 18 bytes
// Mangled: ?DeferSetIfMin@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm_DeferSetIfMin(unsigned long,unsigned long) */

void Sqm_DeferSetIfMin(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x4600  30  ?DeferSetIfMin@Sqm@@YGXKK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferSetIfMin(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__DeferSetIfMax
// Address: 10004620   Size: 18 bytes
// Mangled: ?DeferSetIfMax@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm_DeferSetIfMax(unsigned long,unsigned long) */

void Sqm_DeferSetIfMax(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x4620  29  ?DeferSetIfMax@Sqm@@YGXKK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferSetIfMax(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__DeferAddToAverage
// Address: 10004640   Size: 18 bytes
// Mangled: ?DeferAddToAverage@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm_DeferAddToAverage(unsigned long,unsigned long) */

void Sqm_DeferAddToAverage(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x4640  23  ?DeferAddToAverage@Sqm@@YGXKK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferAddToAverage(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__DeferAddToMedian
// Address: 10004660   Size: 18 bytes
// Mangled: ?DeferAddToMedian@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm_DeferAddToMedian(unsigned long,unsigned long) */

void Sqm_DeferAddToMedian(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x4660  24  ?DeferAddToMedian@Sqm@@YGXKK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferAddToMedian(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__DeferReportMin
// Address: 10004680   Size: 18 bytes
// Mangled: ?DeferReportMin@Sqm@@YGXK@Z
// ==========================================================================
/* void __stdcall Sqm_DeferReportMin(unsigned long) */

void Sqm_DeferReportMin(ulong param_1)

{
  SqmSession *self;
  
                    /* 0x4680  28  ?DeferReportMin@Sqm@@YGXK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferReportMin(self,param_1);
  return;
}

// ==========================================================================
// Sqm__DeferReportMax
// Address: 100046a0   Size: 18 bytes
// Mangled: ?DeferReportMax@Sqm@@YGXK@Z
// ==========================================================================
/* void __stdcall Sqm_DeferReportMax(unsigned long) */

void Sqm_DeferReportMax(ulong param_1)

{
  SqmSession *self;
  
                    /* 0x46a0  26  ?DeferReportMax@Sqm@@YGXK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferReportMax(self,param_1);
  return;
}

// ==========================================================================
// Sqm__DeferReportAverage
// Address: 100046c0   Size: 18 bytes
// Mangled: ?DeferReportAverage@Sqm@@YGXK@Z
// ==========================================================================
/* void __stdcall Sqm_DeferReportAverage(unsigned long) */

void Sqm_DeferReportAverage(ulong param_1)

{
  SqmSession *self;
  
                    /* 0x46c0  25  ?DeferReportAverage@Sqm@@YGXK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferReportAverage(self,param_1);
  return;
}

// ==========================================================================
// Sqm__DeferReportMedian
// Address: 100046e0   Size: 18 bytes
// Mangled: ?DeferReportMedian@Sqm@@YGXK@Z
// ==========================================================================
/* void __stdcall Sqm_DeferReportMedian(unsigned long) */

void Sqm_DeferReportMedian(ulong param_1)

{
  SqmSession *self;
  
                    /* 0x46e0  27  ?DeferReportMedian@Sqm@@YGXK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferReportMedian(self,param_1);
  return;
}

