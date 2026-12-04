// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ModularWindow::CommandBar>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::QueryInterface
// Address: 18001fc40   Size: 332 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComObject<class
   ModularWindow::CommandBar>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<ModularWindow::CommandBar>::QueryInterface
          (CComObject<ModularWindow::CommandBar> *this,_GUID *param_1,void **param_2)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong *puVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  longlong *plVar8;
  
  puVar1 = this[-1].pad_0x68 + 8;
  if (puVar1 == (undefined1 *)0x0) {
    lVar6 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar6 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    if ((((param_1->Data1 == 0) &&
         (iVar7._0_2_ = param_1->Data2, iVar7._2_2_ = param_1->Data3, iVar7 == 0)) &&
        (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
      puVar2 = &this->field_0x60;
      (**(code **)(*puVar2 + 8))(puVar2);
      *param_2 = puVar2;
      lVar6 = 0;
    }
    else {
      for (plVar8 = (longlong *)&DAT_18008b6c8; plVar8[1] != 0; plVar8 = plVar8 + 3) {
        puVar4 = (ulong *)plVar8[-1];
        if (puVar4 == (ulong *)0x0) {
          bVar5 = true;
LAB_18001fcc3:
          if ((code *)plVar8[1] == (code *)0x1) {
            plVar8 = (longlong *)(puVar1 + *plVar8);
            (**(code **)(*plVar8 + 8))(plVar8);
            *param_2 = plVar8;
            return 0;
          }
          iVar7 = (*(code *)plVar8[1])(puVar1,param_1,param_2,*plVar8);
          if (iVar7 == 0) {
            return 0;
          }
          if ((!bVar5) && (iVar7 < 0)) {
            return iVar7;
          }
        }
        else {
          bVar5 = false;
          if (((*puVar4 == param_1->Data1) &&
              (uVar3._0_2_ = param_1->Data2, uVar3._2_2_ = param_1->Data3, puVar4[1] == uVar3)) &&
             ((puVar4[2] == *(ulong *)param_1->Data4 &&
              (puVar4[3] == *(ulong *)(param_1->Data4 + 4))))) goto LAB_18001fcc3;
        }
      }
      lVar6 = -0x7fffbffe;
    }
  }
  return lVar6;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::AddRef
// Address: 180028f90   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VCommandBar@ModularWindow@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   ModularWindow::CommandBar>::AddRef(void) __ptr64 */

ulong __thiscall
ATL::CComObject<ModularWindow::CommandBar>::AddRef(CComObject<ModularWindow::CommandBar> *this)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&this->field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::CComObject<ModularWindow::CommandBar>
// Address: 180068010   Size: 144 bytes
// Mangled: ??0?$CComObject@VCommandBar@ModularWindow@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComObject<class ModularWindow::CommandBar>::CComObject<class
   ModularWindow::CommandBar>(void * __ptr64) __ptr64 */

CComObject<ModularWindow::CommandBar> * __thiscall
ATL::CComObject<ModularWindow::CommandBar>::CComObject<ModularWindow::CommandBar>
          (CComObject<ModularWindow::CommandBar> *this,void *param_1)

{
  CAtlModule *pCVar1;
  
  ModularWindow::CommandBar::CommandBar((CommandBar *)this);
  pCVar1 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  this->field_0x48 = &_vftable__for__IModularWindowBaseChild__;
  this->field_0x50 = &_vftable__for__IModularWindowHwnd__;
  this->field_0x90 = &_vftable__for__IModularWindowChild__;
  this->field_0x98 = &_vftable__for__IModularWindowUIControl__;
  this->field_0xa0 = &_vftable__for__IModularWindowUIControlState__;
  this->field_0xa8 = &_vftable__for__ModularWindow__ITemporaryTaskDisable__;
  this->field_0xb0 = &ModularWindow::CommandBar::_vftable__for__UIControls__ISplitButtonCallBack__;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))();
  return this;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::~CComObject<ModularWindow::CommandBar>
// Address: 1800681c4   Size: 150 bytes
// Mangled: ??1?$CComObject@VCommandBar@ModularWindow@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class ModularWindow::CommandBar>::~CComObject<class
   ModularWindow::CommandBar>(void) __ptr64 */

void __thiscall
ATL::CComObject<ModularWindow::CommandBar>::~CComObject<ModularWindow::CommandBar>
          (CComObject<ModularWindow::CommandBar> *this)

{
  *(undefined4 *)&this->field_0x58 = 0xc0000001;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  this->field_0x48 = &_vftable__for__IModularWindowBaseChild__;
  this->field_0x50 = &_vftable__for__IModularWindowHwnd__;
  this->field_0x90 = &_vftable__for__IModularWindowChild__;
  this->field_0x98 = &_vftable__for__IModularWindowUIControl__;
  this->field_0xa0 = &_vftable__for__IModularWindowUIControlState__;
  this->field_0xa8 = &_vftable__for__ModularWindow__ITemporaryTaskDisable__;
  this->field_0xb0 = &ModularWindow::CommandBar::_vftable__for__UIControls__ISplitButtonCallBack__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ModularWindow::CommandBar::~CommandBar((CommandBar *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::`vector_deleting_destructor'
// Address: 180068380   Size: 52 bytes
// Mangled: ??_E?$CComObject@VCommandBar@ModularWindow@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class ModularWindow::CommandBar>::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<ModularWindow::CommandBar>::_vector_deleting_destructor_
          (CComObject<ModularWindow::CommandBar> *this,uint param_1)

{
  ~CComObject<ModularWindow::CommandBar>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x1518);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::QueryInterface`adjustor{8}'
// Address: 1800691c0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ModularWindow::CommandBar>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ModularWindow::CommandBar>::QueryInterface_adjustor_8__
          (CComObject<ModularWindow::CommandBar> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ModularWindow::CommandBar> *)&this[-1].field_0xb0,param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::QueryInterface`adjustor{72}'
// Address: 1800691d0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ModularWindow::CommandBar>::QueryInterface`adjustor{72}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ModularWindow::CommandBar>::QueryInterface_adjustor_72__
          (CComObject<ModularWindow::CommandBar> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ModularWindow::CommandBar> *)(this[-1].pad_0x68 + 8),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::QueryInterface`adjustor{80}'
// Address: 1800691e0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ModularWindow::CommandBar>::QueryInterface`adjustor{80}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ModularWindow::CommandBar>::QueryInterface_adjustor_80__
          (CComObject<ModularWindow::CommandBar> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ModularWindow::CommandBar> *)this[-1].pad_0x68,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::QueryInterface`adjustor{88}'
// Address: 1800691f0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ModularWindow::CommandBar>::QueryInterface`adjustor{88}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ModularWindow::CommandBar>::QueryInterface_adjustor_88__
          (CComObject<ModularWindow::CommandBar> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ModularWindow::CommandBar> *)&this[-1].field_0x60,param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::QueryInterface`adjustor{96}'
// Address: 180069200   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ModularWindow::CommandBar>::QueryInterface`adjustor{96}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ModularWindow::CommandBar>::QueryInterface_adjustor_96__
          (CComObject<ModularWindow::CommandBar> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ModularWindow::CommandBar> *)&this[-1].field_0x58,param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindow::CommandBar>::Release`adjustor{96}'
// Address: 1800692b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WGA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ModularWindow::CommandBar>::Release`adjustor{96}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ModularWindow::CommandBar>::Release_adjustor_96__
          (CComObject<ModularWindow::CommandBar> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<NavigationBar>::Release((CComObject<NavigationBar> *)&this[-1].field_0x58);
  return uVar1;
}

