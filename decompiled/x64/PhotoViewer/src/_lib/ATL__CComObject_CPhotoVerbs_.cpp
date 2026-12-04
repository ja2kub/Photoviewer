// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<CPhotoVerbs>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::QueryInterface
// Address: 180009f90   Size: 324 bytes
// Mangled: ?QueryInterface@?$CComObject@VCPhotoVerbs@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComObject<class CPhotoVerbs>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<CPhotoVerbs>::QueryInterface
          (CComObject<CPhotoVerbs> *this,_GUID *param_1,void **param_2)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  longlong *plVar6;
  
  if (this == (CComObject<CPhotoVerbs> *)0x0) {
    lVar4 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    if ((((param_1->Data1 == 0) &&
         (iVar5._0_2_ = param_1->Data2, iVar5._2_2_ = param_1->Data3, iVar5 == 0)) &&
        (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
      (**(code **)(*(longlong *)this->pad_0x0 + 8))(this);
      *param_2 = this;
      lVar4 = 0;
    }
    else {
      for (plVar6 = (longlong *)&DAT_18008b038; plVar6[1] != 0; plVar6 = plVar6 + 3) {
        puVar2 = (ulong *)plVar6[-1];
        if (puVar2 == (ulong *)0x0) {
          bVar3 = true;
LAB_18000a012:
          if ((code *)plVar6[1] == (code *)0x1) {
            plVar6 = (longlong *)(this->pad_0x0 + *plVar6);
            (**(code **)(*plVar6 + 8))(plVar6);
            *param_2 = plVar6;
            return 0;
          }
          iVar5 = (*(code *)plVar6[1])(this,param_1,param_2,*plVar6);
          if (iVar5 == 0) {
            return 0;
          }
          if ((!bVar3) && (iVar5 < 0)) {
            return iVar5;
          }
        }
        else {
          bVar3 = false;
          if (((*puVar2 == param_1->Data1) &&
              (uVar1._0_2_ = param_1->Data2, uVar1._2_2_ = param_1->Data3, puVar2[1] == uVar1)) &&
             ((puVar2[2] == *(ulong *)param_1->Data4 &&
              (puVar2[3] == *(ulong *)(param_1->Data4 + 4))))) goto LAB_18000a012;
        }
      }
      lVar4 = -0x7fffbffe;
    }
  }
  return lVar4;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::`vector_deleting_destructor'
// Address: 180020e80   Size: 199 bytes
// Mangled: ??_E?$CComObject@VCPhotoVerbs@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class CPhotoVerbs>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<CPhotoVerbs>::_vector_deleting_destructor_
          (CComObject<CPhotoVerbs> *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__IContextMenu__;
  this->field_0x8 = &_vftable__for__IShellExtInit__;
  this->field_0x10 = &_vftable__for__IDropTarget__;
  this->field_0x18 = &_vftable__for__IObjectWithSite__;
  this->field_0x20 = &_vftable__for__IExplorerCommandState__;
  *(undefined4 *)&this->field_0x28 = 0xc0000001;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  if ((longlong *)this->field_0x68 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x68 + 0x10))();
  }
  if ((longlong *)this->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x60 + 0x10))();
  }
  if (*(char *)&this->field_0x58 != '\0') {
    *(undefined1 *)&this->field_0x58 = 0;
    DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x30);
  }
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x80);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::Release
// Address: 1800220d0   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VCPhotoVerbs@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class CPhotoVerbs>::Release(void) __ptr64
    */

ulong __thiscall ATL::CComObject<CPhotoVerbs>::Release(CComObject<CPhotoVerbs> *this)

{
  ulong uVar1;
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x28);
  if (uVar1 == 0) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    if (this != (CComObject<CPhotoVerbs> *)0x0) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0x30))(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::QueryInterface`adjustor{8}'
// Address: 18003b0a0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCPhotoVerbs@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   CPhotoVerbs>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<CPhotoVerbs>::QueryInterface_adjustor_8__
          (CComObject<CPhotoVerbs> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<CPhotoVerbs> *)&this[-1].field_0x68,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::QueryInterface`adjustor{16}'
// Address: 18003b0b0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCPhotoVerbs@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   CPhotoVerbs>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<CPhotoVerbs>::QueryInterface_adjustor_16__
          (CComObject<CPhotoVerbs> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<CPhotoVerbs> *)&this[-1].field_0x60,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::QueryInterface`adjustor{24}'
// Address: 18003b0c0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCPhotoVerbs@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   CPhotoVerbs>::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<CPhotoVerbs>::QueryInterface_adjustor_24__
          (CComObject<CPhotoVerbs> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<CPhotoVerbs> *)&this[-1].field_0x58,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::QueryInterface`adjustor{32}'
// Address: 18003b0d0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCPhotoVerbs@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   CPhotoVerbs>::QueryInterface`adjustor{32}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<CPhotoVerbs>::QueryInterface_adjustor_32__
          (CComObject<CPhotoVerbs> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<CPhotoVerbs> *)(this[-1].pad_0x38 + 0x18),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::Release`adjustor{8}'
// Address: 18003be70   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VCPhotoVerbs@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   CPhotoVerbs>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<CPhotoVerbs>::Release_adjustor_8__(CComObject<CPhotoVerbs> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<CPhotoVerbs> *)&this[-1].field_0x68);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::Release`adjustor{16}'
// Address: 18003be80   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VCPhotoVerbs@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   CPhotoVerbs>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<CPhotoVerbs>::Release_adjustor_16__(CComObject<CPhotoVerbs> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<CPhotoVerbs> *)&this[-1].field_0x60);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::Release`adjustor{24}'
// Address: 18003be90   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VCPhotoVerbs@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   CPhotoVerbs>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<CPhotoVerbs>::Release_adjustor_24__(CComObject<CPhotoVerbs> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<CPhotoVerbs> *)&this[-1].field_0x58);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<CPhotoVerbs>::Release`adjustor{32}'
// Address: 18003bea0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VCPhotoVerbs@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   CPhotoVerbs>::Release`adjustor{32}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<CPhotoVerbs>::Release_adjustor_32__(CComObject<CPhotoVerbs> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<CPhotoVerbs> *)(this[-1].pad_0x38 + 0x18));
  return uVar1;
}

