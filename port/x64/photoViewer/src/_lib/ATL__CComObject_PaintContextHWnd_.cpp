// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PaintContextHWnd>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__PaintContextHWnd__~CComObject<PaintContextHWnd>
// Address: 180069720   Size: 69 bytes
// Mangled: ??1?$CComObject@VPaintContextHWnd@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_PaintContextHWnd__dtor_CComObject<class
   PaintContextHWnd>(void) __ptr64 */

void __thiscall
ATL__CComObject__PaintContextHWnd__dtor_CComObject__PaintContextHWnd(CComObject__PaintContextHWnd *self)

{
  *(undefined4 *)&self->field_0x18 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__PaintContextHWnd___vftable__for__IPaintContextHWnd__;
  self->field_0x8 = &CComObject__PaintContextHWnd___vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x18);
  return;
}

// ==========================================================================
// ATL__CComObject__PaintContextHWnd__GhidraQ_scalar_deleting_destructor
// Address: 1800698c0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPaintContextHWnd@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_PaintContextHWnd::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PaintContextHWnd___scalar_deleting_destructor_
          (CComObject__PaintContextHWnd *self,uint param_1)

{
  CComObject__PaintContextHWnd__dtor_CComObject__PaintContextHWnd(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x58);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__PaintContextHWnd__CreateInstance
// Address: 18006a2d8   Size: 228 bytes
// Mangled: ?CreateInstance@?$CComObject@VPaintContextHWnd@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__class_PaintContextHWnd__CreateInstance(class
   ATL__CComObject__class_PaintContextHWnd * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__PaintContextHWnd__CreateInstance(CComObject__class_PaintContextHWnd **param_1)

{
  long lVar1;
  CComObject__class_PaintContextHWnd *pCVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (CComObject__class_PaintContextHWnd **)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_PaintContextHWnd *)0x0;
    iVar3 = -0x7ff8fff2;
    pCVar2 = BasePrivate__New(0x58,true);
    if (pCVar2 != (CComObject__class_PaintContextHWnd *)0x0) {
      pCVar2[0x10] = GhidraCast<CComObject__class_PaintContextHWnd>(0x0);
      *(undefined4 *)(pCVar2 + 0x18) = 0;
      *(longlong *)(pCVar2 + 0x20) = 0;
      *(longlong *)(pCVar2 + 0x28) = 0;
      *(longlong *)(pCVar2 + 0x30) = 0;
      *(longlong *)(pCVar2 + 0x38) = 0;
      *(longlong *)(pCVar2 + 0x40) = 0;
      pCVar2[0x48] = GhidraCast<CComObject__class_PaintContextHWnd>(0x0);
      *(longlong *)(pCVar2 + 0x50) = 0;
      *(undefined ***)pCVar2 = &CComObject__PaintContextHWnd___vftable__for__IPaintContextHWnd__;
      *(undefined ***)(pCVar2 + 8) = &CComObject__PaintContextHWnd___vftable__for__IInitializable__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
      lVar1 = CComSafeDeleteCriticalSection__Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0x20));
      iVar4 = 0;
      if (lVar1 < 0) {
        iVar4 = lVar1;
      }
      iVar3 = 0;
      if (iVar4 < 0) {
        iVar3 = iVar4;
      }
      if (iVar3 != 0) {
        (**(code **)(*(longlong *)pCVar2 + 0x28))(pCVar2,1);
        pCVar2 = (CComObject__class_PaintContextHWnd *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar3;
}

// ==========================================================================
// ATL__CComObject__PaintContextHWnd__QueryInterface
// Address: 18006b6c0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPaintContextHWnd@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_PaintContextHWnd__QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PaintContextHWnd__QueryInterface
          (CComObject__PaintContextHWnd *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hd8c0b852____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PaintContextHWnd__QueryInterfaceGhidraQ_adjustor{8}
// Address: 18006b6e0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPaintContextHWnd@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PaintContextHWnd>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PaintContextHWnd__QueryInterface_adjustor_8__
          (CComObject__PaintContextHWnd *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PaintContextHWnd__QueryInterface((CComObject__PaintContextHWnd *)&self[-1].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PaintContextHWnd__Release
// Address: 18006b770   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VPaintContextHWnd@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_PaintContextHWnd__Release(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__PaintContextHWnd__Release(CComObject__PaintContextHWnd *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x18);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__PaintContextHWnd *)0x0) {
      (**(code **)(*(longlong *)self->pad_0x0 + 0x28))(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PaintContextHWnd__ReleaseGhidraQ_adjustor{8}
// Address: 18006b7e0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPaintContextHWnd@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PaintContextHWnd>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PaintContextHWnd__Release_adjustor_8__(CComObject__PaintContextHWnd *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__PaintContextHWnd__Release((CComObject__PaintContextHWnd *)&self[-1].field_0x18);
  return uVar1;
}

