// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL__CAppModule
#include "../types.h"

// ==========================================================================
// WTL__CAppModule__Init
// Address: 18000a2e0   Size: 134 bytes
// Mangled: ?Init@CAppModule@WTL@@QEAAJPEAU_ATL_OBJMAP_ENTRY30@ATL@@PEAUHINSTANCE__@@PEBU_GUID@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: long __cdecl WTL__CAppModule__Init(struct ATL___ATL_OBJMAP_ENTRY30 * __ptr64,struct
   HINSTANCE__ * __ptr64,struct _GUID const * __ptr64) __ptr64 */

long __thiscall
WTL__CAppModule__Init
          (CAppModule *self,_ATL_OBJMAP_ENTRY30 *param_1,HINSTANCE__ *param_2,_GUID *param_3)

{
  long lVar1;
  
  lVar1 = ATL__CComModule__Init((CComModule *)self,param_1,param_2,param_3);
  if (-1 < lVar1) {
    _DAT_1800ae330 = GetCurrentThreadId();
    DAT_1800ae338 = (undefined8 *)0x0;
    DAT_1800ae338 = BasePrivate__New(0x18,true);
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
// WTL__CAppModule__CAppModule
// Address: 18002e9bc   Size: 121 bytes
// Mangled: ??0CAppModule@WTL@@QEAA@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl WTL__CAppModule__CAppModule(void) __ptr64 */

CAppModule * __thiscall WTL__CAppModule__CAppModule(CAppModule *self)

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
  ATL___pAtlModule = (CAtlModule *)&_Module;
  lVar1 = ATL__CComCriticalSection__Init((CComCriticalSection *)&DAT_1800ae2f8);
  if (-1 < lVar1) {
    _DAT_1800ae2e8 = 0x38;
  }
  _Module.vftable = (CAppModule_vtbl *)&WTL__CAppModule___vftable_;
  return &_Module;
}

// ==========================================================================
// WTL__CAppModule__TermSettingChangeNotify
// Address: 180032b44   Size: 180 bytes
// Mangled: ?TermSettingChangeNotify@CAppModule@WTL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl WTL__CAppModule__TermSettingChangeNotify(void) __ptr64 */

void __thiscall WTL__CAppModule__TermSettingChangeNotify(CAppModule *self)

{
  longlong *plVar1;
  long lVar2;
  CComCritSecLock__ATL_CComCriticalSection local_18;
  
  GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)&DAT_1800ae2f8, 8);
  GhidraSub((void *)&(local_18.field_0x8), 0, 1) = 0;
  lVar2 = ATL__CComCritSecLock__ATL_CComCriticalSection__Lock(&local_18);
  if (-1 < lVar2) {
    if (DAT_1800ae340 != (longlong *)0x0) {
      if (0 < (int)DAT_1800ae340[1]) {
        DestroyWindow(*(HWND *)*DAT_1800ae340);
      }
      plVar1 = DAT_1800ae340;
      if (DAT_1800ae340 != (longlong *)0x0) {
        if (*DAT_1800ae340 != 0) {
          _o_free((void *)*plVar1);
          *plVar1 = 0;
        }
        *(undefined4 *)(plVar1 + 1) = 0;
        *(undefined4 *)((longlong)plVar1 + 0xc) = 0;
        operator_delete__(plVar1,0x10);
      }
    }
    DAT_1800ae340 = (longlong *)0x0;
    LeaveCriticalSection((LPCRITICAL_SECTION)local_18.pad_0x0);
    GhidraSub((void *)&(local_18.field_0x8), 0, 1) = 0;
  }
  ATL__CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_18);
  return;
}

// ==========================================================================
// WTL__CAppModule__GhidraQ_vector_deleting_destructor
// Address: 180038f10   Size: 62 bytes
// Mangled: ??_ECAppModule@WTL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl WTL__CAppModule::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall WTL__CAppModule___vector_deleting_destructor_(CAppModule *self,uint param_1)

{
  self->vftable = (CAppModule_vtbl *)&ATL__CComModule___vftable_;
  ATL__CAtlModule__Term((CAtlModule *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x68);
  }
  return self;
}

// ==========================================================================
// WTL__CAppModule__AddMessageLoop
// Address: 180069f70   Size: 145 bytes
// Mangled: ?AddMessageLoop@CAppModule@WTL@@QEAAHPEAVCMessageLoop@2@@Z
// ==========================================================================
/* public: int __cdecl WTL__CAppModule__AddMessageLoop(class WTL__CMessageLoop * __ptr64) __ptr64 */

int __thiscall WTL__CAppModule__AddMessageLoop(CAppModule *self,CMessageLoop *param_1)

{
  CSimpleMap__unsigned_long_WTL_CMessageLoop_ptr64_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop_ptr64
  *this_00;
  long lVar1;
  DWORD DVar2;
  int iVar3;
  CAppModule *local_res8;
  CMessageLoop *local_res10;
  CComCritSecLock__ATL_CComCriticalSection local_18;
  
  GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)&DAT_1800ae2f8, 8);
  iVar3 = 0;
  GhidraSub((void *)&(local_18.field_0x8), 0, 1) = 0;
  local_res8 = self;
  local_res10 = param_1;
  lVar1 = ATL__CComCritSecLock__ATL_CComCriticalSection__Lock(&local_18);
  this_00 = DAT_1800ae338;
  if (-1 < lVar1) {
    DVar2 = GetCurrentThreadId();
    local_res8 = (CAppModule *)CONCAT44(GhidraSub((void *)&(local_res8), 4, 4),DVar2);
    iVar3 = ATL__CSimpleMap__unsigned_long_WTL_CMessageLoop_ptr64_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop_ptr64__Add(this_00,(ulong *)&local_res8,&local_res10);
    LeaveCriticalSection((LPCRITICAL_SECTION)local_18.pad_0x0);
    GhidraSub((void *)&(local_18.field_0x8), 0, 1) = 0;
  }
  ATL__CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_18);
  return iVar3;
}

// ==========================================================================
// WTL__CAppModule__RemoveMessageLoop
// Address: 18006b984   Size: 160 bytes
// Mangled: ?RemoveMessageLoop@CAppModule@WTL@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl WTL__CAppModule__RemoveMessageLoop(void) __ptr64 */

int __thiscall WTL__CAppModule__RemoveMessageLoop(CAppModule *self)

{
  CSimpleMap__unsigned_long_WTL_CMessageLoop_ptr64_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop_ptr64
  *this_00;
  long lVar1;
  DWORD DVar2;
  int iVar3;
  longlong lVar4;
  CComCritSecLock__ATL_CComCriticalSection local_18;
  
  GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)&DAT_1800ae2f8, 8);
  iVar3 = 0;
  GhidraSub((void *)&(local_18.field_0x8), 0, 1) = 0;
  lVar1 = ATL__CComCritSecLock__ATL_CComCriticalSection__Lock(&local_18);
  this_00 = DAT_1800ae338;
  if (-1 < lVar1) {
    DVar2 = GetCurrentThreadId();
    iVar3 = 0;
    for (lVar4 = 0; lVar4 < *(int *)&this_00->field_0x10; lVar4 = lVar4 + 1) {
      if (*(DWORD *)(*(longlong *)this_00->pad_0x0 + lVar4 * 4) == DVar2) {
        if (iVar3 != -1) {
          iVar3 = ATL__CSimpleMap__unsigned_long_WTL_CMessageLoop_ptr64_ATL_CSimpleMapEqualHelper_unsigned_long_WTL_CMessageLoop_ptr64__RemoveAt(this_00,iVar3);
          goto LAB_18006b9f6;
        }
        break;
      }
      iVar3 = iVar3 + 1;
    }
    iVar3 = 0;
LAB_18006b9f6:
    LeaveCriticalSection((LPCRITICAL_SECTION)local_18.pad_0x0);
    GhidraSub((void *)&(local_18.field_0x8), 0, 1) = 0;
  }
  ATL__CCritSecLock__dtor_CCritSecLock((CCritSecLock *)&local_18);
  return iVar3;
}

