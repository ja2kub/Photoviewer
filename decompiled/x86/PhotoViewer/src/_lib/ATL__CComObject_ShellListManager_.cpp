// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellListManager>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellListManager>::QueryInterface
// Address: 100269c0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListManager@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class ShellListManager>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<ShellListManager>::QueryInterface
               (CComObject<ShellListManager> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::Release
// Address: 100269f0   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VShellListManager@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class ShellListManager>::Release(void) */

ulong ATL::CComObject<ShellListManager>::Release(CComObject<ShellListManager> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x10);
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<ShellListManager> *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x14);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::~CComObject<ShellListManager>
// Address: 10026a5a   Size: 67 bytes
// Mangled: ??1?$CComObject@VShellListManager@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class ShellListManager>::~CComObject<class
   ShellListManager>(void) */

void __thiscall
ATL::CComObject<ShellListManager>::~CComObject<ShellListManager>(CComObject<ShellListManager> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IListManager__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__INamespaceWalkCB2__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IInitializable__;
  *(undefined4 *)&this->field_0x10 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ShellListManager::~ShellListManager((ShellListManager *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::`scalar_deleting_destructor'
// Address: 10026f70   Size: 39 bytes
// Mangled: ??_G?$CComObject@VShellListManager@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class ShellListManager>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<ShellListManager>::_scalar_deleting_destructor_
          (CComObject<ShellListManager> *this,uint param_1)

{
  ~CComObject<ShellListManager>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x88c);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::CreateInstance
// Address: 10027c3d   Size: 197 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellListManager@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class ShellListManager>::CreateInstance(class
   ATL::CComObject<class ShellListManager> * *) */

long ATL::CComObject<ShellListManager>::CreateInstance(CComObject<class_ShellListManager> **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject<ShellListManager> *this;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d43c;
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
    this = BasePrivate::New(0x88c,true);
    if (this != (CComObject<ShellListManager> *)0x0) {
      piVar5 = (int *)CComObject<ShellListManager>(this,pvVar6);
    }
    if (piVar5 != (int *)0x0) {
      lVar3 = CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
                        ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(piVar5 + 4));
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
        pcVar1 = *(code **)(*piVar5 + 0x14);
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
// ATL::CComObject<ShellListManager>::CComObject<ShellListManager>
// Address: 1002814b   Size: 112 bytes
// Mangled: ??0?$CComObject@VShellListManager@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class ShellListManager>::CComObject<class
   ShellListManager>(void *) */

CComObject<ShellListManager> * __thiscall
ATL::CComObject<ShellListManager>::CComObject<ShellListManager>
          (CComObject<ShellListManager> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined ***)this->pad_0x0 = &IModeControlCommon::_vftable_;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined1 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined ***)&this->field_0x8 = &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  puVar4 = (undefined4 *)((int)&this->field_0x10 + 4);
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  this->pad_0x18[0x14] = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  SupportedFileTypes::SupportedFileTypes((SupportedFileTypes *)((int)&this->field_0x30 + 4));
  pCVar2 = _pAtlModule;
  *(undefined2 *)&this->field_0x888 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IListManager__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__INamespaceWalkCB2__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IInitializable__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::QueryInterface`adjustor{4}'
// Address: 10028d60   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListManager@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellListManager>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellListManager>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellListManager> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::QueryInterface`adjustor{8}'
// Address: 10028de0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListManager@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellListManager>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellListManager>::QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellListManager> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::AddRef`adjustor{8}'
// Address: 10028e00   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellListManager@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellListManager>::AddRef`adjustor{8}' (void) */

ulong ATL::CComObject<ShellListManager>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<ShellVideoPhodeo>::AddRef
                    ((CComObject<ShellVideoPhodeo> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::Release`adjustor{4}'
// Address: 10028f50   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellListManager@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellListManager>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<ShellListManager>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ShellListManager> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::Release`adjustor{8}'
// Address: 10028fa0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellListManager@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellListManager>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<ShellListManager>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ShellListManager> *)(in_stack_00000004 + -8));
  return uVar1;
}

