// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow__BaseChildImpl<PagePane,ATL__CWindowImpl<PagePane,ATL__CWindow,ATL__CWinTraits<1107296256,65536>_>_>
#include "../types.h"

// ==========================================================================
// ModularWindow__BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseDeferShowHide
// Address: 1800282a8   Size: 182 bytes
// Mangled: ?BaseDeferShowHide@?$BaseChildImpl@VPagePane@@V?$CWindowImpl@VPagePane@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@3@@ATL@@@ModularWindow@@QEAAJ_NPEAPEAX@Z
// ==========================================================================
/* public: long __cdecl ModularWindow__BaseChildImpl<class PagePane,class ATL__CWindowImpl<class
   PagePane,class ATL__CWindow,class ATL__CWinTraits__1107296256_65536 >
   >::BaseDeferShowHide(bool,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ModularWindow__BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseDeferShowHide(BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536
                    *self,bool param_1,void **param_2)

{
  BOOL BVar1;
  LONG LVar2;
  DWORD DVar3;
  HDWP pvVar4;
  
  BVar1 = IsWindow((HWND)self->field_0x8);
  if ((BVar1 != 0) &&
     (LVar2 = GetWindowLongW((HWND)self->field_0x8,-0x10),
     (bool)((byte)((uint)LVar2 >> 0x1c) & 1) != param_1)) {
    pvVar4 = DeferWindowPos__DeferWindowPos(*param_2,(HWND)self->field_0x8,GhidraCast<HWND>(0x0),0,0,0,0,
                            ((param_1 ^ 1) + 1) * 0x40 | 0x217);
    *param_2 = pvVar4;
    if (pvVar4 == GhidraCast<HDWP>(0x0)) {
      DVar3 = GetLastError();
      return DVar3 & 0xffff | 0x80070000;
    }
  }
  return 0;
}

// ==========================================================================
// ModularWindow__BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536___GetEntries
// Address: 180029aa0   Size: 8 bytes
// Mangled: ?_GetEntries@?$BaseChildImpl@VPagePane@@V?$CWindowImpl@VPagePane@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@3@@ATL@@@ModularWindow@@SAPEBU_ATL_INTMAP_ENTRY@ATL@@XZ
// ==========================================================================
/* public: static struct ATL___ATL_INTMAP_ENTRY const * __ptr64 __cdecl
   ModularWindow__BaseChildImpl__class_PagePane_class_ATL_CWindowImpl_class_PagePane_class_ATL_CWindow_class_ATL_CWinTraits_1107296256_65536::_GetEntries(void) */

_ATL_INTMAP_ENTRY * __cdecl
ModularWindow__BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536___GetEntries(void)

{
  return (_ATL_INTMAP_ENTRY *)
         &Gh_hc0c0b428____l2___entries;
}

// ==========================================================================
// ModularWindow__BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__GhidraQ_vector_deleting_destructor
// Address: 180059e00   Size: 52 bytes
// Mangled: ??_E?$BaseChildImpl@VPagePane@@V?$CWindowImpl@VPagePane@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@3@@ATL@@@ModularWindow@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ModularWindow__BaseChildImpl<class PagePane,class
   ATL__CWindowImpl__class_PagePane_class_ATL_CWindow_class_ATL_CWinTraits_1107296256_65536
   >::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ModularWindow__BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536___vector_deleting_destructor_
          (BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536
           *self,uint param_1)

{
  BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__dtor_BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
            ((BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
              *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x90);
  }
  return self;
}

// ==========================================================================
// ModularWindow__BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseCreate
// Address: 180068684   Size: 258 bytes
// Mangled: ?BaseCreate@?$BaseChildImpl@VPagePane@@V?$CWindowImpl@VPagePane@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@3@@ATL@@@ModularWindow@@QEAAJPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ModularWindow__BaseChildImpl<class PagePane,class ATL__CWindowImpl<class
   PagePane,class ATL__CWindow,class ATL__CWinTraits__1107296256_65536 > >::BaseCreate(struct HWND__
   * __ptr64) __ptr64 */

long __thiscall
ModularWindow__BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseCreate(BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536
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
    extern tagWNDCLASSEXW pv_wci_pagepane;
    uVar2 = ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW(0, 0, &pv_wci_pagepane, (undefined8 *)((char *)self + 0x40), 0);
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

