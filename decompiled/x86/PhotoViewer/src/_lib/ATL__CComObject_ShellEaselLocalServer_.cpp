// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellEaselLocalServer>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellEaselLocalServer>::QueryInterface
// Address: 1000caa0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEaselLocalServer@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class
   ShellEaselLocalServer>::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<ShellEaselLocalServer>::QueryInterface
               (CComObject<ShellEaselLocalServer> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEaselLocalServer>::Release
// Address: 1000cad0   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VShellEaselLocalServer@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellEaselLocalServer>::Release(void) */

ulong ATL::CComObject<ShellEaselLocalServer>::Release(CComObject<ShellEaselLocalServer> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)((int)&this->field_0x8 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<ShellEaselLocalServer> *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x1c);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<ShellEaselLocalServer>::~CComObject<ShellEaselLocalServer>
// Address: 1000cb3a   Size: 89 bytes
// Mangled: ??1?$CComObject@VShellEaselLocalServer@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class ShellEaselLocalServer>::~CComObject<class
   ShellEaselLocalServer>(void) */

void __thiscall
ATL::CComObject<ShellEaselLocalServer>::~CComObject<ShellEaselLocalServer>
          (CComObject<ShellEaselLocalServer> *this)

{
  CComObjectRootEx<ATL::CComMultiThreadModel> *this_00;
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  this_00 = (CComObjectRootEx<ATL::CComMultiThreadModel> *)((int)&this->field_0x8 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable__for__IDropTarget__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IInitializeWithFile__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IObjectWithSite__;
  *(undefined4 *)this_00 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  Base::PtrRef<ModularWindowClient>::Release
            ((PtrRef<ModularWindowClient> *)((int)&this->field_0x28 + 4));
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>(this_00)
  ;
  return;
}

// ==========================================================================
// ATL::CComObject<ShellEaselLocalServer>::CComObject<ShellEaselLocalServer>
// Address: 1000cb99   Size: 155 bytes
// Mangled: ??0?$CComObject@VShellEaselLocalServer@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1000cbd6) */
/* public: __thiscall ATL::CComObject<class ShellEaselLocalServer>::CComObject<class
   ShellEaselLocalServer>(void *) */

CComObject<ShellEaselLocalServer> * __thiscall
ATL::CComObject<ShellEaselLocalServer>::CComObject<ShellEaselLocalServer>
          (CComObject<ShellEaselLocalServer> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  long lVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  CComObject<class_ShellEaselDropTarget> **ppCVar7;
  
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  puVar5 = (undefined4 *)&this->field_0x10;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)&this->field_0x28 = 0;
  ppCVar7 = (CComObject<class_ShellEaselDropTarget> **)0x2;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  SetProcessDpiAwareness();
  lVar3 = CComObject<ShellEaselDropTarget>::CreateInstance(ppCVar7);
  if (-1 < lVar3) {
    piVar6 = *(int **)((int)&this->field_0x28 + 4);
    if (piVar6 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar6 + 8);
      __empty_global_delete();
      (*pcVar1)(piVar6);
    }
    *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  }
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IDropTarget__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IInitializeWithFile__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IObjectWithSite__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellEaselLocalServer>::`scalar_deleting_destructor'
// Address: 1000ce80   Size: 36 bytes
// Mangled: ??_G?$CComObject@VShellEaselLocalServer@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class ShellEaselLocalServer>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<ShellEaselLocalServer>::_scalar_deleting_destructor_
          (CComObject<ShellEaselLocalServer> *this,uint param_1)

{
  ~CComObject<ShellEaselLocalServer>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x30);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellEaselLocalServer>::Release`adjustor{8}'
// Address: 1000d060   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellEaselLocalServer@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellEaselLocalServer>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<ShellEaselLocalServer>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ShellEaselLocalServer> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEaselLocalServer>::AddRef`adjustor{8}'
// Address: 1000d070   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellEaselLocalServer@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellEaselLocalServer>::AddRef`adjustor{8}' (void) */

ulong ATL::CComObject<ShellEaselLocalServer>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<PaintContextHWnd>::AddRef
                    ((CComObject<PaintContextHWnd> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEaselLocalServer>::QueryInterface`adjustor{8}'
// Address: 1000d190   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEaselLocalServer@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellEaselLocalServer>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellEaselLocalServer>::QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellEaselLocalServer> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

