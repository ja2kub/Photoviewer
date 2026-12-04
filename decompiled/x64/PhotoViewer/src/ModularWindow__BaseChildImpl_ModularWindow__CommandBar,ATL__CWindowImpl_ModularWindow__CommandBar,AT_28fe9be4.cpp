// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow::BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
#include "../types.h"

// ==========================================================================
// ModularWindow::BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>::~BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
// Address: 180036640   Size: 32 bytes
// Mangled: ??1?$BaseChildImpl@VCommandBar@ModularWindow@@V?$CWindowImpl@VCommandBar@ModularWindow@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@4@@ATL@@@ModularWindow@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ModularWindow::BaseChildImpl<class ModularWindow::CommandBar,class
   ATL::CWindowImpl<class ModularWindow::CommandBar,class ATL::CWindow,class
   ATL::CWinTraits<1107296256,65536> > >::~BaseChildImpl<class ModularWindow::CommandBar,class
   ATL::CWindowImpl<class ModularWindow::CommandBar,class ATL::CWindow,class
   ATL::CWinTraits<1107296256,65536> > >(void) __ptr64 */

void __thiscall
ModularWindow::
BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
::
~BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
          (BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
           *this)

{
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x58);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x28);
  return;
}

// ==========================================================================
// ModularWindow::BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>::BaseCreate
// Address: 18006843c   Size: 258 bytes
// Mangled: ?BaseCreate@?$BaseChildImpl@VCommandBar@ModularWindow@@V?$CWindowImpl@VCommandBar@ModularWindow@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@4@@ATL@@@ModularWindow@@QEAAJPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ModularWindow::BaseChildImpl<class ModularWindow::CommandBar,class
   ATL::CWindowImpl<class ModularWindow::CommandBar,class ATL::CWindow,class
   ATL::CWinTraits<1107296256,65536> > >::BaseCreate(struct HWND__ * __ptr64) __ptr64 */

long __thiscall
ModularWindow::
BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
::BaseCreate(BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
             *this,HWND__ *param_1)

{
  char cVar1;
  ushort uVar2;
  DWORD DVar3;
  CAtlStringMgr *pCVar4;
  HWND__ *pHVar5;
  uint uVar6;
  ulonglong local_res20;
  
  uVar6 = 0;
  if (this->field_0x8 == 0) {
    pCVar4 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_res20,(IAtlStringMgr *)pCVar4);
    cVar1 = (**(code **)(*(longlong *)this->pad_0x0 + 0x20))(this,&local_res20);
    local_res20 = -(ulonglong)(cVar1 != '\0') & local_res20;
    if (DAT_1800accf0 == 0) {
      DAT_1800accf0 = 0;
    }
    uVar2 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>();
    pHVar5 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>::Create
                       ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_> *)this,
                        param_1,0,-(ulonglong)(local_res20 != 0) & local_res20,0x42000000,0x10000,0,
                        uVar2);
    if (pHVar5 == (HWND__ *)0x0) {
      DVar3 = GetLastError();
      uVar6 = DVar3 & 0xffff | 0x80070000;
    }
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res20);
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}

