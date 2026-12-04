// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ProgressCallbackToNative
#include "../types.h"

// ==========================================================================
// ImagingEngine::ProgressCallbackToNative::`scalar_deleting_destructor'
// Address: 180005100   Size: 43 bytes
// Mangled: ??_GProgressCallbackToNative@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ProgressCallbackToNative::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ProgressCallbackToNative::_scalar_deleting_destructor_
          (ProgressCallbackToNative *this,uint param_1)

{
  this->vftable = (ProgressCallbackToNative_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ProgressCallbackToNative::PercentComplete
// Address: 180016a60   Size: 51 bytes
// Mangled: ?PercentComplete@ProgressCallbackToNative@ImagingEngine@@UEAA_NI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine::ProgressCallbackToNative::PercentComplete(unsigned
   int) __ptr64 */

bool __thiscall
ImagingEngine::ProgressCallbackToNative::PercentComplete
          (ProgressCallbackToNative *this,uint param_1)

{
  int iVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x30)();
  iVar1 = (**(code **)(*plVar2 + 0x18))(plVar2,param_1);
  return iVar1 == 0;
}

