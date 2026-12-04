// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ModularWindow__CommandBar>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__ModularWindow_CommandBar__QueryInterface
// Address: 18001fc40   Size: 332 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComObject<class
   ModularWindow__CommandBar>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__ModularWindow_CommandBar__QueryInterface
          (CComObject__ModularWindow_CommandBar *self,_GUID *param_1,void **param_2)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong *puVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  longlong *plVar8;
  
  puVar1 = self[-1].pad_0x68 + 8;
  if (puVar1 == (undefined1 *)0x0) {
    lVar6 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar6 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    if ((((param_1->Data1 == 0) &&
         (GhidraSub((void *)&(iVar7), 0, 2) = param_1->Data2, GhidraSub((void *)&(iVar7), 2, 2) = param_1->Data3, iVar7 == 0)) &&
        (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
      puVar2 = &self->field_0x60;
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
              (GhidraSub((void *)&(uVar3), 0, 2) = param_1->Data2, GhidraSub((void *)&(uVar3), 2, 2) = param_1->Data3, puVar4[1] == uVar3)) &&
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
// ATL__CComObject__ModularWindow_CommandBar__AddRef
// Address: 180028f90   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VCommandBar@ModularWindow@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   ModularWindow__CommandBar>::AddRef(void) __ptr64 */

ulong __thiscall
ATL__CComObject__ModularWindow_CommandBar__AddRef(CComObject__ModularWindow_CommandBar *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ModularWindow_CommandBar__CComObject<ModularWindow__CommandBar>
// Address: 180068010   Size: 144 bytes
// Mangled: ??0?$CComObject@VCommandBar@ModularWindow@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComObject__class_ModularWindow_CommandBar__CComObject<class
   ModularWindow__CommandBar>(void * __ptr64) __ptr64 */

CComObject__ModularWindow_CommandBar * __thiscall
ATL__CComObject__ModularWindow_CommandBar__CComObject__ModularWindow_CommandBar
          (CComObject__ModularWindow_CommandBar *self,void *param_1)

{
  CAtlModule *pCVar1;
  
  ModularWindow__CommandBar__CommandBar((CommandBar *)self);
  pCVar1 = _pAtlModule;
  *(undefined ***)self->pad_0x0 =
       &CComObject__ModularWindow__CommandBar___vftable__for__ATL__CWindowImpl__ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__
  ;
  self->field_0x48 = &CComObject__ModularWindow__CommandBar___vftable__for__IModularWindowBaseChild__;
  self->field_0x50 = &CComObject__ModularWindow__CommandBar___vftable__for__IModularWindowHwnd__;
  self->field_0x90 = &CComObject__ModularWindow__CommandBar___vftable__for__IModularWindowChild__;
  self->field_0x98 = &CComObject__ModularWindow__CommandBar___vftable__for__IModularWindowUIControl__;
  self->field_0xa0 = &CComObject__ModularWindow__CommandBar___vftable__for__IModularWindowUIControlState__;
  self->field_0xa8 = &CComObject__ModularWindow__CommandBar___vftable__for__ModularWindow__ITemporaryTaskDisable__;
  self->field_0xb0 = &ModularWindow_CommandBar___vftable__for__UIControls__ISplitButtonCallBack__;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))(pCVar1);
  return self;
}

// ==========================================================================
// ATL__CComObject__ModularWindow_CommandBar__~CComObject<ModularWindow__CommandBar>
// Address: 1800681c4   Size: 150 bytes
// Mangled: ??1?$CComObject@VCommandBar@ModularWindow@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_ModularWindow_CommandBar__dtor_CComObject<class
   ModularWindow__CommandBar>(void) __ptr64 */

void __thiscall
ATL__CComObject__ModularWindow_CommandBar__dtor_CComObject__ModularWindow_CommandBar
          (CComObject__ModularWindow_CommandBar *self)

{
  *(undefined4 *)&self->field_0x58 = 0xc0000001;
  *(undefined ***)self->pad_0x0 =
       &CComObject__ModularWindow__CommandBar___vftable__for__ATL__CWindowImpl__ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__
  ;
  self->field_0x48 = &CComObject__ModularWindow__CommandBar___vftable__for__IModularWindowBaseChild__;
  self->field_0x50 = &CComObject__ModularWindow__CommandBar___vftable__for__IModularWindowHwnd__;
  self->field_0x90 = &CComObject__ModularWindow__CommandBar___vftable__for__IModularWindowChild__;
  self->field_0x98 = &CComObject__ModularWindow__CommandBar___vftable__for__IModularWindowUIControl__;
  self->field_0xa0 = &CComObject__ModularWindow__CommandBar___vftable__for__IModularWindowUIControlState__;
  self->field_0xa8 = &CComObject__ModularWindow__CommandBar___vftable__for__ModularWindow__ITemporaryTaskDisable__;
  self->field_0xb0 = &ModularWindow_CommandBar___vftable__for__UIControls__ISplitButtonCallBack__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  ModularWindow__CommandBar__dtor_CommandBar((CommandBar *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__ModularWindow_CommandBar__GhidraQ_vector_deleting_destructor
// Address: 180068380   Size: 52 bytes
// Mangled: ??_E?$CComObject@VCommandBar@ModularWindow@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_ModularWindow_CommandBar::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__ModularWindow_CommandBar___vector_deleting_destructor_
          (CComObject__ModularWindow_CommandBar *self,uint param_1)

{
  CComObject__ModularWindow_CommandBar__dtor_CComObject__ModularWindow_CommandBar(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x1518);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__ModularWindow_CommandBar__QueryInterfaceGhidraQ_adjustor{8}
// Address: 1800691c0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ModularWindow__CommandBar>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ModularWindow_CommandBar__QueryInterface_adjustor_8__
          (CComObject__ModularWindow_CommandBar *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ModularWindow_CommandBar__QueryInterface((CComObject__ModularWindow_CommandBar *)&self[-1].field_0xb0,param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ModularWindow_CommandBar__QueryInterfaceGhidraQ_adjustor{72}
// Address: 1800691d0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ModularWindow__CommandBar>::QueryInterfaceGh_adjustor_72 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ModularWindow_CommandBar__QueryInterface_adjustor_72__
          (CComObject__ModularWindow_CommandBar *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ModularWindow_CommandBar__QueryInterface((CComObject__ModularWindow_CommandBar *)(self[-1].pad_0x68 + 8),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ModularWindow_CommandBar__QueryInterfaceGhidraQ_adjustor{80}
// Address: 1800691e0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ModularWindow__CommandBar>::QueryInterfaceGh_adjustor_80 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ModularWindow_CommandBar__QueryInterface_adjustor_80__
          (CComObject__ModularWindow_CommandBar *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ModularWindow_CommandBar__QueryInterface((CComObject__ModularWindow_CommandBar *)self[-1].pad_0x68,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ModularWindow_CommandBar__QueryInterfaceGhidraQ_adjustor{88}
// Address: 1800691f0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ModularWindow__CommandBar>::QueryInterfaceGh_adjustor_88 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ModularWindow_CommandBar__QueryInterface_adjustor_88__
          (CComObject__ModularWindow_CommandBar *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ModularWindow_CommandBar__QueryInterface((CComObject__ModularWindow_CommandBar *)&self[-1].field_0x60,param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ModularWindow_CommandBar__QueryInterfaceGhidraQ_adjustor{96}
// Address: 180069200   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ModularWindow__CommandBar>::QueryInterfaceGh_adjustor_96 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ModularWindow_CommandBar__QueryInterface_adjustor_96__
          (CComObject__ModularWindow_CommandBar *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ModularWindow_CommandBar__QueryInterface((CComObject__ModularWindow_CommandBar *)&self[-1].field_0x58,param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ModularWindow_CommandBar__ReleaseGhidraQ_adjustor{96}
// Address: 1800692b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VCommandBar@ModularWindow@@@ATL@@WGA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ModularWindow__CommandBar>::ReleaseGh_adjustor_96 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ModularWindow_CommandBar__Release_adjustor_96__
          (CComObject__ModularWindow_CommandBar *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__NavigationBar__Release((CComObject__NavigationBar *)&self[-1].field_0x58);
  return uVar1;
}

