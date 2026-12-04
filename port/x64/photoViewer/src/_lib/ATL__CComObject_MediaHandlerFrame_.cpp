// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<MediaHandlerFrame>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__MediaHandlerFrame__AddRef
// Address: 1800392a0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VMediaHandlerFrame@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject__class_MediaHandlerFrame__AddRef(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__MediaHandlerFrame__AddRef(CComObject__MediaHandlerFrame *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0x8);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__MediaHandlerFrame__~CComObject<MediaHandlerFrame>
// Address: 18005674c   Size: 58 bytes
// Mangled: ??1?$CComObject@VMediaHandlerFrame@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_MediaHandlerFrame__dtor_CComObject<class
   MediaHandlerFrame>(void) __ptr64 */

void __thiscall
ATL__CComObject__MediaHandlerFrame__dtor_CComObject__MediaHandlerFrame
          (CComObject__MediaHandlerFrame *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable = (CComObject__MediaHandlerFrame_vtbl *)&CComObject__MediaHandlerFrame___vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  MediaHandlerFrame__dtor_MediaHandlerFrame((MediaHandlerFrame *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__MediaHandlerFrame__GhidraQ_scalar_deleting_destructor
// Address: 180056900   Size: 52 bytes
// Mangled: ??_G?$CComObject@VMediaHandlerFrame@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_MediaHandlerFrame::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__MediaHandlerFrame___scalar_deleting_destructor_
          (CComObject__MediaHandlerFrame *self,uint param_1)

{
  CComObject__MediaHandlerFrame__dtor_CComObject__MediaHandlerFrame(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__MediaHandlerFrame__QueryInterface
// Address: 180057ab0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VMediaHandlerFrame@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_MediaHandlerFrame__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__MediaHandlerFrame__QueryInterface
          (CComObject__MediaHandlerFrame *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h9836d973____l2___entries,param_1,param_2);
  return lVar1;
}

