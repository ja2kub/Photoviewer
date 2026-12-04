// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PrintContextHWnd>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PrintContextHWnd>::~CComObject<PrintContextHWnd>
// Address: 18006976c   Size: 69 bytes
// Mangled: ??1?$CComObject@VPrintContextHWnd@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PrintContextHWnd>::~CComObject<class
   PrintContextHWnd>(void) __ptr64 */

void __thiscall
ATL::CComObject<PrintContextHWnd>::~CComObject<PrintContextHWnd>(CComObject<PrintContextHWnd> *this)

{
  *(undefined4 *)&this->field_0x18 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPrintContextHWnd__;
  this->field_0x8 = &_vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x18);
  return;
}

// ==========================================================================
// ATL::CComObject<PrintContextHWnd>::`scalar_deleting_destructor'
// Address: 180069900   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPrintContextHWnd@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PrintContextHWnd>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PrintContextHWnd>::_scalar_deleting_destructor_
          (CComObject<PrintContextHWnd> *this,uint param_1)

{
  ~CComObject<PrintContextHWnd>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x58);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PrintContextHWnd>::CreateInstance
// Address: 18006a3d4   Size: 228 bytes
// Mangled: ?CreateInstance@?$CComObject@VPrintContextHWnd@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class PrintContextHWnd>::CreateInstance(class
   ATL::CComObject<class PrintContextHWnd> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<PrintContextHWnd>::CreateInstance(CComObject<class_PrintContextHWnd> **param_1)

{
  long lVar1;
  CComObject<class_PrintContextHWnd> *pCVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (CComObject<class_PrintContextHWnd> **)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_PrintContextHWnd> *)0x0;
    iVar3 = -0x7ff8fff2;
    pCVar2 = BasePrivate::New(0x58,true);
    if (pCVar2 != (CComObject<class_PrintContextHWnd> *)0x0) {
      pCVar2[0x10] = (CComObject<class_PrintContextHWnd>)0x0;
      *(undefined4 *)(pCVar2 + 0x18) = 0;
      *(longlong *)(pCVar2 + 0x20) = 0;
      *(longlong *)(pCVar2 + 0x28) = 0;
      *(longlong *)(pCVar2 + 0x30) = 0;
      *(longlong *)(pCVar2 + 0x38) = 0;
      *(longlong *)(pCVar2 + 0x40) = 0;
      pCVar2[0x48] = (CComObject<class_PrintContextHWnd>)0x0;
      *(longlong *)(pCVar2 + 0x50) = 0;
      *(undefined ***)pCVar2 = &_vftable__for__IPrintContextHWnd__;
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
        (**(code **)(*(longlong *)pCVar2 + 0x20))(pCVar2,1);
        pCVar2 = (CComObject<class_PrintContextHWnd> *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar3;
}

// ==========================================================================
// ATL::CComObject<PrintContextHWnd>::QueryInterface
// Address: 18006b6f0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPrintContextHWnd@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class PrintContextHWnd>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PrintContextHWnd>::QueryInterface
          (CComObject<PrintContextHWnd> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_PrintContextHWnd::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PrintContextHWnd>::QueryInterface`adjustor{8}'
// Address: 18006b710   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPrintContextHWnd@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PrintContextHWnd>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PrintContextHWnd>::QueryInterface_adjustor_8__
          (CComObject<PrintContextHWnd> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PrintContextHWnd> *)&this[-1].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PrintContextHWnd>::Release
// Address: 18006b7f0   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VPrintContextHWnd@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class PrintContextHWnd>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<PrintContextHWnd>::Release(CComObject<PrintContextHWnd> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x18);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<PrintContextHWnd> *)0x0) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0x20))(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PrintContextHWnd>::Release`adjustor{8}'
// Address: 18006b860   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPrintContextHWnd@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PrintContextHWnd>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PrintContextHWnd>::Release_adjustor_8__(CComObject<PrintContextHWnd> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PrintContextHWnd> *)&this[-1].field_0x18);
  return uVar1;
}

