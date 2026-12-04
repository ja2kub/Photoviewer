// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Sqm
#include "../types.h"

// ==========================================================================
// Sqm::IsEnabled
// Address: 100043d0   Size: 9 bytes
// Mangled: ?IsEnabled@Sqm@@YG_NXZ
// ==========================================================================
/* bool __stdcall Sqm::IsEnabled(void) */

bool Sqm::IsEnabled(void)

{
  SqmSession *pSVar1;
  
                    /* 0x43d0  42  ?IsEnabled@Sqm@@YG_NXZ */
  pSVar1 = SqmSession::Instance();
  return (bool)*(undefined1 *)((int)&pSVar1->field_0x60 + 1);
}

// ==========================================================================
// Sqm::StartTimer
// Address: 100043e0   Size: 18 bytes
// Mangled: ?StartTimer@Sqm@@YGXK@Z
// ==========================================================================
/* void __stdcall Sqm::StartTimer(unsigned long) */

void Sqm::StartTimer(ulong param_1)

{
  SqmSession *this;
  
                    /* 0x43e0  55  ?StartTimer@Sqm@@YGXK@Z */
  this = SqmSession::Instance();
  SqmSession::StartTimer(this,param_1);
  return;
}

// ==========================================================================
// Sqm::PauseTimer
// Address: 10004400   Size: 18 bytes
// Mangled: ?PauseTimer@Sqm@@YGXK@Z
// ==========================================================================
/* void __stdcall Sqm::PauseTimer(unsigned long) */

void Sqm::PauseTimer(ulong param_1)

{
  SqmSession *this;
  
                    /* 0x4400  47  ?PauseTimer@Sqm@@YGXK@Z */
  this = SqmSession::Instance();
  SqmSession::PauseTimer(this,param_1);
  return;
}

// ==========================================================================
// Sqm::StartStreamTimer
// Address: 10004420   Size: 18 bytes
// Mangled: ?StartStreamTimer@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm::StartStreamTimer(unsigned long,unsigned long) */

void Sqm::StartStreamTimer(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x4420  54  ?StartStreamTimer@Sqm@@YGXKK@Z */
  this = SqmSession::Instance();
  SqmSession::StartStreamTimer(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::StopStreamTimer
// Address: 10004440   Size: 18 bytes
// Mangled: ?StopStreamTimer@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm::StopStreamTimer(unsigned long,unsigned long) */

void Sqm::StopStreamTimer(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x4440  56  ?StopStreamTimer@Sqm@@YGXKK@Z */
  this = SqmSession::Instance();
  SqmSession::StopStreamTimer(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::IsStreamTimerActive
// Address: 10004460   Size: 18 bytes
// Mangled: ?IsStreamTimerActive@Sqm@@YG_NKK@Z
// ==========================================================================
/* bool __stdcall Sqm::IsStreamTimerActive(unsigned long,unsigned long) */

bool Sqm::IsStreamTimerActive(ulong param_1,ulong param_2)

{
  bool bVar1;
  SqmSession *this;
  
                    /* 0x4460  43  ?IsStreamTimerActive@Sqm@@YG_NKK@Z */
  this = SqmSession::Instance();
  bVar1 = SqmSession::IsStreamTimerActive(this,param_1,param_2);
  return bVar1;
}

// ==========================================================================
// Sqm::SetStreamTimerData
// Address: 10004480   Size: 18 bytes
// Mangled: ?SetStreamTimerData@Sqm@@YGXKKPBU_SQM_STREAM_ENTRY@@I@Z
// ==========================================================================
/* void __stdcall Sqm::SetStreamTimerData(unsigned long,unsigned long,struct _SQM_STREAM_ENTRY const
   *,unsigned int) */

void Sqm::SetStreamTimerData(ulong param_1,ulong param_2,_SQM_STREAM_ENTRY *param_3,uint param_4)

{
  SqmSession *this;
  
                    /* 0x4480  53  ?SetStreamTimerData@Sqm@@YGXKKPBU_SQM_STREAM_ENTRY@@I@Z */
  this = SqmSession::Instance();
  SqmSession::SetStreamTimerData(this,param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// Sqm::Set
// Address: 100044a0   Size: 18 bytes
// Mangled: ?Set@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm::Set(unsigned long,unsigned long) */

void Sqm::Set(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x44a0  50  ?Set@Sqm@@YGXKK@Z */
  this = SqmSession::Instance();
  SqmSession::Set(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::SetIfMin
// Address: 100044c0   Size: 18 bytes
// Mangled: ?SetIfMin@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm::SetIfMin(unsigned long,unsigned long) */

void Sqm::SetIfMin(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x44c0  52  ?SetIfMin@Sqm@@YGXKK@Z */
  this = SqmSession::Instance();
  SqmSession::SetIfMin(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::SetIfMax
// Address: 100044e0   Size: 18 bytes
// Mangled: ?SetIfMax@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm::SetIfMax(unsigned long,unsigned long) */

void Sqm::SetIfMax(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x44e0  51  ?SetIfMax@Sqm@@YGXKK@Z */
  this = SqmSession::Instance();
  SqmSession::SetIfMax(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::Increment
// Address: 10004500   Size: 18 bytes
// Mangled: ?Increment@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm::Increment(unsigned long,unsigned long) */

void Sqm::Increment(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x4500  38  ?Increment@Sqm@@YGXKK@Z */
  this = SqmSession::Instance();
  SqmSession::Increment(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::AddToAverage
// Address: 10004520   Size: 18 bytes
// Mangled: ?AddToAverage@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm::AddToAverage(unsigned long,unsigned long) */

void Sqm::AddToAverage(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x4520  14  ?AddToAverage@Sqm@@YGXKK@Z */
  this = SqmSession::Instance();
  SqmSession::AddToAverage(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::RecordHelpEntryPoint
// Address: 10004540   Size: 18 bytes
// Mangled: ?RecordHelpEntryPoint@Sqm@@YGXPBG@Z
// ==========================================================================
/* void __stdcall Sqm::RecordHelpEntryPoint(unsigned short const *) */

void Sqm::RecordHelpEntryPoint(ushort *param_1)

{
  SqmSession *this;
  
                    /* 0x4540  48  ?RecordHelpEntryPoint@Sqm@@YGXPBG@Z */
  this = SqmSession::Instance();
  SqmSession::RecordHelpEntryPoint(this,param_1);
  return;
}

// ==========================================================================
// Sqm::AddToStream
// Address: 10004560   Size: 18 bytes
// Mangled: ?AddToStream@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm::AddToStream(unsigned long,unsigned long) */

void Sqm::AddToStream(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x4560  15  ?AddToStream@Sqm@@YGXKK@Z */
  this = SqmSession::Instance();
  SqmSession::AddToStream(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::AddToStream
// Address: 10004580   Size: 18 bytes
// Mangled: ?AddToStream@Sqm@@YGXKKK@Z
// ==========================================================================
/* void __stdcall Sqm::AddToStream(unsigned long,unsigned long,unsigned long) */

void Sqm::AddToStream(ulong param_1,ulong param_2,ulong param_3)

{
  SqmSession *this;
  
                    /* 0x4580  16  ?AddToStream@Sqm@@YGXKKK@Z */
  this = SqmSession::Instance();
  SqmSession::AddToStream(this,param_1,param_2,param_3);
  return;
}

// ==========================================================================
// Sqm::AddToStream
// Address: 100045a0   Size: 18 bytes
// Mangled: ?AddToStream@Sqm@@YGXKKKK@Z
// ==========================================================================
/* void __stdcall Sqm::AddToStream(unsigned long,unsigned long,unsigned long,unsigned long) */

void Sqm::AddToStream(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  SqmSession *this;
  
                    /* 0x45a0  17  ?AddToStream@Sqm@@YGXKKKK@Z */
  this = SqmSession::Instance();
  SqmSession::AddToStream(this,param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// Sqm::AddToStream
// Address: 100045c0   Size: 18 bytes
// Mangled: ?AddToStream@Sqm@@YGXKPBU_SQM_STREAM_ENTRY@@I@Z
// ==========================================================================
/* void __stdcall Sqm::AddToStream(unsigned long,struct _SQM_STREAM_ENTRY const *,unsigned int) */

void Sqm::AddToStream(ulong param_1,_SQM_STREAM_ENTRY *param_2,uint param_3)

{
  SqmSession *this;
  
                    /* 0x45c0  19  ?AddToStream@Sqm@@YGXKPBU_SQM_STREAM_ENTRY@@I@Z */
  this = SqmSession::Instance();
  SqmSession::AddToStream(this,param_1,param_2,param_3);
  return;
}

// ==========================================================================
// Sqm::AddToStream
// Address: 100045e0   Size: 18 bytes
// Mangled: ?AddToStream@Sqm@@YGXKPBG@Z
// ==========================================================================
/* void __stdcall Sqm::AddToStream(unsigned long,unsigned short const *) */

void Sqm::AddToStream(ulong param_1,ushort *param_2)

{
  SqmSession *this;
  
                    /* 0x45e0  18  ?AddToStream@Sqm@@YGXKPBG@Z */
  this = SqmSession::Instance();
  SqmSession::AddToStream(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::DeferSetIfMin
// Address: 10004600   Size: 18 bytes
// Mangled: ?DeferSetIfMin@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm::DeferSetIfMin(unsigned long,unsigned long) */

void Sqm::DeferSetIfMin(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x4600  30  ?DeferSetIfMin@Sqm@@YGXKK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferSetIfMin(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::DeferSetIfMax
// Address: 10004620   Size: 18 bytes
// Mangled: ?DeferSetIfMax@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm::DeferSetIfMax(unsigned long,unsigned long) */

void Sqm::DeferSetIfMax(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x4620  29  ?DeferSetIfMax@Sqm@@YGXKK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferSetIfMax(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::DeferAddToAverage
// Address: 10004640   Size: 18 bytes
// Mangled: ?DeferAddToAverage@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm::DeferAddToAverage(unsigned long,unsigned long) */

void Sqm::DeferAddToAverage(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x4640  23  ?DeferAddToAverage@Sqm@@YGXKK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferAddToAverage(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::DeferAddToMedian
// Address: 10004660   Size: 18 bytes
// Mangled: ?DeferAddToMedian@Sqm@@YGXKK@Z
// ==========================================================================
/* void __stdcall Sqm::DeferAddToMedian(unsigned long,unsigned long) */

void Sqm::DeferAddToMedian(ulong param_1,ulong param_2)

{
  SqmSession *this;
  
                    /* 0x4660  24  ?DeferAddToMedian@Sqm@@YGXKK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferAddToMedian(this,param_1,param_2);
  return;
}

// ==========================================================================
// Sqm::DeferReportMin
// Address: 10004680   Size: 18 bytes
// Mangled: ?DeferReportMin@Sqm@@YGXK@Z
// ==========================================================================
/* void __stdcall Sqm::DeferReportMin(unsigned long) */

void Sqm::DeferReportMin(ulong param_1)

{
  SqmSession *this;
  
                    /* 0x4680  28  ?DeferReportMin@Sqm@@YGXK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferReportMin(this,param_1);
  return;
}

// ==========================================================================
// Sqm::DeferReportMax
// Address: 100046a0   Size: 18 bytes
// Mangled: ?DeferReportMax@Sqm@@YGXK@Z
// ==========================================================================
/* void __stdcall Sqm::DeferReportMax(unsigned long) */

void Sqm::DeferReportMax(ulong param_1)

{
  SqmSession *this;
  
                    /* 0x46a0  26  ?DeferReportMax@Sqm@@YGXK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferReportMax(this,param_1);
  return;
}

// ==========================================================================
// Sqm::DeferReportAverage
// Address: 100046c0   Size: 18 bytes
// Mangled: ?DeferReportAverage@Sqm@@YGXK@Z
// ==========================================================================
/* void __stdcall Sqm::DeferReportAverage(unsigned long) */

void Sqm::DeferReportAverage(ulong param_1)

{
  SqmSession *this;
  
                    /* 0x46c0  25  ?DeferReportAverage@Sqm@@YGXK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferReportAverage(this,param_1);
  return;
}

// ==========================================================================
// Sqm::DeferReportMedian
// Address: 100046e0   Size: 18 bytes
// Mangled: ?DeferReportMedian@Sqm@@YGXK@Z
// ==========================================================================
/* void __stdcall Sqm::DeferReportMedian(unsigned long) */

void Sqm::DeferReportMedian(ulong param_1)

{
  SqmSession *this;
  
                    /* 0x46e0  27  ?DeferReportMedian@Sqm@@YGXK@Z */
  this = SqmSession::Instance();
  SqmSession::DeferReportMedian(this,param_1);
  return;
}

