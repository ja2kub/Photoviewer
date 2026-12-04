// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WPP::PrivateAutoPerfTrace
#include "../types.h"

// ==========================================================================
// WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace
// Address: 1004da90   Size: 45 bytes
// Mangled: ??1PrivateAutoPerfTrace@WPP@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(void) */

void __thiscall WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(PrivateAutoPerfTrace *this)

{
  ulong uVar1;
  uchar unaff_BP;
  undefined4 in_stack_fffffff8;
  
  uVar1 = *(ulong *)((int)&this->field_0x10 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if (*(int *)&this->field_0x10 != 0 || uVar1 != 0) {
    PrivateTraceEvent(*(_GUID **)&this->field_0x10,uVar1,CONCAT44(in_stack_fffffff8,2),unaff_BP);
  }
  return;
}

// ==========================================================================
// WPP::PrivateAutoPerfTrace::`vector_deleting_destructor'
// Address: 1004dad0   Size: 71 bytes
// Mangled: ??_EPrivateAutoPerfTrace@WPP@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall WPP::PrivateAutoPerfTrace::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
WPP::PrivateAutoPerfTrace::_vector_deleting_destructor_(PrivateAutoPerfTrace *this,uint param_1)

{
  ulong uVar1;
  undefined4 unaff_ESI;
  
  uVar1 = *(ulong *)((int)&this->field_0x10 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if (*(_GUID **)&this->field_0x10 != (_GUID *)0x0 || uVar1 != 0) {
    PrivateTraceEvent(*(_GUID **)&this->field_0x10,uVar1,CONCAT44(unaff_ESI,2),(uchar)this);
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

// ==========================================================================
// WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
// Address: 1004db20   Size: 73 bytes
// Mangled: ??0PrivateAutoPerfTrace@WPP@@QAE@_KPBU_GUID@@K@Z
// ==========================================================================
/* public: __thiscall WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace(unsigned __int64,struct _GUID
   const *,unsigned long) */

PrivateAutoPerfTrace * __thiscall
WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
          (PrivateAutoPerfTrace *this,__uint64 param_1,_GUID *param_2,ulong param_3)

{
  uchar unaff_SI;
  undefined4 unaff_EDI;
  
  *(undefined ***)this->pad_0x0 = &_vftable_;
  *(undefined **)&this->field_0x8 = &_PIX_ENGINE_PERF_TRACE_GUID;
  *(ulong *)((int)&this->field_0x8 + 4) = param_3;
  this->field_0x10 = param_1;
  if (param_1 != 0) {
    PrivateTraceEvent((_GUID *)param_1,param_1._4_4_,CONCAT44(unaff_EDI,1),unaff_SI);
  }
  return this;
}

