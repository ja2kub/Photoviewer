// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PathnameFromTemplate>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<PathnameFromTemplate>::~CComObject<PathnameFromTemplate>
// Address: 180029c60   Size: 61 bytes
// Mangled: ??1?$CComObject@VPathnameFromTemplate@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classPathnameFromTemplate__dtor_CComObject<class
   PathnameFromTemplate>(void) __ptr64 */

void __thiscall
ATL__CComObject__PathnameFromTemplate__dtor_CComObject__PathnameFromTemplate
          (CComObject__PathnameFromTemplate *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable = (CComObject__PathnameFromTemplate_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  self->vftable = (CComObject__PathnameFromTemplate_vtbl *)&PathnameFromTemplate___vftable_;
  return;
}

// ==========================================================================
// ATL__CComObject<PathnameFromTemplate>::GhidraQ_scalar_deleting_destructor
// Address: 180029d60   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPathnameFromTemplate@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__classPathnameFromTemplate::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PathnameFromTemplate___scalar_deleting_destructor_
          (CComObject__PathnameFromTemplate *self,uint param_1)

{
  ATL__CComObject__PathnameFromTemplate__dtor_CComObject__PathnameFromTemplate(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<PathnameFromTemplate>::CreateInstance
// Address: 18002a224   Size: 169 bytes
// Mangled: ?CreateInstance@?$CComObject@VPathnameFromTemplate@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__classPathnameFromTemplate__CreateInstance(class
   ATL__CComObject__classPathnameFromTemplate * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__PathnameFromTemplate__CreateInstance
          (CComObject__class_PathnameFromTemplate **param_1)

{
  CComObject__class_PathnameFromTemplate *pCVar1;
  long lVar2;
  
  if (param_1 == (CComObject__class_PathnameFromTemplate **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_PathnameFromTemplate *)0x0;
    pCVar1 = BasePrivate__New(0x18,true);
    if (pCVar1 == (CComObject__class_PathnameFromTemplate *)0x0) {
      pCVar1 = (CComObject__class_PathnameFromTemplate *)0x0;
    }
    else {
      *(undefined4 *)(pCVar1 + 8) = 0;
      *(undefined4 *)(pCVar1 + 0x10) = 3;
      *(undefined4 *)(pCVar1 + 0x14) = 1;
      *(undefined ***)pCVar1 = &_vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar2 = -0x7ff8fff2;
    if (pCVar1 != (CComObject__class_PathnameFromTemplate *)0x0) {
      lVar2 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar2;
}

// ==========================================================================
// ATL__CComObject<PathnameFromTemplate>::QueryInterface
// Address: 18002c820   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPathnameFromTemplate@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__classPathnameFromTemplate__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PathnameFromTemplate__QueryInterface
          (CComObject__PathnameFromTemplate *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h75946520____l2___entries,param_1,param_2);
  return lVar1;
}

