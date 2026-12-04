// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WPP::PrivateAutoPerfTrace
#include "../types.h"

// ==========================================================================
// WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
// Address: 180035950   Size: 67 bytes
// Mangled: ??0PrivateAutoPerfTrace@WPP@@QEAA@_KPEBU_GUID@@K@Z
// ==========================================================================
/* public: __cdecl WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace(unsigned __int64,struct _GUID
   const * __ptr64,unsigned long) __ptr64 */

PrivateAutoPerfTrace * __thiscall
WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
          (PrivateAutoPerfTrace *this,__uint64 param_1,_GUID *param_2,ulong param_3)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  this->field_0x8 = &PIX_PHOTOVIEWER_PERF_TRACE_GUID;
  *(ulong *)&this->field_0x10 = param_3;
  this->field_0x18 = param_1;
  if (param_1 != 0) {
    PrivateTraceEvent((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,param_3,param_1,'\x01');
  }
  return this;
}

// ==========================================================================
// WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace
// Address: 1800365dc   Size: 43 bytes
// Mangled: ??1PrivateAutoPerfTrace@WPP@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(void) __ptr64 */

void __thiscall WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(PrivateAutoPerfTrace *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if (this->field_0x18 != 0) {
    PrivateTraceEvent((_GUID *)this->field_0x8,*(ulong *)&this->field_0x10,this->field_0x18,'\x02');
  }
  return;
}

// ==========================================================================
// WPP::PrivateAutoPerfTrace::`scalar_deleting_destructor'
// Address: 18005d640   Size: 52 bytes
// Mangled: ??_GPrivateAutoPerfTrace@WPP@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl WPP::PrivateAutoPerfTrace::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
WPP::PrivateAutoPerfTrace::_scalar_deleting_destructor_(PrivateAutoPerfTrace *this,uint param_1)

{
  ~PrivateAutoPerfTrace(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

