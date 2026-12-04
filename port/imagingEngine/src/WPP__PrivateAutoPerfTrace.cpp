// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PrivateAutoPerfTrace
#include "../compat.h"

// ==========================================================================
// WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace
// Address: 1004da90   Size: 45 bytes
// Mangled: ??1PrivateAutoPerfTrace@WPP@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(void) */

void __thiscall WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(PrivateAutoPerfTrace *self)

{
  ulong uVar1;
  uchar unaff_BP;
  undefined4 in_stack_fffffff8;
  
  uVar1 = *(ulong *)((int)&self->field_0x10 + 4);
  *(undefined ***)self->pad_0x0 = &_vftable_;
  if (*(int *)&self->field_0x10 != 0 || uVar1 != 0) {
    PrivateTraceEvent(*(_GUID **)&self->field_0x10,uVar1,CONCAT44(in_stack_fffffff8,2),unaff_BP);
  }
  return;
}

// ==========================================================================
// WPP__PrivateAutoPerfTrace__GhidraQ_vector_deleting_destructor
// Address: 1004dad0   Size: 71 bytes
// Mangled: ??_EPrivateAutoPerfTrace@WPP@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall WPP__PrivateAutoPerfTrace__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
WPP__PrivateAutoPerfTrace___vector_deleting_destructor_(PrivateAutoPerfTrace *self,uint param_1)

{
  ulong uVar1;
  undefined4 unaff_ESI;
  
  uVar1 = *(ulong *)((int)&self->field_0x10 + 4);
  *(undefined ***)self->pad_0x0 = &_vftable_;
  if (*(_GUID **)&self->field_0x10 != (_GUID *)0x0 || uVar1 != 0) {
    PrivateTraceEvent(*(_GUID **)&self->field_0x10,uVar1,CONCAT44(unaff_ESI,2),(uchar)self);
  }
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18);
  }
  return self;
}

// ==========================================================================
// PrivateAutoPerfTrace
// Address: 1004db20   Size: 73 bytes
// Mangled: ??0PrivateAutoPerfTrace@WPP@@QAE@_KPBU_GUID@@K@Z
// ==========================================================================
/* public: __thiscall WPP_PrivateAutoPerfTrace_PrivateAutoPerfTrace(unsigned __int64,struct _GUID
   const *,unsigned long) */

PrivateAutoPerfTrace * __thiscall
WPP_PrivateAutoPerfTrace_PrivateAutoPerfTrace
          (PrivateAutoPerfTrace *self,__uint64 param_1,_GUID *param_2,ulong param_3)

{
  uchar unaff_SI;
  undefined4 unaff_EDI;
  
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(undefined **)&self->field_0x8 = &_PIX_ENGINE_PERF_TRACE_GUID;
  *(ulong *)((int)&self->field_0x8 + 4) = param_3;
  self->field_0x10 = param_1;
  if (param_1 != 0) {
    PrivateTraceEvent((_GUID *)param_1,GhidraSub(&(param_1), 4, 4),CONCAT44(unaff_EDI,1),unaff_SI);
  }
  return self;
}

