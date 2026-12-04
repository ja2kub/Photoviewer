// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Sqm
#include "../types.h"

// ==========================================================================
// Sqm::AddToAverage
// Address: 180003420   Size: 42 bytes
// Mangled: ?AddToAverage@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm::AddToAverage(unsigned long,unsigned long) */

void __cdecl Sqm::AddToAverage(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x3420  14  ?AddToAverage@Sqm@@YAXKK@Z */
  this = SqmSession::Instance();
  SqmSession::AddToAverage(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::AddToStream
// Address: 180003480   Size: 42 bytes
// Mangled: ?AddToStream@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm::AddToStream(unsigned long,unsigned long) */

void __cdecl Sqm::AddToStream(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x3480  15  ?AddToStream@Sqm@@YAXKK@Z */
  this = SqmSession::Instance();
  SqmSession::AddToStream(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::AddToStream
// Address: 1800034b0   Size: 58 bytes
// Mangled: ?AddToStream@Sqm@@YAXKKK@Z
// ==========================================================================
/* void __cdecl Sqm::AddToStream(unsigned long,unsigned long,unsigned long) */

void __cdecl Sqm::AddToStream(ulong param_1,ulong param_2,ulong param_3)

{
  SqmSession *this;
  
                    /* 0x34b0  16  ?AddToStream@Sqm@@YAXKKK@Z */
  this = SqmSession::Instance();
  SqmSession::AddToStream(this,param_1,param_2,param_3);
  return;
}

// ==========================================================================
// Sqm::AddToStream
// Address: 1800034f0   Size: 76 bytes
// Mangled: ?AddToStream@Sqm@@YAXKKKK@Z
// ==========================================================================
/* void __cdecl Sqm::AddToStream(unsigned long,unsigned long,unsigned long,unsigned long) */

void __cdecl Sqm::AddToStream(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  SqmSession *this;
  
                    /* 0x34f0  17  ?AddToStream@Sqm@@YAXKKKK@Z */
  this = SqmSession::Instance();
  SqmSession::AddToStream(this,param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// Sqm::AddToStream
// Address: 180003550   Size: 43 bytes
// Mangled: ?AddToStream@Sqm@@YAXKPEBG@Z
// ==========================================================================
/* void __cdecl Sqm::AddToStream(unsigned long,unsigned short const * __ptr64) */

void __cdecl Sqm::AddToStream(ulong param_1,ushort *param_2)

{
  SqmSession *this;
  
                    /* 0x3550  18  ?AddToStream@Sqm@@YAXKPEBG@Z */
  this = SqmSession::Instance();
  SqmSession::AddToStream(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::AddToStream
// Address: 180003590   Size: 59 bytes
// Mangled: ?AddToStream@Sqm@@YAXKPEBU_SQM_STREAM_ENTRY@@_K@Z
// ==========================================================================
/* void __cdecl Sqm::AddToStream(unsigned long,struct _SQM_STREAM_ENTRY const * __ptr64,unsigned
   __int64) */

void __cdecl Sqm::AddToStream(ulong param_1,_SQM_STREAM_ENTRY *param_2,__uint64 param_3)

{
  SqmSession *this;
  
                    /* 0x3590  19  ?AddToStream@Sqm@@YAXKPEBU_SQM_STREAM_ENTRY@@_K@Z */
  this = SqmSession::Instance();
  SqmSession::AddToStream(this,param_1,param_2,param_3);
  return;
}

// ==========================================================================
// Sqm::DeferAddToAverage
// Address: 180003800   Size: 42 bytes
// Mangled: ?DeferAddToAverage@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm::DeferAddToAverage(unsigned long,unsigned long) */

void __cdecl Sqm::DeferAddToAverage(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x3800  23  ?DeferAddToAverage@Sqm@@YAXKK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferAddToAverage(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::DeferAddToMedian
// Address: 180003930   Size: 42 bytes
// Mangled: ?DeferAddToMedian@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm::DeferAddToMedian(unsigned long,unsigned long) */

void __cdecl Sqm::DeferAddToMedian(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x3930  24  ?DeferAddToMedian@Sqm@@YAXKK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferAddToMedian(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::DeferReportAverage
// Address: 180003ab0   Size: 28 bytes
// Mangled: ?DeferReportAverage@Sqm@@YAXK@Z
// ==========================================================================
/* void __cdecl Sqm::DeferReportAverage(unsigned long) */

void __cdecl Sqm::DeferReportAverage(ulong param_1)

{
  SqmSession *this;
  
                    /* 0x3ab0  25  ?DeferReportAverage@Sqm@@YAXK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferReportAverage(this,param_1);
  return;
}

// ==========================================================================
// Sqm::DeferReportMax
// Address: 180003c00   Size: 28 bytes
// Mangled: ?DeferReportMax@Sqm@@YAXK@Z
// ==========================================================================
/* void __cdecl Sqm::DeferReportMax(unsigned long) */

void __cdecl Sqm::DeferReportMax(ulong param_1)

{
  SqmSession *this;
  
                    /* 0x3c00  26  ?DeferReportMax@Sqm@@YAXK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferReportMax(this,param_1);
  return;
}

// ==========================================================================
// Sqm::DeferReportMedian
// Address: 180003c40   Size: 28 bytes
// Mangled: ?DeferReportMedian@Sqm@@YAXK@Z
// ==========================================================================
/* void __cdecl Sqm::DeferReportMedian(unsigned long) */

void __cdecl Sqm::DeferReportMedian(ulong param_1)

{
  SqmSession *this;
  
                    /* 0x3c40  27  ?DeferReportMedian@Sqm@@YAXK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferReportMedian(this,param_1);
  return;
}

// ==========================================================================
// Sqm::DeferReportMin
// Address: 180003ec0   Size: 28 bytes
// Mangled: ?DeferReportMin@Sqm@@YAXK@Z
// ==========================================================================
/* void __cdecl Sqm::DeferReportMin(unsigned long) */

void __cdecl Sqm::DeferReportMin(ulong param_1)

{
  SqmSession *this;
  
                    /* 0x3ec0  28  ?DeferReportMin@Sqm@@YAXK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferReportMin(this,param_1);
  return;
}

// ==========================================================================
// Sqm::DeferSetIfMax
// Address: 180003fc0   Size: 42 bytes
// Mangled: ?DeferSetIfMax@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm::DeferSetIfMax(unsigned long,unsigned long) */

void __cdecl Sqm::DeferSetIfMax(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x3fc0  29  ?DeferSetIfMax@Sqm@@YAXKK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferSetIfMax(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::DeferSetIfMin
// Address: 180004010   Size: 42 bytes
// Mangled: ?DeferSetIfMin@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm::DeferSetIfMin(unsigned long,unsigned long) */

void __cdecl Sqm::DeferSetIfMin(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x4010  30  ?DeferSetIfMin@Sqm@@YAXKK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferSetIfMin(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::Increment
// Address: 1800049a0   Size: 42 bytes
// Mangled: ?Increment@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm::Increment(unsigned long,unsigned long) */

void __cdecl Sqm::Increment(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x49a0  38  ?Increment@Sqm@@YAXKK@Z */
  this = SqmSession::Instance();
  SqmSession::Increment(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::IsEnabled
// Address: 180004d40   Size: 20 bytes
// Mangled: ?IsEnabled@Sqm@@YA_NXZ
// ==========================================================================
/* bool __cdecl Sqm::IsEnabled(void) */

bool __cdecl Sqm::IsEnabled(void)

{
  SqmSession *pSVar1;
  
                    /* 0x4d40  42  ?IsEnabled@Sqm@@YA_NXZ */
  pSVar1 = SqmSession::Instance();
  return (bool)*(undefined1 *)((longlong)&pSVar1->field_0x90 + 1);
}

// ==========================================================================
// Sqm::IsStreamTimerActive
// Address: 180004d60   Size: 42 bytes
// Mangled: ?IsStreamTimerActive@Sqm@@YA_NKK@Z
// ==========================================================================
/* bool __cdecl Sqm::IsStreamTimerActive(unsigned long,unsigned long) */

bool __cdecl Sqm::IsStreamTimerActive(ulong param_1,ulong param_2)

{
  bool bVar1;
  SqmSession *this;
  
                    /* 0x4d60  43  ?IsStreamTimerActive@Sqm@@YA_NKK@Z */
  this = SqmSession::Instance();
  bVar1 = SqmSession::IsStreamTimerActive(this,param_1,param_2);
  return bVar1;
}

// ==========================================================================
// Sqm::PauseTimer
// Address: 180005460   Size: 28 bytes
// Mangled: ?PauseTimer@Sqm@@YAXK@Z
// ==========================================================================
/* void __cdecl Sqm::PauseTimer(unsigned long) */

void __cdecl Sqm::PauseTimer(ulong param_1)

{
  SqmSession *this;
  
                    /* 0x5460  47  ?PauseTimer@Sqm@@YAXK@Z */
  this = SqmSession::Instance();
  SqmSession::PauseTimer(this,param_1);
  return;
}

// ==========================================================================
// Sqm::RecordHelpEntryPoint
// Address: 1800059e0   Size: 30 bytes
// Mangled: ?RecordHelpEntryPoint@Sqm@@YAXPEBG@Z
// ==========================================================================
/* void __cdecl Sqm::RecordHelpEntryPoint(unsigned short const * __ptr64) */

void __cdecl Sqm::RecordHelpEntryPoint(ushort *param_1)

{
  SqmSession *this;
  
                    /* 0x59e0  48  ?RecordHelpEntryPoint@Sqm@@YAXPEBG@Z */
  this = SqmSession::Instance();
  SqmSession::RecordHelpEntryPoint(this,param_1);
  return;
}

// ==========================================================================
// Sqm::Set
// Address: 180006790   Size: 42 bytes
// Mangled: ?Set@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm::Set(unsigned long,unsigned long) */

void __cdecl Sqm::Set(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x6790  50  ?Set@Sqm@@YAXKK@Z */
  this = SqmSession::Instance();
  SqmSession::Set(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::SetIfMax
// Address: 180006a70   Size: 42 bytes
// Mangled: ?SetIfMax@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm::SetIfMax(unsigned long,unsigned long) */

void __cdecl Sqm::SetIfMax(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x6a70  51  ?SetIfMax@Sqm@@YAXKK@Z */
  this = SqmSession::Instance();
  SqmSession::SetIfMax(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::SetIfMin
// Address: 180006ad0   Size: 42 bytes
// Mangled: ?SetIfMin@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm::SetIfMin(unsigned long,unsigned long) */

void __cdecl Sqm::SetIfMin(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x6ad0  52  ?SetIfMin@Sqm@@YAXKK@Z */
  this = SqmSession::Instance();
  SqmSession::SetIfMin(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::SetStreamTimerData
// Address: 180006b30   Size: 77 bytes
// Mangled: ?SetStreamTimerData@Sqm@@YAXKKPEBU_SQM_STREAM_ENTRY@@_K@Z
// ==========================================================================
/* void __cdecl Sqm::SetStreamTimerData(unsigned long,unsigned long,struct _SQM_STREAM_ENTRY const *
   __ptr64,unsigned __int64) */

void __cdecl
Sqm::SetStreamTimerData(ulong param_1,ulong param_2,_SQM_STREAM_ENTRY *param_3,__uint64 param_4)

{
  SqmSession *this;
  
                    /* 0x6b30  53  ?SetStreamTimerData@Sqm@@YAXKKPEBU_SQM_STREAM_ENTRY@@_K@Z */
  this = SqmSession::Instance();
  SqmSession::SetStreamTimerData(this,param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// Sqm::StartStreamTimer
// Address: 180006d10   Size: 42 bytes
// Mangled: ?StartStreamTimer@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm::StartStreamTimer(unsigned long,unsigned long) */

void __cdecl Sqm::StartStreamTimer(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x6d10  54  ?StartStreamTimer@Sqm@@YAXKK@Z */
  this = SqmSession::Instance();
  SqmSession::StartStreamTimer(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::StartTimer
// Address: 180006e80   Size: 28 bytes
// Mangled: ?StartTimer@Sqm@@YAXK@Z
// ==========================================================================
/* void __cdecl Sqm::StartTimer(unsigned long) */

void __cdecl Sqm::StartTimer(ulong param_1)

{
  SqmSession *this;
  
                    /* 0x6e80  55  ?StartTimer@Sqm@@YAXK@Z */
  this = SqmSession::Instance();
  SqmSession::StartTimer(this,param_1);
  return;
}

// ==========================================================================
// Sqm::StopStreamTimer
// Address: 180006fb0   Size: 42 bytes
// Mangled: ?StopStreamTimer@Sqm@@YAXKK@Z
// ==========================================================================
/* void __cdecl Sqm::StopStreamTimer(unsigned long,unsigned long) */

void __cdecl Sqm::StopStreamTimer(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x6fb0  56  ?StopStreamTimer@Sqm@@YAXKK@Z */
  this = SqmSession::Instance();
  SqmSession::StopStreamTimer(this,param_1,param_2);
  return;
}

