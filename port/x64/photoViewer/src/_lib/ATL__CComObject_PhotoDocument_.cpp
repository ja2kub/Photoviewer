// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PhotoDocument>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__PhotoDocument__QueryInterface
// Address: 180024a50   Size: 282 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComObject__class_PhotoDocument__QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoDocument__QueryInterface
          (CComObject__PhotoDocument *self,_GUID *param_1,void **param_2)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  int iVar4;
  longlong *plVar5;
  long lVar6;
  
  lVar6 = 0;
  if (self == (CComObject__PhotoDocument *)0x0) {
    lVar6 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar6 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    if ((((param_1->Data1 == 0) &&
         (GhidraSub((void *)&(iVar4), 0, 2) = param_1->Data2, GhidraSub((void *)&(iVar4), 2, 2) = param_1->Data3, iVar4 == 0)) &&
        (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
      (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
      *param_2 = self;
    }
    else {
      for (plVar5 = &DAT_18008ba48; plVar5[1] != 0; plVar5 = plVar5 + 3) {
        puVar2 = (ulong *)plVar5[-1];
        if (puVar2 == (ulong *)0x0) {
          bVar3 = true;
LAB_180024af8:
          if ((code *)plVar5[1] == (code *)0x1) {
            plVar5 = (longlong *)(self->pad_0x0 + *plVar5);
            (**(code **)(*plVar5 + 8))(plVar5);
            *param_2 = plVar5;
            return 0;
          }
          iVar4 = (*(code *)plVar5[1])(self,param_1,param_2,*plVar5);
          if ((iVar4 == 0) || ((!bVar3 && (iVar4 < 0)))) {
            return iVar4;
          }
        }
        else {
          bVar3 = false;
          if (((*puVar2 == param_1->Data1) &&
              (GhidraSub((void *)&(uVar1), 0, 2) = param_1->Data2, GhidraSub((void *)&(uVar1), 2, 2) = param_1->Data3, puVar2[1] == uVar1)) &&
             ((puVar2[2] == *(ulong *)param_1->Data4 &&
              (puVar2[3] == *(ulong *)(param_1->Data4 + 4))))) goto LAB_180024af8;
        }
      }
      lVar6 = -0x7fffbffe;
    }
  }
  return lVar6;
}

// ==========================================================================
// ATL__CComObject__PhotoDocument__Release
// Address: 180028680   Size: 103 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocument@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_PhotoDocument__Release(void) __ptr64
    */

ulong __thiscall ATL__CComObject__PhotoDocument__Release(CComObject__PhotoDocument *self)

{
  ulong uVar1;
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x70);
  if (uVar1 == 0) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
    if (self != (CComObject__PhotoDocument *)0x0) {
      (**(code **)(self->field_0x28 + 8))(&self->field_0x28,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocument__AddRef
// Address: 180034f10   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocument@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject__class_PhotoDocument__AddRef(void) __ptr64
    */

ulong __thiscall ATL__CComObject__PhotoDocument__AddRef(CComObject__PhotoDocument *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0x70);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocument__AddRefGhidraQ_adjustor{32}
// Address: 180052e90   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocument@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoDocument>::AddRefGh_adjustor_32 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoDocument__AddRef_adjustor_32__(CComObject__PhotoDocument *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__PhotoDocument__AddRef((CComObject__PhotoDocument *)(self[-1].pad_0x30 + 0x28));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocument__~CComObject<PhotoDocument>
// Address: 1800585e4   Size: 113 bytes
// Mangled: ??1?$CComObject@VPhotoDocument@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_PhotoDocument__dtor_CComObject<class
   PhotoDocument>(void) __ptr64 */

void __thiscall
ATL__CComObject__PhotoDocument__dtor_CComObject__PhotoDocument(CComObject__PhotoDocument *self)

{
  *(undefined4 *)&self->field_0x70 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__PhotoDocument___vftable__for__IPhotoDocument__;
  self->field_0x8 = &CComObject__PhotoDocument___vftable__for__ICachedDocument__;
  self->field_0x10 = &CComObject__PhotoDocument___vftable__for__IRotateable__;
  self->field_0x18 = &CComObject__PhotoDocument___vftable__for__IMultiPage__;
  self->field_0x20 = &CComObject__PhotoDocument___vftable__for__IEaselPhodeoDisplayState__;
  self->field_0x28 =
       &CComObject__PhotoDocument___vftable__for__ATL__CWindowImpl__PhotoDocument_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  PhotoDocument__dtor_PhotoDocument((PhotoDocument *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__PhotoDocument__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{40}
// Address: 180058750   Size: 9 bytes
// Mangled: ??_E?$CComObject@VPhotoDocument@@@ATL@@WCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL__CComObject__class_PhotoDocument::`vector
   deleting destructor'Gh_adjustor_40 (unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoDocument___vector_deleting_destructor__adjustor_40__
          (CComObject__PhotoDocument *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject__PhotoDocument *)(self[-1].pad_0x30 + 0x20),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocument__GhidraQ_scalar_deleting_destructor
// Address: 180058760   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPhotoDocument@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_PhotoDocument::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoDocument___scalar_deleting_destructor_
          (CComObject__PhotoDocument *self,uint param_1)

{
  CComObject__PhotoDocument__dtor_CComObject__PhotoDocument(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x160);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__PhotoDocument__AddRefGhidraQ_adjustor{24}
// Address: 1800588d0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocument@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoDocument>::AddRefGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoDocument__AddRef_adjustor_24__(CComObject__PhotoDocument *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__PhotoDocument__AddRef((CComObject__PhotoDocument *)(self[-1].pad_0x30 + 0x30));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocument__QueryInterfaceGhidraQ_adjustor{8}
// Address: 1800592f0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoDocument>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoDocument__QueryInterface_adjustor_8__
          (CComObject__PhotoDocument *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PhotoDocument__QueryInterface((CComObject__PhotoDocument *)&self[-1].field_0x70,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocument__QueryInterfaceGhidraQ_adjustor{16}
// Address: 180059300   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoDocument>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoDocument__QueryInterface_adjustor_16__
          (CComObject__PhotoDocument *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PhotoDocument__QueryInterface((CComObject__PhotoDocument *)(self[-1].pad_0x30 + 0x38),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocument__QueryInterfaceGhidraQ_adjustor{24}
// Address: 180059310   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoDocument>::QueryInterfaceGh_adjustor_24 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoDocument__QueryInterface_adjustor_24__
          (CComObject__PhotoDocument *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PhotoDocument__QueryInterface((CComObject__PhotoDocument *)(self[-1].pad_0x30 + 0x30),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocument__QueryInterfaceGhidraQ_adjustor{32}
// Address: 180059320   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoDocument>::QueryInterfaceGh_adjustor_32 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoDocument__QueryInterface_adjustor_32__
          (CComObject__PhotoDocument *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__PhotoDocument__QueryInterface((CComObject__PhotoDocument *)(self[-1].pad_0x30 + 0x28),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocument__ReleaseGhidraQ_adjustor{8}
// Address: 180059390   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocument@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoDocument>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoDocument__Release_adjustor_8__(CComObject__PhotoDocument *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__PhotoDocument__Release((CComObject__PhotoDocument *)&self[-1].field_0x70);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocument__ReleaseGhidraQ_adjustor{16}
// Address: 1800593a0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocument@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoDocument>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoDocument__Release_adjustor_16__(CComObject__PhotoDocument *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__PhotoDocument__Release((CComObject__PhotoDocument *)(self[-1].pad_0x30 + 0x38));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocument__ReleaseGhidraQ_adjustor{24}
// Address: 1800593b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocument@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoDocument>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoDocument__Release_adjustor_24__(CComObject__PhotoDocument *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__PhotoDocument__Release((CComObject__PhotoDocument *)(self[-1].pad_0x30 + 0x30));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__PhotoDocument__ReleaseGhidraQ_adjustor{32}
// Address: 1800593c0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocument@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoDocument>::ReleaseGh_adjustor_32 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoDocument__Release_adjustor_32__(CComObject__PhotoDocument *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__PhotoDocument__Release((CComObject__PhotoDocument *)(self[-1].pad_0x30 + 0x28));
  return uVar1;
}

