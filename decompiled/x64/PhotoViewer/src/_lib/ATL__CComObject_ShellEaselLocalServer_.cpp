// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellEaselLocalServer>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellEaselLocalServer>::QueryInterface
// Address: 180024920   Size: 282 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEaselLocalServer@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComObject<class ShellEaselLocalServer>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellEaselLocalServer>::QueryInterface
          (CComObject<ShellEaselLocalServer> *this,_GUID *param_1,void **param_2)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  int iVar4;
  longlong *plVar5;
  long lVar6;
  
  lVar6 = 0;
  if (this == (CComObject<ShellEaselLocalServer> *)0x0) {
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
      for (plVar5 = &DAT_18008b9e8; plVar5[1] != 0; plVar5 = plVar5 + 3) {
        puVar2 = (ulong *)plVar5[-1];
        if (puVar2 == (ulong *)0x0) {
          bVar3 = true;
LAB_1800249c8:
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
              (puVar2[3] == *(ulong *)(param_1->Data4 + 4))))) goto LAB_1800249c8;
        }
      }
      lVar6 = -0x7fffbffe;
    }
  }
  return lVar6;
}

// ==========================================================================
// ATL::CComObject<ShellEaselLocalServer>::~CComObject<ShellEaselLocalServer>
// Address: 180038898   Size: 80 bytes
// Mangled: ??1?$CComObject@VShellEaselLocalServer@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class ShellEaselLocalServer>::~CComObject<class
   ShellEaselLocalServer>(void) __ptr64 */

void __thiscall
ATL::CComObject<ShellEaselLocalServer>::~CComObject<ShellEaselLocalServer>
          (CComObject<ShellEaselLocalServer> *this)

{
  *(undefined4 *)&this->field_0x18 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IDropTarget__;
  this->field_0x8 = &_vftable__for__IInitializeWithFile__;
  this->field_0x10 = &_vftable__for__IObjectWithSite__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ShellEaselLocalServer::~ShellEaselLocalServer((ShellEaselLocalServer *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellEaselLocalServer>::`scalar_deleting_destructor'
// Address: 180038de0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VShellEaselLocalServer@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class ShellEaselLocalServer>::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<ShellEaselLocalServer>::_scalar_deleting_destructor_
          (CComObject<ShellEaselLocalServer> *this,uint param_1)

{
  ~CComObject<ShellEaselLocalServer>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x58);
  }
  return this;
}

