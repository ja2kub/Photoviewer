// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PrivateAutoPerfTrace
#include "../compat.h"

// ==========================================================================
// PrivateAutoPerfTrace
// Address: 1002eb83   Size: 74 bytes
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
  *(undefined **)&self->field_0x8 = &_PIX_PHOTOACQUIRE_PERF_TRACE_GUID;
  *(ulong *)((int)&self->field_0x8 + 4) = param_3;
  self->field_0x10 = param_1;
  if (param_1 != 0) {
    PrivateTraceEvent((_GUID *)param_1,GhidraSub(&(param_1), 4, 4),CONCAT44(unaff_EDI,1),unaff_SI);
  }
  return self;
}

// ==========================================================================
// WPP__PrivateAutoPerfTrace__GhidraQ_vector_deleting_destructor
// Address: 1002ebe0   Size: 36 bytes
// Mangled: ??_EPrivateAutoPerfTrace@WPP@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall WPP__PrivateAutoPerfTrace__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall__WPP__PrivateAutoPerfTrace___vector_deleting_destructor_(PrivateAutoPerfTrace *self,uint param_1)

{
  dtor_PrivateAutoPerfTrace(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18);
  }
  return self;
}

// ==========================================================================
// WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace
// Address: 1002ec0a   Size: 45 bytes
// Mangled: ??1PrivateAutoPerfTrace@WPP@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(void) */

void __thiscall WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(PrivateAutoPerfTrace *self)

{
  int iVar1;
  uchar unaff_BP;
  undefined4 in_stack_fffffff8;
  
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  *(undefined ***)self->pad_0x0 = &_vftable_;
  if (*(int *)&self->field_0x10 != 0 || iVar1 != 0) {
    PrivateTraceEvent(*(_GUID **)&self->field_0x10,*(ulong *)((int)&self->field_0x10 + 4),
                      CONCAT44(in_stack_fffffff8,2),unaff_BP);
  }
  return;
}

