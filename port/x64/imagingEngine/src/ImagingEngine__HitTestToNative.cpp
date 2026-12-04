// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__HitTestToNative
#include "../types.h"

// ==========================================================================
// ImagingEngine__HitTestToNative::GhidraQ_scalar_deleting_destructor
// Address: 1800a80d0   Size: 43 bytes
// Mangled: ??_GHitTestToNative@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__HitTestToNative::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__HitTestToNative___scalar_deleting_destructor_(HitTestToNative *self,uint param_1)

{
  self->vftable = (HitTestToNative_vtbl *)&ImagingEngine_HitTestToNative___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__HitTestToNative__GetUIEffect
// Address: 1800ac160   Size: 65 bytes
// Mangled: ?GetUIEffect@HitTestToNative@ImagingEngine@@UEAA_NPEAU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine__HitTestToNative__GetUIEffect(struct _GUID * __ptr64)
   __ptr64 */

bool __thiscall ImagingEngine__HitTestToNative__GetUIEffect(HitTestToNative *self,_GUID *param_1)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)(*self->vftable->_o__purecall_0x38)(self);
  iVar2 = (**(code **)(*plVar3 + 0x20))(plVar3,param_1);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  bVar1 = HrToBool(iVar2);
  return bVar1;
}

// ==========================================================================
// ImagingEngine__HitTestToNative__IsHit
// Address: 1800ac280   Size: 95 bytes
// Mangled: ?IsHit@HitTestToNative@ImagingEngine@@UEAA_NAEBUViewContext@2@M@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine__HitTestToNative__IsHit(struct
   ImagingEngine__ViewContext const & __ptr64,float) __ptr64 */

bool __thiscall
ImagingEngine__HitTestToNative__IsHit(HitTestToNative *self,ViewContext *param_1,float param_2)

{
  int iVar1;
  longlong *plVar2;
  int local_res8 [8];
  
  local_res8[0] = 0;
  plVar2 = (longlong *)(*self->vftable->_o__purecall_0x38)(self);
  iVar1 = (**(code **)(*plVar2 + 0x18))(plVar2,param_1,param_2,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  return local_res8[0] != 0;
}

