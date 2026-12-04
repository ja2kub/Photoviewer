// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoDocument>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoDocument>::QueryInterface
// Address: 180024a50   Size: 282 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComObject<class PhotoDocument>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoDocument>::QueryInterface
          (CComObject<PhotoDocument> *this,_GUID *param_1,void **param_2)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  int iVar4;
  longlong *plVar5;
  long lVar6;
  
  lVar6 = 0;
  if (this == (CComObject<PhotoDocument> *)0x0) {
    lVar6 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar6 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    if ((((param_1->Data1 == 0) &&
         (iVar4._0_2_ = param_1->Data2, iVar4._2_2_ = param_1->Data3, iVar4 == 0)) &&
        (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
      (**(code **)(*(longlong *)this->pad_0x0 + 8))();
      *param_2 = this;
    }
    else {
      for (plVar5 = &DAT_18008ba48; plVar5[1] != 0; plVar5 = plVar5 + 3) {
        puVar2 = (ulong *)plVar5[-1];
        if (puVar2 == (ulong *)0x0) {
          bVar3 = true;
LAB_180024af8:
          if ((code *)plVar5[1] == (code *)0x1) {
            plVar5 = (longlong *)(this->pad_0x0 + *plVar5);
            (**(code **)(*plVar5 + 8))(plVar5);
            *param_2 = plVar5;
            return 0;
          }
          iVar4 = (*(code *)plVar5[1])(this,param_1,param_2,*plVar5);
          if ((iVar4 == 0) || ((!bVar3 && (iVar4 < 0)))) {
            return iVar4;
          }
        }
        else {
          bVar3 = false;
          if (((*puVar2 == param_1->Data1) &&
              (uVar1._0_2_ = param_1->Data2, uVar1._2_2_ = param_1->Data3, puVar2[1] == uVar1)) &&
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
// ATL::CComObject<PhotoDocument>::Release
// Address: 180028680   Size: 103 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocument@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class PhotoDocument>::Release(void) __ptr64
    */

ulong __thiscall ATL::CComObject<PhotoDocument>::Release(CComObject<PhotoDocument> *this)

{
  ulong uVar1;
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x70);
  if (uVar1 == 0) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    if (this != (CComObject<PhotoDocument> *)0x0) {
      (**(code **)(this->field_0x28 + 8))(&this->field_0x28,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::AddRef
// Address: 180034f10   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocument@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class PhotoDocument>::AddRef(void) __ptr64
    */

ulong __thiscall ATL::CComObject<PhotoDocument>::AddRef(CComObject<PhotoDocument> *this)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&this->field_0x70);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::AddRef`adjustor{32}'
// Address: 180052e90   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocument@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoDocument>::AddRef`adjustor{32}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoDocument>::AddRef_adjustor_32__(CComObject<PhotoDocument> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<PhotoDocument> *)(this[-1].pad_0x30 + 0x28));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::~CComObject<PhotoDocument>
// Address: 1800585e4   Size: 113 bytes
// Mangled: ??1?$CComObject@VPhotoDocument@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PhotoDocument>::~CComObject<class
   PhotoDocument>(void) __ptr64 */

void __thiscall
ATL::CComObject<PhotoDocument>::~CComObject<PhotoDocument>(CComObject<PhotoDocument> *this)

{
  *(undefined4 *)&this->field_0x70 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoDocument__;
  this->field_0x8 = &_vftable__for__ICachedDocument__;
  this->field_0x10 = &_vftable__for__IRotateable__;
  this->field_0x18 = &_vftable__for__IMultiPage__;
  this->field_0x20 = &_vftable__for__IEaselPhodeoDisplayState__;
  this->field_0x28 =
       &_vftable__for__ATL__CWindowImpl<PhotoDocument,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoDocument::~PhotoDocument((PhotoDocument *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::`vector_deleting_destructor'`adjustor{40}'
// Address: 180058750   Size: 9 bytes
// Mangled: ??_E?$CComObject@VPhotoDocument@@@ATL@@WCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL::CComObject<class PhotoDocument>::`vector
   deleting destructor'`adjustor{40}' (unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoDocument>::_vector_deleting_destructor__adjustor_40__
          (CComObject<PhotoDocument> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject<PhotoDocument> *)(this[-1].pad_0x30 + 0x20),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::`scalar_deleting_destructor'
// Address: 180058760   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPhotoDocument@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PhotoDocument>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoDocument>::_scalar_deleting_destructor_
          (CComObject<PhotoDocument> *this,uint param_1)

{
  ~CComObject<PhotoDocument>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x160);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::AddRef`adjustor{24}'
// Address: 1800588d0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocument@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoDocument>::AddRef`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoDocument>::AddRef_adjustor_24__(CComObject<PhotoDocument> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<PhotoDocument> *)(this[-1].pad_0x30 + 0x30));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::QueryInterface`adjustor{8}'
// Address: 1800592f0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoDocument>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoDocument>::QueryInterface_adjustor_8__
          (CComObject<PhotoDocument> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoDocument> *)&this[-1].field_0x70,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::QueryInterface`adjustor{16}'
// Address: 180059300   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoDocument>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoDocument>::QueryInterface_adjustor_16__
          (CComObject<PhotoDocument> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoDocument> *)(this[-1].pad_0x30 + 0x38),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::QueryInterface`adjustor{24}'
// Address: 180059310   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoDocument>::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoDocument>::QueryInterface_adjustor_24__
          (CComObject<PhotoDocument> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoDocument> *)(this[-1].pad_0x30 + 0x30),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::QueryInterface`adjustor{32}'
// Address: 180059320   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoDocument>::QueryInterface`adjustor{32}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoDocument>::QueryInterface_adjustor_32__
          (CComObject<PhotoDocument> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoDocument> *)(this[-1].pad_0x30 + 0x28),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::Release`adjustor{8}'
// Address: 180059390   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocument@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoDocument>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoDocument>::Release_adjustor_8__(CComObject<PhotoDocument> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoDocument> *)&this[-1].field_0x70);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::Release`adjustor{16}'
// Address: 1800593a0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocument@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoDocument>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoDocument>::Release_adjustor_16__(CComObject<PhotoDocument> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoDocument> *)(this[-1].pad_0x30 + 0x38));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::Release`adjustor{24}'
// Address: 1800593b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocument@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoDocument>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoDocument>::Release_adjustor_24__(CComObject<PhotoDocument> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoDocument> *)(this[-1].pad_0x30 + 0x30));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocument>::Release`adjustor{32}'
// Address: 1800593c0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocument@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoDocument>::Release`adjustor{32}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoDocument>::Release_adjustor_32__(CComObject<PhotoDocument> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoDocument> *)(this[-1].pad_0x30 + 0x28));
  return uVar1;
}

