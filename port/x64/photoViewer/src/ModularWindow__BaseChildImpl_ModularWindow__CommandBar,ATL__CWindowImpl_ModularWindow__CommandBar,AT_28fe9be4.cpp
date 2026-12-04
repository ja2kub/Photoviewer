// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow__BaseChildImpl<ModularWindow__CommandBar,ATL__CWindowImpl<ModularWindow__CommandBar,ATL__CWindow,ATL__CWinTraits<1107296256,65536>_>_>
#include "../types.h"

// ==========================================================================
// ModularWindow__BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__~BaseChildImpl<ModularWindow__CommandBar,ATL__CWindowImpl<ModularWindow__CommandBar,ATL__CWindow,ATL__CWinTraits<1107296256,65536>_>_>
// Address: 180036640   Size: 32 bytes
// Mangled: ??1?$BaseChildImpl@VCommandBar@ModularWindow@@V?$CWindowImpl@VCommandBar@ModularWindow@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@4@@ATL@@@ModularWindow@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ModularWindow__BaseChildImpl<class ModularWindow__CommandBar,class
   ATL__CWindowImpl__class_ModularWindow_CommandBar_class_ATL_CWindow_class_ATL_CWinTraits_1107296256_65536 >::~BaseChildImpl__class_ModularWindow_CommandBar_class_ATL_CWindowImpl_class_ModularWindow_CommandBar_class_ATL_CWindow_class_ATL_CWinTraits_1107296256_65536(void) __ptr64 */

void __thiscall
ModularWindow__BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__dtor_BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
          (BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
           *self)

{
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x58);
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x28);
  return;
}

// ==========================================================================
// ModularWindow__BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseCreate
// Address: 18006843c   Size: 258 bytes
// Mangled: ?BaseCreate@?$BaseChildImpl@VCommandBar@ModularWindow@@V?$CWindowImpl@VCommandBar@ModularWindow@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@4@@ATL@@@ModularWindow@@QEAAJPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ModularWindow__BaseChildImpl<class ModularWindow__CommandBar,class
   ATL__CWindowImpl__class_ModularWindow_CommandBar_class_ATL_CWindow_class_ATL_CWinTraits_1107296256_65536 >::BaseCreate(struct HWND__ * __ptr64) __ptr64 */

long __thiscall
ModularWindow__BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseCreate(BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
             *self,HWND__ *param_1)

{
  char cVar1;
  ushort uVar2;
  DWORD DVar3;
  CAtlStringMgr *pCVar4;
  HWND__ *pHVar5;
  uint uVar6;
  ulonglong local_res20;
  
  uVar6 = 0;
  if (self->field_0x8 == 0) {
    pCVar4 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_res20,(IAtlStringMgr *)pCVar4);
    cVar1 = (**(code **)(*(longlong *)self->pad_0x0 + 0x20))(self,&local_res20);
    ulonglong titlePtr = -(ulonglong)(cVar1 != '\0') & local_res20;
    extern tagWNDCLASSEXW pv_wci_cmdbar;
    uVar2 = ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW(0, 0, &pv_wci_cmdbar, (undefined8 *)((char *)self + 0x40), 0);
    pHVar5 = ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536__Create
                       ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536 *)self,
                        param_1,0,(LPCWSTR)titlePtr,0x42000000,0x10000,0,
                        uVar2);
    if (pHVar5 == (HWND__ *)0x0) {
      DVar3 = GetLastError();
      uVar6 = DVar3 & 0xffff | 0x80070000;
    }
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res20);
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}

