// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CAppModule
#include "../types.h"

// ==========================================================================
// WTL::CAppModule::Init
// Address: 18000a2e0   Size: 134 bytes
// Mangled: ?Init@CAppModule@WTL@@QEAAJPEAU_ATL_OBJMAP_ENTRY30@ATL@@PEAUHINSTANCE__@@PEBU_GUID@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: long __cdecl WTL::CAppModule::Init(struct ATL::_ATL_OBJMAP_ENTRY30 * __ptr64,struct
   HINSTANCE__ * __ptr64,struct _GUID const * __ptr64) __ptr64 */

long __thiscall
WTL::CAppModule::Init
          (CAppModule *this,_ATL_OBJMAP_ENTRY30 *param_1,HINSTANCE__ *param_2,_GUID *param_3)

{
  long lVar1;
  
  lVar1 = ATL::CComModule::Init((CComModule *)this,param_1,param_2,param_3);
  if (-1 < lVar1) {
    _DAT_1800ae330 = GetCurrentThreadId();
    DAT_1800ae338 = (undefined8 *)0x0;
    DAT_1800ae338 = BasePrivate::New(0x18,true);
    if (DAT_1800ae338 == (undefined8 *)0x0) {
      lVar1 = -0x7ff8fff2;
    }
    else {
      *DAT_1800ae338 = 0;
      DAT_1800ae338[1] = 0;
      *(undefined4 *)(DAT_1800ae338 + 2) = 0;
      DAT_1800ae340 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// WTL::CAppModule::CAppModule
// Address: 18002e9bc   Size: 121 bytes
// Mangled: ??0CAppModule@WTL@@QEAA@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl WTL::CAppModule::CAppModule(void) __ptr64 */

CAppModule * __thiscall WTL::CAppModule::CAppModule(CAppModule *this)

{
  long lVar1;
  
  _DAT_1800ae2e8 = 0;
  _DAT_1800ae2f0 = 0;
  DAT_1800ae2ec = 0;
  _DAT_1800ae320 = 0;
  _DAT_1800ae2f8 = 0;
  uRam00000001800ae300 = 0;
  _DAT_1800ae318 = 0;
  _DAT_1800ae308 = 0;
  uRam00000001800ae310 = 0;
  ATL::_pAtlModule = (CAtlModule *)&_Module;
  lVar1 = ATL::CComCriticalSection::Init((CComCriticalSection *)&DAT_1800ae2f8);
  if (-1 < lVar1) {
    _DAT_1800ae2e8 = 0x38;
  }
  _Module.vftable = (CAppModule_vtbl *)&_vftable_;
  return &_Module;
}

// ==========================================================================
// WTL::CAppModule::TermSettingChangeNotify
// Address: 180032b44   Size: 180 bytes
// Mangled: ?TermSettingChangeNotify@CAppModule@WTL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl WTL::CAppModule::TermSettingChangeNotify(void) __ptr64 */

void __thiscall WTL::CAppModule::TermSettingChangeNotify(CAppModule *this)

{
  longlong *plVar1;
  long lVar2;
  CComCritSecLock<ATL::CComCriticalSection> local_18;
  
  local_18.pad_0x0 = (undefined1  [8])&ATL::_pAtlModule->field_0x18;
  local_18.field_0x8._0_1_ = 0;
  lVar2 = ATL::CComCritSecLock<ATL::CComCriticalSection>::Lock(&local_18);
  if (-1 < lVar2) {
    if (DAT_1800ae340 != (longlong *)0x0) {
      if (0 < (int)DAT_1800ae340[1]) {
        DestroyWindow(*(HWND *)*DAT_1800ae340);
      }
      plVar1 = DAT_1800ae340;
      if (DAT_1800ae340 != (longlong *)0x0) {
        if (*DAT_1800ae340 != 0) {
          _o_free();
          *plVar1 = 0;
        }
        *(undefined4 *)(plVar1 + 1) = 0;
        *(undefined4 *)((longlong)plVar1 + 0xc) = 0;
        operator_delete__(plVar1,0x10);
      }
    }
    DAT_1800ae340 = (longlong *)0x0;
    LeaveCriticalSection((LPCRITICAL_SECTION)local_18.pad_0x0);
    local_18.field_0x8._0_1_ = 0;
  }
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)&local_18);
  return;
}

// ==========================================================================
// WTL::CAppModule::`vector_deleting_destructor'
// Address: 180038f10   Size: 62 bytes
// Mangled: ??_ECAppModule@WTL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl WTL::CAppModule::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall WTL::CAppModule::_vector_deleting_destructor_(CAppModule *this,uint param_1)

{
  this->vftable = (CAppModule_vtbl *)&ATL::CComModule::_vftable_;
  ATL::CAtlModule::Term((CAtlModule *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x68);
  }
  return this;
}

// ==========================================================================
// WTL::CAppModule::AddMessageLoop
// Address: 180069f70   Size: 145 bytes
// Mangled: ?AddMessageLoop@CAppModule@WTL@@QEAAHPEAVCMessageLoop@2@@Z
// ==========================================================================
/* public: int __cdecl WTL::CAppModule::AddMessageLoop(class WTL::CMessageLoop * __ptr64) __ptr64 */

int __thiscall WTL::CAppModule::AddMessageLoop(CAppModule *this,CMessageLoop *param_1)

{
  CSimpleMap<unsigned_long,WTL::CMessageLoop*___ptr64,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*___ptr64>_>
  *this_00;
  long lVar1;
  DWORD DVar2;
  int iVar3;
  CAppModule *local_res8;
  CMessageLoop *local_res10;
  CComCritSecLock<ATL::CComCriticalSection> local_18;
  
  local_18.pad_0x0 = (undefined1  [8])&ATL::_pAtlModule->field_0x18;
  iVar3 = 0;
  local_18.field_0x8._0_1_ = 0;
  local_res8 = this;
  local_res10 = param_1;
  lVar1 = ATL::CComCritSecLock<ATL::CComCriticalSection>::Lock(&local_18);
  this_00 = DAT_1800ae338;
  if (-1 < lVar1) {
    DVar2 = GetCurrentThreadId();
    local_res8 = (CAppModule *)CONCAT44(local_res8._4_4_,DVar2);
    iVar3 = ATL::
            CSimpleMap<unsigned_long,WTL::CMessageLoop*___ptr64,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*___ptr64>_>
            ::Add(this_00,(ulong *)&local_res8,&local_res10);
    LeaveCriticalSection((LPCRITICAL_SECTION)local_18.pad_0x0);
    local_18.field_0x8._0_1_ = 0;
  }
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)&local_18);
  return iVar3;
}

// ==========================================================================
// WTL::CAppModule::RemoveMessageLoop
// Address: 18006b984   Size: 160 bytes
// Mangled: ?RemoveMessageLoop@CAppModule@WTL@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl WTL::CAppModule::RemoveMessageLoop(void) __ptr64 */

int __thiscall WTL::CAppModule::RemoveMessageLoop(CAppModule *this)

{
  CSimpleMap<unsigned_long,WTL::CMessageLoop*___ptr64,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*___ptr64>_>
  *this_00;
  long lVar1;
  DWORD DVar2;
  int iVar3;
  longlong lVar4;
  CComCritSecLock<ATL::CComCriticalSection> local_18;
  
  local_18.pad_0x0 = (undefined1  [8])&ATL::_pAtlModule->field_0x18;
  iVar3 = 0;
  local_18.field_0x8._0_1_ = 0;
  lVar1 = ATL::CComCritSecLock<ATL::CComCriticalSection>::Lock(&local_18);
  this_00 = DAT_1800ae338;
  if (-1 < lVar1) {
    DVar2 = GetCurrentThreadId();
    iVar3 = 0;
    for (lVar4 = 0; lVar4 < *(int *)&this_00->field_0x10; lVar4 = lVar4 + 1) {
      if (*(DWORD *)(*(longlong *)this_00->pad_0x0 + lVar4 * 4) == DVar2) {
        if (iVar3 != -1) {
          iVar3 = ATL::
                  CSimpleMap<unsigned_long,WTL::CMessageLoop*___ptr64,ATL::CSimpleMapEqualHelper<unsigned_long,WTL::CMessageLoop*___ptr64>_>
                  ::RemoveAt(this_00,iVar3);
          goto LAB_18006b9f6;
        }
        break;
      }
      iVar3 = iVar3 + 1;
    }
    iVar3 = 0;
LAB_18006b9f6:
    LeaveCriticalSection((LPCRITICAL_SECTION)local_18.pad_0x0);
    local_18.field_0x8._0_1_ = 0;
  }
  ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)&local_18);
  return iVar3;
}

