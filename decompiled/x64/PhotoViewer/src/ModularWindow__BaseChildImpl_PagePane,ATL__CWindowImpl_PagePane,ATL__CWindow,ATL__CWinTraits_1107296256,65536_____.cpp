// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow::BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
#include "../types.h"

// ==========================================================================
// ModularWindow::BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>::BaseDeferShowHide
// Address: 1800282a8   Size: 182 bytes
// Mangled: ?BaseDeferShowHide@?$BaseChildImpl@VPagePane@@V?$CWindowImpl@VPagePane@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@3@@ATL@@@ModularWindow@@QEAAJ_NPEAPEAX@Z
// ==========================================================================
/* public: long __cdecl ModularWindow::BaseChildImpl<class PagePane,class ATL::CWindowImpl<class
   PagePane,class ATL::CWindow,class ATL::CWinTraits<1107296256,65536> >
   >::BaseDeferShowHide(bool,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ModularWindow::
BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
::BaseDeferShowHide(BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
                    *this,bool param_1,void **param_2)

{
  BOOL BVar1;
  LONG LVar2;
  DWORD DVar3;
  HDWP pvVar4;
  
  BVar1 = IsWindow((HWND)this->field_0x8);
  if ((BVar1 != 0) &&
     (LVar2 = GetWindowLongW((HWND)this->field_0x8,-0x10),
     (bool)((byte)((uint)LVar2 >> 0x1c) & 1) != param_1)) {
    pvVar4 = DeferWindowPos(*param_2,(HWND)this->field_0x8,(HWND)0x0,0,0,0,0,
                            ((param_1 ^ 1) + 1) * 0x40 | 0x217);
    *param_2 = pvVar4;
    if (pvVar4 == (HDWP)0x0) {
      DVar3 = GetLastError();
      return DVar3 & 0xffff | 0x80070000;
    }
  }
  return 0;
}

// ==========================================================================
// ModularWindow::BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>::_GetEntries
// Address: 180029aa0   Size: 8 bytes
// Mangled: ?_GetEntries@?$BaseChildImpl@VPagePane@@V?$CWindowImpl@VPagePane@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@3@@ATL@@@ModularWindow@@SAPEBU_ATL_INTMAP_ENTRY@ATL@@XZ
// ==========================================================================
/* public: static struct ATL::_ATL_INTMAP_ENTRY const * __ptr64 __cdecl
   ModularWindow::BaseChildImpl<class PagePane,class ATL::CWindowImpl<class PagePane,class
   ATL::CWindow,class ATL::CWinTraits<1107296256,65536> > >::_GetEntries(void) */

_ATL_INTMAP_ENTRY * __cdecl
ModularWindow::
BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
::_GetEntries(void)

{
  return (_ATL_INTMAP_ENTRY *)
         &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_ModularWindow::BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>::_GetEntries(void)'
          ::__l2::_entries;
}

// ==========================================================================
// ModularWindow::BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>::`vector_deleting_destructor'
// Address: 180059e00   Size: 52 bytes
// Mangled: ??_E?$BaseChildImpl@VPagePane@@V?$CWindowImpl@VPagePane@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@3@@ATL@@@ModularWindow@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ModularWindow::BaseChildImpl<class PagePane,class
   ATL::CWindowImpl<class PagePane,class ATL::CWindow,class ATL::CWinTraits<1107296256,65536> >
   >::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ModularWindow::
BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
::_vector_deleting_destructor_
          (BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
           *this,uint param_1)

{
  BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
  ::
  ~BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
            ((BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
              *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x90);
  }
  return this;
}

// ==========================================================================
// ModularWindow::BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>::BaseCreate
// Address: 180068684   Size: 258 bytes
// Mangled: ?BaseCreate@?$BaseChildImpl@VPagePane@@V?$CWindowImpl@VPagePane@@VCWindow@ATL@@V?$CWinTraits@$0ECAAAAAA@$0BAAAA@@3@@ATL@@@ModularWindow@@QEAAJPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ModularWindow::BaseChildImpl<class PagePane,class ATL::CWindowImpl<class
   PagePane,class ATL::CWindow,class ATL::CWinTraits<1107296256,65536> > >::BaseCreate(struct HWND__
   * __ptr64) __ptr64 */

long __thiscall
ModularWindow::
BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
::BaseCreate(BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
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
    if (DAT_1800aca50 == 0) {
      DAT_1800aca50 = 0;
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

