// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PaintContextHWnd>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PaintContextHWnd>::~CComObject<PaintContextHWnd>
// Address: 180069720   Size: 69 bytes
// Mangled: ??1?$CComObject@VPaintContextHWnd@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PaintContextHWnd>::~CComObject<class
   PaintContextHWnd>(void) __ptr64 */

void __thiscall
ATL::CComObject<PaintContextHWnd>::~CComObject<PaintContextHWnd>(CComObject<PaintContextHWnd> *this)

{
  *(undefined4 *)&this->field_0x18 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPaintContextHWnd__;
  this->field_0x8 = &_vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x18);
  return;
}

// ==========================================================================
// ATL::CComObject<PaintContextHWnd>::`scalar_deleting_destructor'
// Address: 1800698c0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPaintContextHWnd@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PaintContextHWnd>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PaintContextHWnd>::_scalar_deleting_destructor_
          (CComObject<PaintContextHWnd> *this,uint param_1)

{
  ~CComObject<PaintContextHWnd>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x58);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PaintContextHWnd>::CreateInstance
// Address: 18006a2d8   Size: 228 bytes
// Mangled: ?CreateInstance@?$CComObject@VPaintContextHWnd@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class PaintContextHWnd>::CreateInstance(class
   ATL::CComObject<class PaintContextHWnd> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<PaintContextHWnd>::CreateInstance(CComObject<class_PaintContextHWnd> **param_1)

{
  long lVar1;
  CComObject<class_PaintContextHWnd> *pCVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (CComObject<class_PaintContextHWnd> **)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_PaintContextHWnd> *)0x0;
    iVar3 = -0x7ff8fff2;
    pCVar2 = BasePrivate::New(0x58,true);
    if (pCVar2 != (CComObject<class_PaintContextHWnd> *)0x0) {
      pCVar2[0x10] = (CComObject<class_PaintContextHWnd>)0x0;
      *(undefined4 *)(pCVar2 + 0x18) = 0;
      *(longlong *)(pCVar2 + 0x20) = 0;
      *(longlong *)(pCVar2 + 0x28) = 0;
      *(longlong *)(pCVar2 + 0x30) = 0;
      *(longlong *)(pCVar2 + 0x38) = 0;
      *(longlong *)(pCVar2 + 0x40) = 0;
      pCVar2[0x48] = (CComObject<class_PaintContextHWnd>)0x0;
      *(longlong *)(pCVar2 + 0x50) = 0;
      *(undefined ***)pCVar2 = &_vftable__for__IPaintContextHWnd__;
      *(undefined ***)(pCVar2 + 8) = &_vftable__for__IInitializable__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0x20));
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
        pCVar2 = (CComObject<class_PaintContextHWnd> *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar3;
}

// ==========================================================================
// ATL::CComObject<PaintContextHWnd>::QueryInterface
// Address: 18006b6c0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPaintContextHWnd@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class PaintContextHWnd>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PaintContextHWnd>::QueryInterface
          (CComObject<PaintContextHWnd> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_PaintContextHWnd::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PaintContextHWnd>::QueryInterface`adjustor{8}'
// Address: 18006b6e0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPaintContextHWnd@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PaintContextHWnd>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PaintContextHWnd>::QueryInterface_adjustor_8__
          (CComObject<PaintContextHWnd> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PaintContextHWnd> *)&this[-1].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PaintContextHWnd>::Release
// Address: 18006b770   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VPaintContextHWnd@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class PaintContextHWnd>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<PaintContextHWnd>::Release(CComObject<PaintContextHWnd> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x18);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<PaintContextHWnd> *)0x0) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0x28))(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PaintContextHWnd>::Release`adjustor{8}'
// Address: 18006b7e0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPaintContextHWnd@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PaintContextHWnd>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PaintContextHWnd>::Release_adjustor_8__(CComObject<PaintContextHWnd> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PaintContextHWnd> *)&this[-1].field_0x18);
  return uVar1;
}

