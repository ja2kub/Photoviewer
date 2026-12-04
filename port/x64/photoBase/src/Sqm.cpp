// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Sqm
#include "../types.h"

// ==========================================================================
// Sqm__AddToAverage
// Address: 180003420   Size: 42 bytes
// Mangled: ?AddToAverage@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm__AddToAverage(unsigned long,unsigned long) */

void __cdecl Sqm__AddToAverage(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x3420  14  ?AddToAverage@Sqm@@YAXKK@Z */
  self = SqmSession__Instance();
  SqmSession__AddToAverage(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__AddToStream
// Address: 180003480   Size: 42 bytes
// Mangled: ?AddToStream@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm__AddToStream(unsigned long,unsigned long) */

void __cdecl Sqm__AddToStream(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x3480  15  ?AddToStream@Sqm@@YAXKK@Z */
  self = SqmSession__Instance();
  SqmSession__AddToStream(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__AddToStream
// Address: 1800034b0   Size: 58 bytes
// Mangled: ?AddToStream@Sqm@@YAXKKK@Z
// ==========================================================================
/* void __cdecl Sqm__AddToStream(unsigned long,unsigned long,unsigned long) */

void __cdecl Sqm__AddToStream(ulong param_1,ulong param_2,ulong param_3)

{
  SqmSession *self;
  
                    /* 0x34b0  16  ?AddToStream@Sqm@@YAXKKK@Z */
  self = SqmSession__Instance();
  SqmSession__AddToStream(self,param_1,param_2,param_3);
  return;
}

// ==========================================================================
// Sqm__AddToStream
// Address: 1800034f0   Size: 76 bytes
// Mangled: ?AddToStream@Sqm@@YAXKKKK@Z
// ==========================================================================
/* void __cdecl Sqm__AddToStream(unsigned long,unsigned long,unsigned long,unsigned long) */

void __cdecl Sqm__AddToStream(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  SqmSession *self;
  
                    /* 0x34f0  17  ?AddToStream@Sqm@@YAXKKKK@Z */
  self = SqmSession__Instance();
  SqmSession__AddToStream(self,param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// Sqm__AddToStream
// Address: 180003550   Size: 43 bytes
// Mangled: ?AddToStream@Sqm@@YAXKPEBG@Z
// ==========================================================================
/* void __cdecl Sqm__AddToStream(unsigned long,unsigned short const * __ptr64) */

void __cdecl Sqm__AddToStream(ulong param_1,ushort *param_2)

{
  SqmSession *self;
  
                    /* 0x3550  18  ?AddToStream@Sqm@@YAXKPEBG@Z */
  self = SqmSession__Instance();
  SqmSession__AddToStream(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__AddToStream
// Address: 180003590   Size: 59 bytes
// Mangled: ?AddToStream@Sqm@@YAXKPEBU_SQM_STREAM_ENTRY@@_K@Z
// ==========================================================================
/* void __cdecl Sqm__AddToStream(unsigned long,struct _SQM_STREAM_ENTRY const * __ptr64,unsigned
   __int64) */

void __cdecl Sqm__AddToStream(ulong param_1,_SQM_STREAM_ENTRY *param_2,__uint64 param_3)

{
  SqmSession *self;
  
                    /* 0x3590  19  ?AddToStream@Sqm@@YAXKPEBU_SQM_STREAM_ENTRY@@_K@Z */
  self = SqmSession__Instance();
  SqmSession__AddToStream(self,param_1,param_2,param_3);
  return;
}

// ==========================================================================
// Sqm__DeferAddToAverage
// Address: 180003800   Size: 42 bytes
// Mangled: ?DeferAddToAverage@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm__DeferAddToAverage(unsigned long,unsigned long) */

void __cdecl Sqm__DeferAddToAverage(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x3800  23  ?DeferAddToAverage@Sqm@@YAXKK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferAddToAverage(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__DeferAddToMedian
// Address: 180003930   Size: 42 bytes
// Mangled: ?DeferAddToMedian@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm__DeferAddToMedian(unsigned long,unsigned long) */

void __cdecl Sqm__DeferAddToMedian(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x3930  24  ?DeferAddToMedian@Sqm@@YAXKK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferAddToMedian(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__DeferReportAverage
// Address: 180003ab0   Size: 28 bytes
// Mangled: ?DeferReportAverage@Sqm@@YAXK@Z
// ==========================================================================
/* void __cdecl Sqm__DeferReportAverage(unsigned long) */

void __cdecl Sqm__DeferReportAverage(ulong param_1)

{
  SqmSession *self;
  
                    /* 0x3ab0  25  ?DeferReportAverage@Sqm@@YAXK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferReportAverage(self,param_1);
  return;
}

// ==========================================================================
// Sqm__DeferReportMax
// Address: 180003c00   Size: 28 bytes
// Mangled: ?DeferReportMax@Sqm@@YAXK@Z
// ==========================================================================
/* void __cdecl Sqm__DeferReportMax(unsigned long) */

void __cdecl Sqm__DeferReportMax(ulong param_1)

{
  SqmSession *self;
  
                    /* 0x3c00  26  ?DeferReportMax@Sqm@@YAXK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferReportMax(self,param_1);
  return;
}

// ==========================================================================
// Sqm__DeferReportMedian
// Address: 180003c40   Size: 28 bytes
// Mangled: ?DeferReportMedian@Sqm@@YAXK@Z
// ==========================================================================
/* void __cdecl Sqm__DeferReportMedian(unsigned long) */

void __cdecl Sqm__DeferReportMedian(ulong param_1)

{
  SqmSession *self;
  
                    /* 0x3c40  27  ?DeferReportMedian@Sqm@@YAXK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferReportMedian(self,param_1);
  return;
}

// ==========================================================================
// Sqm__DeferReportMin
// Address: 180003ec0   Size: 28 bytes
// Mangled: ?DeferReportMin@Sqm@@YAXK@Z
// ==========================================================================
/* void __cdecl Sqm__DeferReportMin(unsigned long) */

void __cdecl Sqm__DeferReportMin(ulong param_1)

{
  SqmSession *self;
  
                    /* 0x3ec0  28  ?DeferReportMin@Sqm@@YAXK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferReportMin(self,param_1);
  return;
}

// ==========================================================================
// Sqm__DeferSetIfMax
// Address: 180003fc0   Size: 42 bytes
// Mangled: ?DeferSetIfMax@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm__DeferSetIfMax(unsigned long,unsigned long) */

void __cdecl Sqm__DeferSetIfMax(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x3fc0  29  ?DeferSetIfMax@Sqm@@YAXKK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferSetIfMax(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__DeferSetIfMin
// Address: 180004010   Size: 42 bytes
// Mangled: ?DeferSetIfMin@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm__DeferSetIfMin(unsigned long,unsigned long) */

void __cdecl Sqm__DeferSetIfMin(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x4010  30  ?DeferSetIfMin@Sqm@@YAXKK@Z */
  self = SqmSession__Instance();
  SqmSession__DeferSetIfMin(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__Increment
// Address: 1800049a0   Size: 42 bytes
// Mangled: ?Increment@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm__Increment(unsigned long,unsigned long) */

void __cdecl Sqm__Increment(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x49a0  38  ?Increment@Sqm@@YAXKK@Z */
  self = SqmSession__Instance();
  SqmSession__Increment(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__IsEnabled
// Address: 180004d40   Size: 20 bytes
// Mangled: ?IsEnabled@Sqm@@YA_NXZ
// ==========================================================================
/* bool __cdecl Sqm__IsEnabled(void) */

bool __cdecl Sqm__IsEnabled(void)

{
  SqmSession *pSVar1;
  
                    /* 0x4d40  42  ?IsEnabled@Sqm@@YA_NXZ */
  pSVar1 = SqmSession__Instance();
  return (bool)*(undefined1 *)((longlong)&pSVar1->field_0x90 + 1);
}

// ==========================================================================
// Sqm__IsStreamTimerActive
// Address: 180004d60   Size: 42 bytes
// Mangled: ?IsStreamTimerActive@Sqm@@YA_NKK@Z
// ==========================================================================
/* bool __cdecl Sqm__IsStreamTimerActive(unsigned long,unsigned long) */

bool __cdecl Sqm__IsStreamTimerActive(ulong param_1,ulong param_2)

{
  bool bVar1;
  SqmSession *self;
  
                    /* 0x4d60  43  ?IsStreamTimerActive@Sqm@@YA_NKK@Z */
  self = SqmSession__Instance();
  bVar1 = SqmSession__IsStreamTimerActive(self,param_1,param_2);
  return bVar1;
}

// ==========================================================================
// Sqm__PauseTimer
// Address: 180005460   Size: 28 bytes
// Mangled: ?PauseTimer@Sqm@@YAXK@Z
// ==========================================================================
/* void __cdecl Sqm__PauseTimer(unsigned long) */

void __cdecl Sqm__PauseTimer(ulong param_1)

{
  SqmSession *self;
  
                    /* 0x5460  47  ?PauseTimer@Sqm@@YAXK@Z */
  self = SqmSession__Instance();
  SqmSession__PauseTimer(self,param_1);
  return;
}

// ==========================================================================
// Sqm__RecordHelpEntryPoint
// Address: 1800059e0   Size: 30 bytes
// Mangled: ?RecordHelpEntryPoint@Sqm@@YAXPEBG@Z
// ==========================================================================
/* void __cdecl Sqm__RecordHelpEntryPoint(unsigned short const * __ptr64) */

void __cdecl Sqm__RecordHelpEntryPoint(ushort *param_1)

{
  SqmSession *self;
  
                    /* 0x59e0  48  ?RecordHelpEntryPoint@Sqm@@YAXPEBG@Z */
  self = SqmSession__Instance();
  SqmSession__RecordHelpEntryPoint(self,param_1);
  return;
}

// ==========================================================================
// Sqm__Set
// Address: 180006790   Size: 42 bytes
// Mangled: ?Set@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm__Set(unsigned long,unsigned long) */

void __cdecl Sqm__Set(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x6790  50  ?Set@Sqm@@YAXKK@Z */
  self = SqmSession__Instance();
  SqmSession__Set(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__SetIfMax
// Address: 180006a70   Size: 42 bytes
// Mangled: ?SetIfMax@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm__SetIfMax(unsigned long,unsigned long) */

void __cdecl Sqm__SetIfMax(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x6a70  51  ?SetIfMax@Sqm@@YAXKK@Z */
  self = SqmSession__Instance();
  SqmSession__SetIfMax(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__SetIfMin
// Address: 180006ad0   Size: 42 bytes
// Mangled: ?SetIfMin@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm__SetIfMin(unsigned long,unsigned long) */

void __cdecl Sqm__SetIfMin(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x6ad0  52  ?SetIfMin@Sqm@@YAXKK@Z */
  self = SqmSession__Instance();
  SqmSession__SetIfMin(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__SetStreamTimerData
// Address: 180006b30   Size: 77 bytes
// Mangled: ?SetStreamTimerData@Sqm@@YAXKKPEBU_SQM_STREAM_ENTRY@@_K@Z
// ==========================================================================
/* void __cdecl Sqm__SetStreamTimerData(unsigned long,unsigned long,struct _SQM_STREAM_ENTRY const *
   __ptr64,unsigned __int64) */

void __cdecl
Sqm__SetStreamTimerData(ulong param_1,ulong param_2,_SQM_STREAM_ENTRY *param_3,__uint64 param_4)

{
  SqmSession *self;
  
                    /* 0x6b30  53  ?SetStreamTimerData@Sqm@@YAXKKPEBU_SQM_STREAM_ENTRY@@_K@Z */
  self = SqmSession__Instance();
  SqmSession__SetStreamTimerData(self,param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// Sqm__StartStreamTimer
// Address: 180006d10   Size: 42 bytes
// Mangled: ?StartStreamTimer@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm__StartStreamTimer(unsigned long,unsigned long) */

void __cdecl Sqm__StartStreamTimer(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x6d10  54  ?StartStreamTimer@Sqm@@YAXKK@Z */
  self = SqmSession__Instance();
  SqmSession__StartStreamTimer(self,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm__StartTimer
// Address: 180006e80   Size: 28 bytes
// Mangled: ?StartTimer@Sqm@@YAXK@Z
// ==========================================================================
/* void __cdecl Sqm__StartTimer(unsigned long) */

void __cdecl Sqm__StartTimer(ulong param_1)

{
  SqmSession *self;
  
                    /* 0x6e80  55  ?StartTimer@Sqm@@YAXK@Z */
  self = SqmSession__Instance();
  SqmSession__StartTimer(self,param_1);
  return;
}

// ==========================================================================
// Sqm__StopStreamTimer
// Address: 180006fb0   Size: 42 bytes
// Mangled: ?StopStreamTimer@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm__StopStreamTimer(unsigned long,unsigned long) */

void __cdecl Sqm__StopStreamTimer(ulong param_1,ulong param_2)

{
  SqmSession *self;
  
                    /* 0x6fb0  56  ?StopStreamTimer@Sqm@@YAXKK@Z */
  self = SqmSession__Instance();
  SqmSession__StopStreamTimer(self,param_1,param_2);
  return;
}

