// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PrintContextHWnd>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PrintContextHWnd>::QueryInterface
// Address: 10059f30   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPrintContextHWnd@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class PrintContextHWnd>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<PrintContextHWnd>::QueryInterface
               (CComObject<PrintContextHWnd> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PrintContextHWnd>::Release
// Address: 10059f60   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VPrintContextHWnd@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class PrintContextHWnd>::Release(void) */

ulong ATL::CComObject<PrintContextHWnd>::Release(CComObject<PrintContextHWnd> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)((int)&this->field_0x8 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<PrintContextHWnd> *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x10);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<PrintContextHWnd>::~CComObject<PrintContextHWnd>
// Address: 10059fb0   Size: 60 bytes
// Mangled: ??1?$CComObject@VPrintContextHWnd@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class PrintContextHWnd>::~CComObject<class
   PrintContextHWnd>(void) */

void __thiscall
ATL::CComObject<PrintContextHWnd>::~CComObject<PrintContextHWnd>(CComObject<PrintContextHWnd> *this)

{
  CComObjectRootEx<ATL::CComMultiThreadModel> *this_00;
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  this_00 = (CComObjectRootEx<ATL::CComMultiThreadModel> *)((int)&this->field_0x8 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPrintContextHWnd__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IInitializable__;
  *(undefined4 *)this_00 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>(this_00)
  ;
  return;
}

// ==========================================================================
// ATL::CComObject<PrintContextHWnd>::`vector_deleting_destructor'
// Address: 1005a0d0   Size: 36 bytes
// Mangled: ??_E?$CComObject@VPrintContextHWnd@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class PrintContextHWnd>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PrintContextHWnd>::_vector_deleting_destructor_
          (CComObject<PrintContextHWnd> *this,uint param_1)

{
  ~CComObject<PrintContextHWnd>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x30);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PrintContextHWnd>::CreateInstance
// Address: 1005a206   Size: 194 bytes
// Mangled: ?CreateInstance@?$CComObject@VPrintContextHWnd@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class PrintContextHWnd>::CreateInstance(class
   ATL::CComObject<class PrintContextHWnd> * *) */

long ATL::CComObject<PrintContextHWnd>::CreateInstance(CComObject<class_PrintContextHWnd> **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject<PrintContextHWnd> *this;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080986;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    piVar5 = (int *)0x0;
    iVar2 = -0x7ff8fff2;
    pvVar6 = (void *)0x1;
    *in_ECX = 0;
    local_8 = 0;
    this = BasePrivate::New(0x30,true);
    if (this != (CComObject<PrintContextHWnd> *)0x0) {
      piVar5 = (int *)CComObject<PrintContextHWnd>(this,pvVar6);
    }
    if (piVar5 != (int *)0x0) {
      lVar3 = CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
                        ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(piVar5 + 3));
      iVar4 = 0;
      if (lVar3 < 0) {
        iVar4 = lVar3;
      }
      iVar2 = 0;
      if (iVar4 < 0) {
        iVar2 = iVar4;
      }
      if (iVar2 != 0) {
        uVar7 = 1;
        pcVar1 = *(code **)(*piVar5 + 0x10);
        __empty_global_delete();
        (*pcVar1)(uVar7);
        piVar5 = (int *)0x0;
      }
    }
    *in_ECX = piVar5;
  }
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// ATL::CComObject<PrintContextHWnd>::CComObject<PrintContextHWnd>
// Address: 1005a2e2   Size: 75 bytes
// Mangled: ??0?$CComObject@VPrintContextHWnd@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class PrintContextHWnd>::CComObject<class
   PrintContextHWnd>(void *) */

CComObject<PrintContextHWnd> * __thiscall
ATL::CComObject<PrintContextHWnd>::CComObject<PrintContextHWnd>
          (CComObject<PrintContextHWnd> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined1 *)&this->field_0x8 = 0;
  puVar4 = (undefined4 *)&this->field_0x10;
  for (iVar3 = 6; pCVar2 = _pAtlModule, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPrintContextHWnd__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IInitializable__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<PrintContextHWnd>::QueryInterface`adjustor{4}'
// Address: 1005a390   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPrintContextHWnd@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PrintContextHWnd>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<PrintContextHWnd>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PrintContextHWnd> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PrintContextHWnd>::Release`adjustor{4}'
// Address: 1005a3c0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPrintContextHWnd@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PrintContextHWnd>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<PrintContextHWnd>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<PrintContextHWnd> *)(in_stack_00000004 + -4));
  return uVar1;
}

