// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<CVideoVerbs>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__CVideoVerbs__Release
// Address: 1800210b0   Size: 102 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_CVideoVerbs__Release(void) __ptr64
    */

ulong __thiscall ATL__CComObject__CVideoVerbs__Release(CComObject__CVideoVerbs *self)

{
  ulong uVar1;
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x28);
  if (uVar1 == 0) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
    if (self != (CComObject__CVideoVerbs *)0x0) {
      (**(code **)(*(longlong *)self->pad_0x0 + 0x30))(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__CVideoVerbs__AddRef
// Address: 180028bd0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VCVideoVerbs@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject__class_CVideoVerbs__AddRef(void) __ptr64 */

ulong __thiscall ATL__CComObject__CVideoVerbs__AddRef(CComObject__CVideoVerbs *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0x28);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__CVideoVerbs__~CComObject<CVideoVerbs>
// Address: 1800387d4   Size: 102 bytes
// Mangled: ??1?$CComObject@VCVideoVerbs@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_CVideoVerbs__dtor_CComObject__class_CVideoVerbs(void)
   __ptr64 */

void __thiscall
ATL__CComObject__CVideoVerbs__dtor_CComObject__CVideoVerbs(CComObject__CVideoVerbs *self)

{
  *(undefined4 *)&self->field_0x28 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__CVideoVerbs___vftable__for__IContextMenu__;
  self->field_0x8 = &CComObject__CVideoVerbs___vftable__for__IShellExtInit__;
  self->field_0x10 = &CComObject__CVideoVerbs___vftable__for__IDropTarget__;
  self->field_0x18 = &CComObject__CVideoVerbs___vftable__for__IObjectWithSite__;
  self->field_0x20 = &CComObject__CVideoVerbs___vftable__for__IExplorerCommandState__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  CPhotoVerbs__dtor_CPhotoVerbs((CPhotoVerbs *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__CVideoVerbs__GhidraQ_scalar_deleting_destructor
// Address: 180038d60   Size: 52 bytes
// Mangled: ??_G?$CComObject@VCVideoVerbs@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_CVideoVerbs::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__CVideoVerbs___scalar_deleting_destructor_
          (CComObject__CVideoVerbs *self,uint param_1)

{
  CComObject__CVideoVerbs__dtor_CComObject__CVideoVerbs(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x80);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__CVideoVerbs__AddRefGhidraQ_adjustor{16}
// Address: 1800392c0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VCVideoVerbs@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   CVideoVerbs>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall ATL__CComObject__CVideoVerbs__AddRef_adjustor_16__(CComObject__CVideoVerbs *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__CVideoVerbs__AddRef((CComObject__CVideoVerbs *)&self[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__CVideoVerbs__AddRefGhidraQ_adjustor{24}
// Address: 1800392d0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VCVideoVerbs@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   CVideoVerbs>::AddRefGh_adjustor_24 (void) __ptr64 */

ulong __thiscall ATL__CComObject__CVideoVerbs__AddRef_adjustor_24__(CComObject__CVideoVerbs *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__CVideoVerbs__AddRef((CComObject__CVideoVerbs *)&self[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__CVideoVerbs__AddRefGhidraQ_adjustor{32}
// Address: 1800392e0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VCVideoVerbs@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   CVideoVerbs>::AddRefGh_adjustor_32 (void) __ptr64 */

ulong __thiscall ATL__CComObject__CVideoVerbs__AddRef_adjustor_32__(CComObject__CVideoVerbs *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__CVideoVerbs__AddRef((CComObject__CVideoVerbs *)&self[-1].field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__CVideoVerbs__QueryInterface
// Address: 18003b0e0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_CVideoVerbs__QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__CVideoVerbs__QueryInterface
          (CComObject__CVideoVerbs *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h152ee34d____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__CVideoVerbs__QueryInterfaceGhidraQ_adjustor{8}
// Address: 18003b100   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   CVideoVerbs>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__CVideoVerbs__QueryInterface_adjustor_8__
          (CComObject__CVideoVerbs *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__CVideoVerbs__QueryInterface((CComObject__CVideoVerbs *)&self[-1].field_0x28,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__CVideoVerbs__QueryInterfaceGhidraQ_adjustor{16}
// Address: 18003b110   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   CVideoVerbs>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__CVideoVerbs__QueryInterface_adjustor_16__
          (CComObject__CVideoVerbs *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__CVideoVerbs__QueryInterface((CComObject__CVideoVerbs *)&self[-1].field_0x20,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__CVideoVerbs__QueryInterfaceGhidraQ_adjustor{24}
// Address: 18003b120   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   CVideoVerbs>::QueryInterfaceGh_adjustor_24 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__CVideoVerbs__QueryInterface_adjustor_24__
          (CComObject__CVideoVerbs *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__CVideoVerbs__QueryInterface((CComObject__CVideoVerbs *)&self[-1].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__CVideoVerbs__QueryInterfaceGhidraQ_adjustor{32}
// Address: 18003b130   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCVideoVerbs@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   CVideoVerbs>::QueryInterfaceGh_adjustor_32 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__CVideoVerbs__QueryInterface_adjustor_32__
          (CComObject__CVideoVerbs *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__CVideoVerbs__QueryInterface((CComObject__CVideoVerbs *)&self[-1].field_0x10,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__CVideoVerbs__ReleaseGhidraQ_adjustor{8}
// Address: 18003beb0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   CVideoVerbs>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall ATL__CComObject__CVideoVerbs__Release_adjustor_8__(CComObject__CVideoVerbs *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__CVideoVerbs__Release((CComObject__CVideoVerbs *)&self[-1].field_0x28);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__CVideoVerbs__ReleaseGhidraQ_adjustor{16}
// Address: 18003bec0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   CVideoVerbs>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall ATL__CComObject__CVideoVerbs__Release_adjustor_16__(CComObject__CVideoVerbs *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__CVideoVerbs__Release((CComObject__CVideoVerbs *)&self[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__CVideoVerbs__ReleaseGhidraQ_adjustor{24}
// Address: 18003bed0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   CVideoVerbs>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall ATL__CComObject__CVideoVerbs__Release_adjustor_24__(CComObject__CVideoVerbs *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__CVideoVerbs__Release((CComObject__CVideoVerbs *)&self[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__CVideoVerbs__ReleaseGhidraQ_adjustor{32}
// Address: 18003bee0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VCVideoVerbs@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   CVideoVerbs>::ReleaseGh_adjustor_32 (void) __ptr64 */

ulong __thiscall ATL__CComObject__CVideoVerbs__Release_adjustor_32__(CComObject__CVideoVerbs *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__CVideoVerbs__Release((CComObject__CVideoVerbs *)&self[-1].field_0x10);
  return uVar1;
}

