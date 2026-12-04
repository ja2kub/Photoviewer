// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CAppModule
#include "../types.h"

// ==========================================================================
// WTL::CAppModule::`scalar_deleting_destructor'
// Address: 1000b700   Size: 42 bytes
// Mangled: ??_GCAppModule@WTL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall WTL::CAppModule::`scalar deleting destructor'(unsigned int) */

void * __thiscall WTL::CAppModule::_scalar_deleting_destructor_(CAppModule *this,uint param_1)

{
  this->vftable = (CAppModule_vtbl *)&ATL::CComModule::_vftable_;
  ATL::CAtlModule::Term((CAtlModule *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x3c);
  }
  return this;
}

// ==========================================================================
// WTL::CAppModule::Term
// Address: 1000dd83   Size: 143 bytes
// Mangled: ?Term@CAppModule@WTL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall WTL::CAppModule::Term(void) */

void __thiscall WTL::CAppModule::Term(CAppModule *this)

{
  CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
  *pCVar1;
  CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_> *pCVar2;
  CComModule *extraout_ECX;
  undefined8 *lpCriticalSection;
  CComModule *this_00;
  undefined8 *local_c;
  CAppModule *local_8;
  
  lpCriticalSection = &ATL::_pAtlModule->field_0x10;
  local_c = lpCriticalSection;
  local_8 = this;
  EnterCriticalSection((LPCRITICAL_SECTION)lpCriticalSection);
  if (DAT_100904e0 !=
      (CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_> *)0x0) {
    if (0 < *(int *)(DAT_100904e0->pad_0x0 + 4)) {
      DestroyWindow((HWND)**(undefined4 **)DAT_100904e0->pad_0x0);
    }
    pCVar2 = DAT_100904e0;
    if (DAT_100904e0 !=
        (CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_> *)0x0) {
      ATL::CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_>::
      ~CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_>
                (DAT_100904e0);
      operator_delete(pCVar2,0xc);
    }
  }
  DAT_100904e0 = (CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_>
                  *)0x0;
  LeaveCriticalSection((LPCRITICAL_SECTION)lpCriticalSection);
  local_8 = (CAppModule *)((uint)local_8 & 0xffffff00);
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_c);
  pCVar1 = DAT_100904dc;
  this_00 = extraout_ECX;
  if (DAT_100904dc !=
      (CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
       *)0x0) {
    ATL::
    CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
    ::
    ~CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
              (DAT_100904dc);
    this_00 = (CComModule *)0xc;
    operator_delete(pCVar1,0xc);
  }
  ATL::CComModule::Term(this_00);
  return;
}

// ==========================================================================
// WTL::CAppModule::Init
// Address: 1000de18   Size: 168 bytes
// Mangled: ?Init@CAppModule@WTL@@QAEJPAU_ATL_OBJMAP_ENTRY30@ATL@@PAUHINSTANCE__@@PBU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: long __thiscall WTL::CAppModule::Init(struct ATL::_ATL_OBJMAP_ENTRY30 *,struct
   HINSTANCE__ *,struct _GUID const *) */

long __thiscall
WTL::CAppModule::Init
          (CAppModule *this,_ATL_OBJMAP_ENTRY30 *param_1,HINSTANCE__ *param_2,_GUID *param_3)

{
  code *pcVar1;
  undefined *puVar2;
  int *piVar3;
  long lVar4;
  undefined **ppuVar5;
  int *piVar6;
  undefined4 uVar7;
  
  ppuVar5 = &PTR__CLSID_PhotoViewerDropTarget_1008f000;
  DAT_100904d4 = &PTR__CLSID_PhotoViewerDropTarget_1008f000;
  piVar3 = (int *)PTR____pobjMapEntryLast_1008fcfc;
  piVar6 = (int *)PTR____pobjMapEntryLast_1008fcf8;
  puVar2 = PTR__CLSID_PhotoViewerDropTarget_1008f000;
  while( true ) {
    PTR____pobjMapEntryLast_1008fcf8 = (undefined *)piVar6;
    PTR____pobjMapEntryLast_1008fcfc = (undefined *)piVar3;
    if (puVar2 == (undefined *)0x0) break;
    pcVar1 = (code *)ppuVar5[8];
    uVar7 = 1;
    __empty_global_delete();
    (*pcVar1)(uVar7);
    ppuVar5 = ppuVar5 + 9;
    puVar2 = *ppuVar5;
    piVar3 = (int *)PTR____pobjMapEntryLast_1008fcfc;
    piVar6 = (int *)PTR____pobjMapEntryLast_1008fcf8;
  }
  for (; piVar6 < piVar3; piVar6 = piVar6 + 1) {
    if (*piVar6 != 0) {
      pcVar1 = *(code **)(*piVar6 + 0x20);
      uVar7 = 1;
      __empty_global_delete();
      (*pcVar1)(uVar7);
      piVar3 = (int *)PTR____pobjMapEntryLast_1008fcfc;
    }
  }
  _DAT_100904d8 = GetCurrentThreadId();
  DAT_100904dc = (undefined4 *)0x0;
  DAT_100904dc = BasePrivate::New(0xc,true);
  if (DAT_100904dc == (undefined4 *)0x0) {
    DAT_100904dc = (undefined4 *)0x0;
  }
  else {
    *DAT_100904dc = 0;
    DAT_100904dc[1] = 0;
    DAT_100904dc[2] = 0;
  }
  lVar4 = FUN_1000decd();
  return lVar4;
}

// ==========================================================================
// WTL::CAppModule::RemoveMessageLoop
// Address: 1005a4d4   Size: 119 bytes
// Mangled: ?RemoveMessageLoop@CAppModule@WTL@@QAEHXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: int __thiscall WTL::CAppModule::RemoveMessageLoop(void) */

int __thiscall WTL::CAppModule::RemoveMessageLoop(CAppModule *this)

{
  CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
  *this_00;
  DWORD DVar1;
  int iVar2;
  DWORD *pDVar3;
  undefined8 *lpCriticalSection;
  undefined8 *local_18;
  undefined1 local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  lpCriticalSection = &ATL::_pAtlModule->field_0x10;
  local_8 = 0;
  local_18 = lpCriticalSection;
  EnterCriticalSection((LPCRITICAL_SECTION)lpCriticalSection);
  this_00 = DAT_100904dc;
  local_14 = 1;
  DVar1 = GetCurrentThreadId();
  iVar2 = 0;
  if (0 < *(int *)&this_00->field_0x8) {
    pDVar3 = *(DWORD **)this_00->pad_0x0;
    do {
      if (*pDVar3 == DVar1) {
        if (iVar2 != -1) {
          iVar2 = ATL::
                  CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
                  ::RemoveAt(this_00,iVar2);
          goto LAB_1005a51f;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      pDVar3 = pDVar3 + 1;
    } while (iVar2 < *(int *)&this_00->field_0x8);
  }
  iVar2 = 0;
LAB_1005a51f:
  LeaveCriticalSection((LPCRITICAL_SECTION)lpCriticalSection);
  local_14 = 0;
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return iVar2;
}

// ==========================================================================
// WTL::CAppModule::AddMessageLoop
// Address: 1005a767   Size: 88 bytes
// Mangled: ?AddMessageLoop@CAppModule@WTL@@QAEHPAVCMessageLoop@2@@Z
// ==========================================================================
/* public: int __thiscall WTL::CAppModule::AddMessageLoop(class WTL::CMessageLoop *) */

int __thiscall WTL::CAppModule::AddMessageLoop(CAppModule *this,CMessageLoop *param_1)

{
  CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
  *this_00;
  int iVar1;
  undefined8 *lpCriticalSection;
  undefined8 *local_10;
  undefined1 local_c;
  DWORD local_8;
  
  lpCriticalSection = &ATL::_pAtlModule->field_0x10;
  local_10 = lpCriticalSection;
  EnterCriticalSection((LPCRITICAL_SECTION)lpCriticalSection);
  this_00 = DAT_100904dc;
  local_8 = GetCurrentThreadId();
  iVar1 = ATL::
          CSimpleMap<unsigned_long,WTL::CMessageLoop*,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*>_>
          ::Add(this_00,&local_8,&param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)lpCriticalSection);
  local_c = 0;
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_10);
  return iVar1;
}

