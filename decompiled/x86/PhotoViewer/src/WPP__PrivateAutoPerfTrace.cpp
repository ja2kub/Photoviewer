// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WPP::PrivateAutoPerfTrace
#include "../types.h"

// ==========================================================================
// WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
// Address: 10047967   Size: 74 bytes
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
  *(undefined **)&this->field_0x8 = &_PIX_PHOTOVIEWER_PERF_TRACE_GUID;
  *(ulong *)((int)&this->field_0x8 + 4) = param_3;
  this->field_0x10 = param_1;
  if (param_1 != 0) {
    PrivateTraceEvent((_GUID *)param_1,param_1._4_4_,CONCAT44(unaff_EDI,1),unaff_SI);
  }
  return this;
}

// ==========================================================================
// WPP::PrivateAutoPerfTrace::`vector_deleting_destructor'
// Address: 100479c0   Size: 36 bytes
// Mangled: ??_EPrivateAutoPerfTrace@WPP@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall WPP::PrivateAutoPerfTrace::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
WPP::PrivateAutoPerfTrace::_vector_deleting_destructor_(PrivateAutoPerfTrace *this,uint param_1)

{
  ~PrivateAutoPerfTrace(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

// ==========================================================================
// WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace
// Address: 100479ea   Size: 45 bytes
// Mangled: ??1PrivateAutoPerfTrace@WPP@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(void) */

void __thiscall WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(PrivateAutoPerfTrace *this)

{
  int iVar1;
  uchar unaff_BP;
  undefined4 in_stack_fffffff8;
  
  iVar1 = *(int *)((int)&this->field_0x10 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if (*(int *)&this->field_0x10 != 0 || iVar1 != 0) {
    PrivateTraceEvent(*(_GUID **)&this->field_0x10,*(ulong *)((int)&this->field_0x10 + 4),
                      CONCAT44(in_stack_fffffff8,2),unaff_BP);
  }
  return;
}

