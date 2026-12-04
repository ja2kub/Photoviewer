// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WPP__PrivateAutoPerfTrace
#include "../types.h"

// ==========================================================================
// WPP__PrivateAutoPerfTrace__PrivateAutoPerfTrace
// Address: 180035950   Size: 67 bytes
// Mangled: ??0PrivateAutoPerfTrace@WPP@@QEAA@_KPEBU_GUID@@K@Z
// ==========================================================================
/* public: __cdecl WPP__PrivateAutoPerfTrace__PrivateAutoPerfTrace(unsigned __int64,struct _GUID
   const * __ptr64,unsigned long) __ptr64 */

PrivateAutoPerfTrace * __thiscall
WPP__PrivateAutoPerfTrace__PrivateAutoPerfTrace
          (PrivateAutoPerfTrace *self,__uint64 param_1,_GUID *param_2,ulong param_3)

{
  *(undefined ***)self->pad_0x0 = &WPP__PrivateAutoPerfTrace___vftable_;
  self->field_0x8 = &PIX_PHOTOVIEWER_PERF_TRACE_GUID;
  *(ulong *)&self->field_0x10 = param_3;
  self->field_0x18 = param_1;
  if (param_1 != 0) {
    PrivateTraceEvent((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,param_3,param_1,'\x01');
  }
  return self;
}

// ==========================================================================
// WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace
// Address: 1800365dc   Size: 43 bytes
// Mangled: ??1PrivateAutoPerfTrace@WPP@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(void) __ptr64 */

void __thiscall WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(PrivateAutoPerfTrace *self)

{
  *(undefined ***)self->pad_0x0 = &WPP__PrivateAutoPerfTrace___vftable_;
  if (self->field_0x18 != 0) {
    PrivateTraceEvent((_GUID *)self->field_0x8,*(ulong *)&self->field_0x10,self->field_0x18,'\x02');
  }
  return;
}

// ==========================================================================
// WPP__PrivateAutoPerfTrace__GhidraQ_scalar_deleting_destructor
// Address: 18005d640   Size: 52 bytes
// Mangled: ??_GPrivateAutoPerfTrace@WPP@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl WPP__PrivateAutoPerfTrace::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
WPP__PrivateAutoPerfTrace___scalar_deleting_destructor_(PrivateAutoPerfTrace *self,uint param_1)

{
  PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

