// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellEasel>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellEasel>::QueryInterface
// Address: 100268c0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class ShellEasel>::QueryInterface(struct _GUID
   const &,void * *) */

long ATL::CComObject<ShellEasel>::QueryInterface
               (CComObject<ShellEasel> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::Release
// Address: 100268f0   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class ShellEasel>::Release(void) */

ulong ATL::CComObject<ShellEasel>::Release(CComObject<ShellEasel> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x18);
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<ShellEasel> *)0x0) {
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
// ATL::CComObject<ShellEasel>::~CComObject<ShellEasel>
// Address: 1002695a   Size: 81 bytes
// Mangled: ??1?$CComObject@VShellEasel@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class ShellEasel>::~CComObject<class ShellEasel>(void)
    */

void __thiscall ATL::CComObject<ShellEasel>::~CComObject<ShellEasel>(CComObject<ShellEasel> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IShellEasel__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IModularWindow__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IModularWindowHwnd__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IModularWindowCapabilities__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IInitializable__;
  *(undefined4 *)&this->field_0x18 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  ShellEasel::~ShellEasel((ShellEasel *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::`vector_deleting_destructor'
// Address: 10026ed0   Size: 39 bytes
// Mangled: ??_E?$CComObject@VShellEasel@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class ShellEasel>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<ShellEasel>::_vector_deleting_destructor_(CComObject<ShellEasel> *this,uint param_1)

{
  ~CComObject<ShellEasel>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x8b8);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::CreateInstance
// Address: 10027df8   Size: 197 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellEasel@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class ShellEasel>::CreateInstance(class
   ATL::CComObject<class ShellEasel> * *) */

long ATL::CComObject<ShellEasel>::CreateInstance(CComObject<class_ShellEasel> **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject<ShellEasel> *this;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d482;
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
    this = BasePrivate::New(0x8b8,true);
    if (this != (CComObject<ShellEasel> *)0x0) {
      piVar5 = (int *)CComObject<ShellEasel>(this,pvVar6);
    }
    if (piVar5 != (int *)0x0) {
      lVar3 = CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
                        ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(piVar5 + 6));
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
// ATL::CComObject<ShellEasel>::CComObject<ShellEasel>
// Address: 100280f8   Size: 77 bytes
// Mangled: ??0?$CComObject@VShellEasel@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class ShellEasel>::CComObject<class ShellEasel>(void *) */

CComObject<ShellEasel> * __thiscall
ATL::CComObject<ShellEasel>::CComObject<ShellEasel>(CComObject<ShellEasel> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  ShellEasel::ShellEasel((ShellEasel *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IShellEasel__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IModularWindow__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IModularWindowHwnd__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__IModularWindowCapabilities__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IInitializable__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::QueryInterface`adjustor{8}'
// Address: 10028d70   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellEasel>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellEasel>::QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellEasel> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::AddRef`adjustor{8}'
// Address: 10028d90   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellEasel@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellEasel>::AddRef`adjustor{8}' (void) */

ulong ATL::CComObject<ShellEasel>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<SlideshowFrameWindow>::AddRef
                    ((CComObject<SlideshowFrameWindow> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::QueryInterface`adjustor{12}'
// Address: 10028df0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellEasel>::QueryInterface`adjustor{12}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellEasel>::QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellEasel> *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::QueryInterface`adjustor{16}'
// Address: 10028e50   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellEasel>::QueryInterface`adjustor{16}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellEasel>::QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellEasel> *)(param_1 + -1),(_GUID *)param_2,in_stack_0000000c
                        );
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::AddRef`adjustor{16}'
// Address: 10028e80   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellEasel@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellEasel>::AddRef`adjustor{16}' (void) */

ulong ATL::CComObject<ShellEasel>::AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<SlideshowFrameWindow>::AddRef
                    ((CComObject<SlideshowFrameWindow> *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::Release`adjustor{4}'
// Address: 10028eb0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellEasel>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<ShellEasel>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ShellEasel> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::Release`adjustor{8}'
// Address: 10028f00   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellEasel>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<ShellEasel>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ShellEasel> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::Release`adjustor{12}'
// Address: 10028f70   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellEasel>::Release`adjustor{12}' (void) */

ulong ATL::CComObject<ShellEasel>::Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ShellEasel> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::Release`adjustor{16}'
// Address: 10028fc0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   ShellEasel>::Release`adjustor{16}' (void) */

ulong ATL::CComObject<ShellEasel>::Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<ShellEasel> *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::QueryInterface`adjustor{4}'
// Address: 10029000   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   ShellEasel>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<ShellEasel>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<ShellEasel> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

