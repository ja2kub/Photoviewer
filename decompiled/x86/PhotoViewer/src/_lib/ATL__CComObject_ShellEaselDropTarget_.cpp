// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellEaselDropTarget>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::~CComObject<ShellEaselDropTarget>
// Address: 1000cc3a   Size: 67 bytes
// Mangled: ??1?$CComObject@VShellEaselDropTarget@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class ShellEaselDropTarget>::~CComObject<class
   ShellEaselDropTarget>(void) */

void __thiscall
ATL::CComObject<ShellEaselDropTarget>::~CComObject<ShellEaselDropTarget>
          (CComObject<ShellEaselDropTarget> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IDropTarget__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IInitializeWithFile__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IObjectWithSite__;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ShellEaselDropTarget::~ShellEaselDropTarget((ShellEaselDropTarget *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::CComObject<ShellEaselDropTarget>
// Address: 1000cc83   Size: 87 bytes
// Mangled: ??0?$CComObject@VShellEaselDropTarget@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class ShellEaselDropTarget>::CComObject<class
   ShellEaselDropTarget>(void *) */

CComObject<ShellEaselDropTarget> * __thiscall
ATL::CComObject<ShellEaselDropTarget>::CComObject<ShellEaselDropTarget>
          (CComObject<ShellEaselDropTarget> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  puVar4 = (undefined4 *)&this->field_0x10;
  for (iVar3 = 6; pCVar2 = _pAtlModule, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IDropTarget__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IInitializeWithFile__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IObjectWithSite__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::`vector_deleting_destructor'
// Address: 1000ceb0   Size: 36 bytes
// Mangled: ??_E?$CComObject@VShellEaselDropTarget@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class ShellEaselDropTarget>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<ShellEaselDropTarget>::_vector_deleting_destructor_
          (CComObject<ShellEaselDropTarget> *this,uint param_1)

{
  ~CComObject<ShellEaselDropTarget>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x3c);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::QueryInterface`adjustor{4}'
// Address: 1000d0e0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEaselDropTarget@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellEaselDropTarget>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellEaselDropTarget>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = CComObject<ShellEaselLocalServer>::QueryInterface
                    ((CComObject<ShellEaselLocalServer> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                     in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::Release`adjustor{4}'
// Address: 1000d3a0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellEaselDropTarget@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellEaselDropTarget>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<ShellEaselDropTarget>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<ShellEaselLocalServer>::Release
                    ((CComObject<ShellEaselLocalServer> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::CreateInstance
// Address: 1001107b   Size: 194 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellEaselDropTarget@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class ShellEaselDropTarget>::CreateInstance(class
   ATL::CComObject<class ShellEaselDropTarget> * *) */

long ATL::CComObject<ShellEaselDropTarget>::CreateInstance
               (CComObject<class_ShellEaselDropTarget> **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject<ShellEaselDropTarget> *this;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c455;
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
    this = BasePrivate::New(0x3c,true);
    if (this != (CComObject<ShellEaselDropTarget> *)0x0) {
      piVar5 = (int *)CComObject<ShellEaselDropTarget>(this,pvVar6);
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
        pcVar1 = *(code **)(*piVar5 + 0x1c);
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

