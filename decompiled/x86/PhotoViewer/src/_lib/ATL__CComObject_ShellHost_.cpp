// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellHost>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellHost>::QueryInterface
// Address: 10026da0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellHost@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class ShellHost>::QueryInterface(struct _GUID
   const &,void * *) */

long ATL::CComObject<ShellHost>::QueryInterface
               (CComObject<ShellHost> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellHost>::Release
// Address: 10026dd0   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VShellHost@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class ShellHost>::Release(void) */

ulong ATL::CComObject<ShellHost>::Release(CComObject<ShellHost> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)((int)&this->field_0x8 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<ShellHost> *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x20);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<ShellHost>::~CComObject<ShellHost>
// Address: 10026e20   Size: 60 bytes
// Mangled: ??1?$CComObject@VShellHost@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class ShellHost>::~CComObject<class ShellHost>(void)
    */

void __thiscall ATL::CComObject<ShellHost>::~CComObject<ShellHost>(CComObject<ShellHost> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IEaselHost__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IInitializable__;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ShellHost::~ShellHost((ShellHost *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellHost>::`vector_deleting_destructor'
// Address: 10027050   Size: 36 bytes
// Mangled: ??_E?$CComObject@VShellHost@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class ShellHost>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<ShellHost>::_vector_deleting_destructor_(CComObject<ShellHost> *this,uint param_1)

{
  ~CComObject<ShellHost>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x34);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellHost>::CreateInstance
// Address: 10027d1c   Size: 194 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellHost@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class ShellHost>::CreateInstance(class
   ATL::CComObject<class ShellHost> * *) */

long ATL::CComObject<ShellHost>::CreateInstance(CComObject<class_ShellHost> **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject<ShellHost> *this;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d45f;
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
    this = BasePrivate::New(0x34,true);
    if (this != (CComObject<ShellHost> *)0x0) {
      piVar5 = (int *)CComObject<ShellHost>(this,pvVar6);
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
        pcVar1 = *(code **)(*piVar5 + 0x20);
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
// ATL::CComObject<ShellHost>::CComObject<ShellHost>
// Address: 100282c2   Size: 87 bytes
// Mangled: ??0?$CComObject@VShellHost@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* public: __thiscall ATL::CComObject<class ShellHost>::CComObject<class ShellHost>(void *) */

CComObject<ShellHost> * __thiscall
ATL::CComObject<ShellHost>::CComObject<ShellHost>(CComObject<ShellHost> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_24 [7];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0x100282ce;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined1 *)&this->field_0x8 = 0;
  puVar4 = (undefined4 *)&this->field_0x10;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&this->field_0x28 = 0;
  pCVar2 = _pAtlModule;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IEaselHost__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IInitializable__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  auStack_24[0] = 0x1002830b;
  __empty_global_delete();
  puVar4 = auStack_24;
  auStack_24[0] = 0x1002830f;
  (*pcVar1)();
  puVar4[-1] = 0x10028316;
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellHost>::Release`adjustor{4}'
// Address: 10028f90   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellHost@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellHost>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<ShellHost>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ShellHost> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellHost>::QueryInterface`adjustor{4}'
// Address: 10029020   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellHost@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellHost>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellHost>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellHost> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

