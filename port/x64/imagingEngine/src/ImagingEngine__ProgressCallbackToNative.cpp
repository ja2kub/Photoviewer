// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ProgressCallbackToNative
#include "../types.h"

// ==========================================================================
// ImagingEngine__ProgressCallbackToNative::GhidraQ_scalar_deleting_destructor
// Address: 180005100   Size: 43 bytes
// Mangled: ??_GProgressCallbackToNative@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ProgressCallbackToNative::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ProgressCallbackToNative___scalar_deleting_destructor_
          (ProgressCallbackToNative *self,uint param_1)

{
  self->vftable = (ProgressCallbackToNative_vtbl *)&ImagingEngine_ProgressCallbackToNative___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ProgressCallbackToNative__PercentComplete
// Address: 180016a60   Size: 51 bytes
// Mangled: ?PercentComplete@ProgressCallbackToNative@ImagingEngine@@UEAA_NI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine__ProgressCallbackToNative__PercentComplete(unsigned
   int) __ptr64 */

bool __thiscall
ImagingEngine__ProgressCallbackToNative__PercentComplete
          (ProgressCallbackToNative *self,uint param_1)

{
  int iVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)(*self->vftable->_o__purecall_0x30)(self);
  iVar1 = (**(code **)(*plVar2 + 0x18))(plVar2,param_1);
  return iVar1 == 0;
}

