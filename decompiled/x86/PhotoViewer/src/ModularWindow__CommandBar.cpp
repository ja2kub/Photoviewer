// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow::CommandBar
#include "../types.h"

// ==========================================================================
// ModularWindow::CommandBar::Create
// Address: 100553a0   Size: 23 bytes
// Mangled: ?Create@CommandBar@ModularWindow@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::CommandBar::Create(struct HWND__ *) */

long ModularWindow::CommandBar::Create(CommandBar *this,HWND__ *param_2)

{
  long lVar1;
  HWND__ *unaff_EBP;
  
  lVar1 = BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
          ::BaseCreate(unaff_EBP);
  return lVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::DeferShowHide
// Address: 100553c0   Size: 112 bytes
// Mangled: ?DeferShowHide@CommandBar@ModularWindow@@UAGJ_NPAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::CommandBar::DeferShowHide(bool,void * *) */

long ModularWindow::CommandBar::DeferShowHide(bool param_1,void **param_2)

{
  BOOL BVar1;
  LONG LVar2;
  HDWP pvVar3;
  DWORD DVar4;
  uint uVar5;
  undefined3 in_stack_00000005;
  undefined4 *in_stack_0000000c;
  
  BVar1 = IsWindow(*(HWND *)(_param_1 + -0x20));
  uVar5 = 0;
  if (BVar1 != 0) {
    LVar2 = GetWindowLongW(*(HWND *)(_param_1 + -0x20),-0x10);
    if (((byte)((uint)LVar2 >> 0x1c) & 1) != (byte)param_2) {
      pvVar3 = DeferWindowPos((HDWP)*in_stack_0000000c,*(HWND *)(_param_1 + -0x20),(HWND)0x0,0,0,0,0
                              ,(((uint)param_2 & 0xff ^ 1) + 1) * 0x40 | 0x217);
      *in_stack_0000000c = pvVar3;
      if (pvVar3 == (HDWP)0x0) {
        DVar4 = GetLastError();
        uVar5 = DVar4 & 0xffff | 0x80070000;
      }
    }
  }
  return uVar5;
}

// ==========================================================================
// ModularWindow::CommandBar::ProcessWindowMessage
// Address: 10055440   Size: 175 bytes
// Mangled: ?ProcessWindowMessage@CommandBar@ModularWindow@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall ModularWindow::CommandBar::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
ModularWindow::CommandBar::ProcessWindowMessage
          (CommandBar *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar4;
  long *plVar5;
  CommandBar *pCVar6;
  CommandBar *local_c [2];
  
  if (param_6 != 0) {
    return 0;
  }
  uVar4 = param_3;
  plVar5 = param_5;
  pCVar6 = this;
  local_c[0] = this;
  iVar2 = UIBase::BufferedPainterHelper<ModularWindow::CommandBar>::ProcessWindowMessage
                    ((BufferedPainterHelper<ModularWindow::CommandBar> *)&this->field_0x60,
                     (HWND__ *)this,param_2,param_3,param_4,param_5,(ulong)this);
  if (iVar2 == 0) {
    if (param_2 == 1) {
      lVar3 = OnCreate(this,uVar4,param_4,(long)plVar5,(int *)pCVar6);
    }
    else {
      if (param_2 != 5) {
        uVar4 = extraout_ECX;
        if (param_2 == 0x111) {
          local_c[0] = (CommandBar *)0x1;
          lVar3 = OnCommand(this,extraout_ECX,param_3,extraout_ECX,(int *)local_c);
          *param_5 = lVar3;
          uVar4 = extraout_ECX_00;
          if (local_c[0] != (CommandBar *)0x0) {
            return 1;
          }
        }
        bVar1 = OpenWithHelper::ProcessWindowMessage
                          ((OpenWithHelper *)&this->field_0xd68,param_1,param_2,param_3,uVar4,
                           param_5);
        return (uint)bVar1;
      }
      lVar3 = OnSize(this,uVar4,param_4,(long)plVar5,(int *)pCVar6);
    }
    *param_5 = lVar3;
  }
  return 1;
}

// ==========================================================================
// ModularWindow::CommandBar::GetMinimumSize`adjustor{40}'
// Address: 10057c90   Size: 10 bytes
// Mangled: ?GetMinimumSize@CommandBar@ModularWindow@@WCI@AGJPAUtagSIZE@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ModularWindow::CommandBar::GetMinimumSize`adjustor{40}'
   (struct tagSIZE *) */

long ModularWindow::CommandBar::GetMinimumSize_adjustor_40__(tagSIZE *param_1)

{
  long lVar1;
  tagSIZE *in_stack_00000008;
  
  lVar1 = GetMinimumSize((CommandBar *)(param_1 + -0x28),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::DeferShowHide`adjustor{40}'
// Address: 10057cd0   Size: 10 bytes
// Mangled: ?DeferShowHide@CommandBar@ModularWindow@@WCI@AGJ_NPAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ModularWindow::CommandBar::DeferShowHide`adjustor{40}'
   (bool,void * *) */

long ModularWindow::CommandBar::DeferShowHide_adjustor_40__(bool param_1,void **param_2)

{
  long lVar1;
  
  param_1 = (bool)(param_1 + -0x28);
  lVar1 = DeferShowHide(param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::Create`adjustor{40}'
// Address: 10057ce0   Size: 10 bytes
// Mangled: ?Create@CommandBar@ModularWindow@@WCI@AGJPAUHWND__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ModularWindow::CommandBar::Create`adjustor{40}' (struct
   HWND__ *) */

long ModularWindow::CommandBar::Create_adjustor_40__(HWND__ *param_1)

{
  long lVar1;
  HWND__ *in_stack_00000008;
  
  lVar1 = Create((CommandBar *)(param_1 + -10),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::CommandBar
// Address: 1005c8cc   Size: 665 bytes
// Mangled: ??0CommandBar@ModularWindow@@QAE@XZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall ModularWindow::CommandBar::CommandBar(void) */

CommandBar * __thiscall ModularWindow::CommandBar::CommandBar(CommandBar *this)

{
  CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
  *pCVar1;
  code *pcVar2;
  HACCEL pHVar3;
  int iVar4;
  ushort *extraout_ECX;
  undefined4 *puVar5;
  uint uVar6;
  float fVar7;
  float in_stack_ffffffd4;
  uint in_stack_ffffffd8;
  ushort *local_18;
  ushort *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  pcVar2 = DefWindowProcW_exref;
  uStack_4 = 0xc;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)(this->pad_0x0 + 0x14) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(code **)&this->field_0x20 = pcVar2;
  *(undefined ***)((int)&this->field_0x20 + 4) = &IDisplayControlEventSink::_vftable_;
  *(undefined ***)&this->field_0x28 =
       &BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  puVar5 = (undefined4 *)&this->field_0x30;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)&this->field_0x48 = 0;
  *(undefined ***)((int)&this->field_0x20 + 4) = &IDisplayControlEventSink::_vftable_;
  *(undefined ***)&this->field_0x28 =
       &BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  *(undefined ***)((int)&this->field_0x48 + 4) = &IModularWindowChild::_vftable_;
  *(undefined ***)&this->field_0x50 = &IDisplayControlEventSink::_vftable_;
  *(undefined ***)((int)&this->field_0x50 + 4) =
       &BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  *(undefined ***)&this->field_0x58 = &IModeControlCommon::_vftable_;
  *(undefined ***)((int)&this->field_0x58 + 4) = &GdipUtil::BufferedPainterBase::_vftable_;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined2 *)&this->field_0x68 = 0;
  *(undefined1 *)((int)&this->field_0x68 + 4) = 1;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  *(undefined ***)((int)&this->field_0x20 + 4) = &_vftable__for__IModularWindowBaseChild__;
  *(undefined ***)&this->field_0x28 = &PhotoMediaHandlerCanvas::_vftable__for__IModularWindowHwnd__;
  *(undefined ***)((int)&this->field_0x48 + 4) = &_vftable__for__IModularWindowChild__;
  *(undefined ***)&this->field_0x50 = &_vftable__for__IModularWindowUIControl__;
  *(undefined ***)((int)&this->field_0x50 + 4) = &_vftable__for__IModularWindowUIControlState__;
  *(undefined ***)&this->field_0x58 = &_vftable__for__ModularWindow__ITemporaryTaskDisable__;
  *(undefined ***)((int)&this->field_0x58 + 4) = &_vftable__for__UIControls__ISplitButtonCallBack__;
  *(undefined4 *)&this->field_0x70 = 0;
  uVar6 = 7;
  local_8 = 1;
  _eh_vector_constructor_iterator_
            ((void *)((int)&this->field_0x78 + 4),0x1b8,7,
             UIControls::ButtonExTransparentBack<CommandBarButton>::
             ButtonExTransparentBack<CommandBarButton>,
             UIControls::ButtonExTransparentBack<CommandBarButton>::
             ~ButtonExTransparentBack<CommandBarButton>);
  pCVar1 = (CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
            *)((int)&this->field_0xcc0 + 4);
  *(undefined4 *)((int)&this->field_0xcd8 + 4) = 0xffffffff;
  *(undefined4 *)pCVar1->pad_0x0 = 0;
  *(undefined4 *)&this->field_0xcc8 = 0;
  *(undefined4 *)((int)&this->field_0xcc8 + 4) = 0x11;
  *(undefined4 *)&this->field_0xce0 = 0;
  *(undefined4 *)((int)&this->field_0xce0 + 4) = 0;
  *(undefined4 *)&this->field_0xce8 = 10;
  *(undefined4 *)((int)&this->field_0xce8 + 4) = 0;
  *(undefined4 *)&this->field_0xcf0 = 0;
  *(undefined4 *)&this->field_0xcd0 = 0x3f400000;
  *(undefined4 *)((int)&this->field_0xcd0 + 4) = 0x3e800000;
  *(undefined4 *)&this->field_0xcd8 = 0x40100000;
  fVar7 = 2.638519e-29;
  ATL::
  CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
  ::UpdateRehashThresholds(pCVar1);
  ATL::
  CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
  ::
  CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
            ((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
              *)((int)&this->field_0xcf0 + 4),uVar6,2.25,fVar7,in_stack_ffffffd4,in_stack_ffffffd8);
  local_8._0_1_ = 4;
  _eh_vector_constructor_iterator_
            (this->pad_0xcf8 + 0x2c,0x10,4,
             ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
             CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>,
             ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
             ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>);
  Base::String::String((String *)local_14);
  local_8._0_1_ = 6;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)local_14,0x36b5);
  Base::String::String((String *)&local_18);
  local_8._0_1_ = 8;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_18,0x36b4);
  local_8._0_1_ = 9;
  OpenWithHelper::OpenWithHelper((OpenWithHelper *)&this->field_0xd68,local_18,local_14[0]);
  ATL::CStringData::Release((CStringData *)(local_18 + -8));
  ATL::CStringData::Release((CStringData *)(local_14[0] + -8));
  *(undefined4 *)(this->pad_0xd70 + 0x54) = 5;
  *(undefined4 *)&this->field_0xdc8 = 6;
  *(undefined4 *)((int)&this->field_0xdc8 + 4) = 0x32;
  pHVar3 = LoadAcceleratorsW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,(LPCWSTR)0x36d3);
  *(HACCEL *)&this->field_0xdd0 = pHVar3;
  *(undefined4 *)((int)&this->field_0xdd0 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0xdd8 = 0xffffffff;
  pCVar1 = (CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
            *)((int)&this->field_0xe18 + 4);
  *(undefined4 *)((int)&this->field_0xdd8 + 4) = 0xffffffff;
  *(undefined1 *)&this->field_0xe10 = 0;
  *(undefined4 *)((int)&this->field_0xe10 + 4) = 0;
  *(undefined2 *)&this->field_0xe18 = 0;
  *(undefined1 *)((int)&this->field_0xe18 + 2) = 0;
  *(undefined4 *)pCVar1->pad_0x0 = 0;
  *(undefined4 *)&this->field_0xe20 = 0;
  *(undefined4 *)((int)&this->field_0xe20 + 4) = 0x11;
  *(undefined4 *)((int)&this->field_0xe30 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0xe38 = 0;
  *(undefined4 *)((int)&this->field_0xe38 + 4) = 0;
  *(undefined4 *)&this->field_0xe40 = 10;
  *(undefined4 *)((int)&this->field_0xe40 + 4) = 0;
  *(undefined4 *)&this->field_0xe48 = 0;
  *(undefined4 *)&this->field_0xe28 = 0x3f400000;
  *(undefined4 *)((int)&this->field_0xe28 + 4) = 0x3e800000;
  *(undefined4 *)&this->field_0xe30 = 0x40100000;
  ATL::
  CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
  ::UpdateRehashThresholds(pCVar1);
  local_8 = CONCAT31(local_8._1_3_,0xe);
  OpenWithHelper::Suppress((OpenWithHelper *)&this->field_0xd68,extraout_ECX);
  *(undefined4 *)(this->pad_0xca8 + 0x14) = 0;
  *(undefined2 *)&this->field_0xcc0 = 0;
  *(undefined4 *)((int)&this->field_0xe48 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0xe50 = 0xffffffff;
  return this;
}

// ==========================================================================
// ModularWindow::CommandBar::`scalar_deleting_destructor'
// Address: 1005cb70   Size: 39 bytes
// Mangled: ??_GCommandBar@ModularWindow@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ModularWindow::CommandBar::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ModularWindow::CommandBar::_scalar_deleting_destructor_(CommandBar *this,uint param_1)

{
  ~CommandBar(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xe54);
  }
  return this;
}

// ==========================================================================
// ModularWindow::CommandBar::~CommandBar
// Address: 1005cc1d   Size: 198 bytes
// Mangled: ??1CommandBar@ModularWindow@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ModularWindow::CommandBar::~CommandBar(void) */

void __thiscall ModularWindow::CommandBar::~CommandBar(CommandBar *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  *(undefined ***)((int)&this->field_0x20 + 4) = &_vftable__for__IModularWindowBaseChild__;
  *(undefined ***)&this->field_0x28 = &PhotoMediaHandlerCanvas::_vftable__for__IModularWindowHwnd__;
  *(undefined ***)((int)&this->field_0x48 + 4) = &_vftable__for__IModularWindowChild__;
  *(undefined ***)&this->field_0x50 = &_vftable__for__IModularWindowUIControl__;
  *(undefined ***)((int)&this->field_0x50 + 4) = &_vftable__for__IModularWindowUIControlState__;
  *(undefined ***)&this->field_0x58 = &_vftable__for__ModularWindow__ITemporaryTaskDisable__;
  *(undefined ***)((int)&this->field_0x58 + 4) = &_vftable__for__UIControls__ISplitButtonCallBack__;
  ATL::
  CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
  ::
  ~CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
            ((CAtlMap<unsigned_int,WTL::CBitmapT<1>,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<WTL::CBitmapT<1>_>_>
              *)((int)&this->field_0xe18 + 4));
  OpenWithHelper::~OpenWithHelper((OpenWithHelper *)&this->field_0xd68);
  _eh_vector_destructor_iterator_
            (this->pad_0xcf8 + 0x2c,0x10,4,
             ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
             ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>);
  TaskModelState::~TaskModelState((TaskModelState *)((int)&this->field_0xcc0 + 4));
  _eh_vector_destructor_iterator_
            ((void *)((int)&this->field_0x78 + 4),0x1b8,7,
             UIControls::ButtonExTransparentBack<CommandBarButton>::
             ~ButtonExTransparentBack<CommandBarButton>);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x70);
  BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
  ::
  ~BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
            ((BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
              *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::GetMinimumSize
// Address: 1005ccf0   Size: 125 bytes
// Mangled: ?GetMinimumSize@CommandBar@ModularWindow@@UAGJPAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::CommandBar::GetMinimumSize(struct tagSIZE *) */

long ModularWindow::CommandBar::GetMinimumSize(CommandBar *this,tagSIZE *param_2)

{
  long lVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == (tagSIZE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    local_8 = 0;
    iVar2 = GdipCreateFromHWND(*(undefined4 *)&this[-1].field_0xe38,&local_8);
    local_c = 0;
    local_10 = local_8;
    if ((iVar2 == 0) && (BVar3 = IsWindow(*(HWND *)((int)&this->field_0x58 + 4)), BVar3 != 0)) {
      UIControls::ButtonEx::Measure((ButtonEx *)&this->field_0x58,(Graphics *)&local_10,param_2);
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 6;
      uVar4 = *(undefined4 *)&this->field_0x50;
    }
    else {
      uVar4 = *(undefined4 *)&this->field_0x50;
      *(undefined4 *)(param_2 + 4) = *(undefined4 *)((int)&this->field_0x50 + 4);
    }
    *(undefined4 *)param_2 = uVar4;
    GdipDeleteGraphics(local_10);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::GetPreferredSize
// Address: 1005cd80   Size: 36 bytes
// Mangled: ?GetPreferredSize@CommandBar@ModularWindow@@UAGJPAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::CommandBar::GetPreferredSize(struct tagSIZE *) */

long ModularWindow::CommandBar::GetPreferredSize(CommandBar *this,tagSIZE *param_2)

{
  code *pcVar1;
  long lVar2;
  undefined8 *puVar3;
  
  puVar3 = &this[-1].field_0xe30;
  pcVar1 = *(code **)(*(int *)puVar3 + 0xc);
  __empty_global_delete();
  lVar2 = (*pcVar1)(puVar3,param_2);
  return lVar2;
}

// ==========================================================================
// ModularWindow::CommandBar::PreTranslateMessage
// Address: 1005cdb0   Size: 97 bytes
// Mangled: ?PreTranslateMessage@CommandBar@ModularWindow@@UAG_NPAUtagMSG@@@Z
// ==========================================================================
/* public: virtual bool __stdcall ModularWindow::CommandBar::PreTranslateMessage(struct tagMSG *) */

bool ModularWindow::CommandBar::PreTranslateMessage(CommandBar *this,tagMSG *param_2)

{
  BOOL BVar1;
  int iVar2;
  bool bVar3;
  
  BVar1 = IsWindow(*(HWND *)&this[-1].field_0xe10);
  if ((BVar1 == 0) || (param_2 == (tagMSG *)0x0)) {
    bVar3 = false;
  }
  else {
    if ((param_2->message == 0x104) && (param_2->wParam == 0x79)) {
      SendMessageW(*(HWND *)&this[-1].field_0xe10,0x127,0x20002,0);
    }
    iVar2 = TranslateAcceleratorW
                      (*(HWND *)&this[-1].field_0xe10,*(HACCEL *)(this->pad_0xd70 + 0x14),param_2);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}

// ==========================================================================
// ModularWindow::CommandBar::SetCallback
// Address: 1005ce20   Size: 40 bytes
// Mangled: ?SetCallback@CommandBar@ModularWindow@@UAGJPAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::CommandBar::SetCallback(struct IModularWindow *) */

long ModularWindow::CommandBar::SetCallback(CommandBar *this,IModularWindow *param_2)

{
  long lVar1;
  IUnknown **unaff_EBP;
  IUnknown *unaff_retaddr;
  
  if (param_2 == (IModularWindow *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if (*(IModularWindow **)&this->field_0x20 != param_2) {
      ATL::AtlComPtrAssign(unaff_EBP,unaff_retaddr);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::EnableCommand
// Address: 1005ce50   Size: 280 bytes
// Mangled: ?EnableCommand@CommandBar@ModularWindow@@UAGJW4ModularWindowCommand@@_NPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::CommandBar::EnableCommand(enum
   ModularWindowCommand,bool,struct tagVARIANT *) */

long ModularWindow::CommandBar::EnableCommand
               (ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  bool bVar1;
  ModularWindowCommand *pMVar2;
  ButtonExTransparentBack<CommandBarButton> *pBVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined3 in_stack_00000009;
  HWND hWnd;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    return -0x7ffbfff9;
  }
  if (*(char *)(param_1 + 0xdc0) != '\0') {
    uVar6 = *(uint *)(param_1 + 0xdc4);
    uVar4 = 0;
    do {
      if ((uVar6 & 1 << ((byte)uVar4 & 0x1f)) != 0) {
        iVar5 = 0;
        if (0 < (int)(&DAT_10003518)[uVar4 * 2]) {
          pMVar2 = (ModularWindowCommand *)(&PTR_DAT_10003514)[uVar4 * 2];
          do {
            if (_param_2 == *pMVar2) {
              *(undefined1 *)(*pMVar2 + 0xd90 + param_1) = param_3._0_1_;
              return 0;
            }
            iVar5 = iVar5 + 1;
            pMVar2 = pMVar2 + 1;
          } while (iVar5 < (int)(&DAT_10003518)[uVar4 * 2]);
        }
        uVar6 = *(uint *)(param_1 + 0xdc4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 5);
  }
  bVar1 = TaskModelState::SetCommandState
                    ((TaskModelState *)(param_1 + 0xc74),_param_2,(uint)param_3 & 0xff,false);
  lVar7 = 0x40301;
  if (bVar1) {
    lVar7 = 0;
  }
  if ((int)_param_2 < 0x17) {
    if (_param_2 == 0x16) {
      iVar5 = 1;
      pBVar3 = (ButtonExTransparentBack<CommandBarButton> *)(param_1 + 0x554);
      goto LAB_1005cf02;
    }
    if (_param_2 != 0) {
      if (_param_2 == 6) {
LAB_1005cf3b:
        iVar5 = 2;
        pBVar3 = (ButtonExTransparentBack<CommandBarButton> *)(param_1 + 0x1e4);
        goto LAB_1005cf02;
      }
      if ((_param_2 != 7) && (iVar5 = _param_2 - 10, iVar5 != 0)) goto LAB_1005cef8;
    }
  }
  else {
    if (_param_2 == 0x17) {
      hWnd = *(HWND *)(param_1 + 0x3a0);
LAB_1005cf59:
      EnableWindow(hWnd,(uint)param_3 & 0xff);
      return 0;
    }
    if (_param_2 == 0x18) {
      hWnd = *(HWND *)(param_1 + 0x710);
      goto LAB_1005cf59;
    }
    if ((_param_2 == 0x2c) || (iVar5 = _param_2 - 0x2d, iVar5 == 0)) goto LAB_1005cf3b;
LAB_1005cef8:
    if (iVar5 != 1) {
      return lVar7;
    }
  }
  iVar5 = 0;
  pBVar3 = (ButtonExTransparentBack<CommandBarButton> *)(param_1 + 0x2c);
LAB_1005cf02:
  DisableCommandBarButton((CommandBar *)(param_1 - 0x50),pBVar3,iVar5);
  return lVar7;
}

// ==========================================================================
// ModularWindow::CommandBar::DisableCommandBarButton
// Address: 1005cf6e   Size: 218 bytes
// Mangled: ?DisableCommandBarButton@CommandBar@ModularWindow@@AAEJPAV?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@H@Z
// ==========================================================================
/* private: long __thiscall ModularWindow::CommandBar::DisableCommandBarButton(class
   UIControls::ButtonExTransparentBack<class CommandBarButton> *,int) */

long __thiscall
ModularWindow::CommandBar::DisableCommandBarButton
          (CommandBar *this,ButtonExTransparentBack<CommandBarButton> *param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  long lVar4;
  Path *pPVar5;
  HWND pHVar6;
  uint uVar7;
  TaskState local_18;
  TaskModelState *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007ca5b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (ButtonExTransparentBack<CommandBarButton> *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    uVar7 = 0;
    bVar2 = true;
    uVar1 = *(uint *)(this->pad_0xcf8 + param_2 * 0x10 + 0x30);
    if (uVar1 != 0) {
      local_14 = (TaskModelState *)((int)&this->field_0xcc0 + 4);
      do {
        pPVar5 = ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::operator[]
                           ((CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)
                            (this->pad_0xcf8 + param_2 * 0x10 + 0x2c),uVar7);
        bVar3 = TaskModelState::GetCommandState(local_14,*(uint *)pPVar5,&local_18);
        if ((bVar3) && (local_18 == 1)) {
          bVar2 = false;
          break;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar1);
    }
    if (bVar2) {
      EnableWindow(*(HWND *)(param_1->pad_0x0 + 4),0);
      pHVar6 = GetFocus();
      if (pHVar6 == *(HWND *)(param_1->pad_0x0 + 4)) {
        pHVar6 = GetActiveWindow();
        ::SetFocus(pHVar6);
      }
    }
    else {
      EnableWindow(*(HWND *)(param_1->pad_0x0 + 4),1);
    }
    lVar4 = 0;
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ModularWindow::CommandBar::GetCommandData
// Address: 1005d060   Size: 8 bytes
// Mangled: ?GetCommandData@CommandBar@ModularWindow@@UAGJW4ModularWindowCommand@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::CommandBar::GetCommandData(enum
   ModularWindowCommand,struct tagVARIANT *) */

long ModularWindow::CommandBar::GetCommandData
               (CommandBar *this,ModularWindowCommand param_2,tagVARIANT *param_3)

{
  return -0x7ff8ffa9;
}

// ==========================================================================
// ModularWindow::CommandBar::IsCommandEnabled
// Address: 1005d070   Size: 43 bytes
// Mangled: ?IsCommandEnabled@CommandBar@ModularWindow@@UAGJW4ModularWindowCommand@@PA_N@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::CommandBar::IsCommandEnabled(enum
   ModularWindowCommand,bool *) */

long ModularWindow::CommandBar::IsCommandEnabled
               (CommandBar *this,ModularWindowCommand param_2,bool *param_3)

{
  bool bVar1;
  long lVar2;
  
  if (param_3 == (bool *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    bVar1 = IsCommandEnabled((CommandBar *)(this[-1].pad_0xde0 + 0x24),param_2);
    *param_3 = bVar1;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ModularWindow::CommandBar::DropDownMenu
// Address: 1005d0b0   Size: 897 bytes
// Mangled: ?DropDownMenu@CommandBar@ModularWindow@@UAGJPAUSplitButtonInfo@UIControls@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::CommandBar::DropDownMenu(struct
   UIControls::SplitButtonInfo *) */

long ModularWindow::CommandBar::DropDownMenu(CommandBar *this,SplitButtonInfo *param_2)

{
  HMENU__ *pHVar1;
  HMENU pHVar2;
  HMENU pHVar3;
  BOOL BVar4;
  DWORD DVar5;
  UINT UVar6;
  long lVar7;
  int iVar8;
  int *piVar9;
  undefined1 auStack_74 [4];
  HMENU__ *local_70;
  HMENU local_6c;
  int local_68;
  HMENU local_64;
  CommandBar *local_60;
  HMENU local_5c;
  long local_58;
  int local_54;
  LONG LStack_50;
  int local_4c;
  int local_48;
  undefined1 local_44 [12];
  int local_38;
  int local_34;
  undefined1 local_30 [12];
  int iStack_24;
  TPMPARAMS local_20;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_74;
  local_60 = this;
  piVar9 = &local_34;
  for (iVar8 = 5; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar9 = *(int *)param_2;
    param_2 = param_2 + 4;
    piVar9 = piVar9 + 1;
  }
  do {
    local_6c = (HMENU)0x0;
    local_64 = (HMENU)0x0;
    pHVar2 = LoadMenuW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,(LPCWSTR)0x36c2);
    *(undefined4 *)(this->pad_0xd70 + 0x10) = 0xffffffff;
    local_70 = (HMENU__ *)0x0;
    local_5c = pHVar2;
    if (local_34 == 0xea62) {
      *(undefined4 *)(this->pad_0xd70 + 0xc) = 0;
      iVar8 = 0;
LAB_1005d1eb:
      pHVar2 = GetSubMenu(pHVar2,iVar8);
      local_70 = pHVar2;
LAB_1005d1f7:
      TaskModelState::UpdateMenu((TaskModelState *)(this->pad_0x920 + 0x348),pHVar2);
    }
    else {
      if (local_34 == 0xea65) {
        *(undefined4 *)(this->pad_0xd70 + 0xc) = 1;
        pHVar2 = GetSubMenu(pHVar2,2);
        local_70 = pHVar2;
        UpdateOpwMenu((CommandBar *)(this[-1].pad_0xde0 + 0x1c),pHVar2);
        goto LAB_1005d1f7;
      }
      if (local_34 == 0xea66) {
        *(undefined4 *)(this->pad_0xd70 + 0xc) = 3;
        iVar8 = 1;
        goto LAB_1005d1eb;
      }
      if (local_34 == 0xea68) {
        *(undefined4 *)(this->pad_0xd70 + 0xc) = 4;
        pHVar3 = CreatePopupMenu();
        local_70 = pHVar3;
        local_6c = pHVar3;
        local_58 = PopulateOpenWithMenu((CommandBar *)(this[-1].pad_0xde0 + 0x1c),pHVar3);
        if (local_58 < 0) {
          if (pHVar2 != (HMENU)0x0) {
            DestroyMenu(pHVar2);
          }
          if (pHVar3 != (HMENU)0x0) {
            DestroyMenu(pHVar3);
          }
          break;
        }
        iVar8 = GetMenuItemCount(pHVar3);
        if (iVar8 < 1) {
          local_70 = (HMENU__ *)0x0;
        }
      }
      else if (local_34 == 0xea69) {
        *(undefined4 *)(this->pad_0xd70 + 0xc) = 5;
        pHVar3 = CreatePopupMenu();
        local_70 = pHVar3;
        local_6c = pHVar3;
        local_64 = CreatePopupMenu();
        PopulateChevronMenu((CommandBar *)(this[-1].pad_0xde0 + 0x1c),pHVar3,pHVar2,local_64);
        this = local_60;
      }
    }
    pHVar1 = local_70;
    local_54 = local_30._0_4_;
    LStack_50 = local_30._4_4_;
    local_4c = local_30._8_4_;
    local_48 = iStack_24;
    if (local_70 != (HMENU__ *)0x0) {
      BVar4 = IsAppThemed();
      if (BVar4 != 0) {
        ModularWindowPrivate::MenuBitmapsHelper::AddIconsToMenu
                  ((MenuBitmapsHelper *)(this->pad_0xd70 + 0x50),pHVar1);
      }
      s_pCommandBar = (CommandBar *)(this[-1].pad_0xde0 + 0x1c);
      DVar5 = GetCurrentThreadId();
      s_hMenuMsgMouseHook = SetWindowsHookExW(7,MouseInputFilter,(HINSTANCE)0x0,DVar5);
      DVar5 = GetCurrentThreadId();
      s_hMenuMsgKeyboardHook = SetWindowsHookExW(2,KeyboardInputFilter,(HINSTANCE)0x0,DVar5);
      local_44._0_4_ = 0;
      local_44._4_4_ = 0;
      local_44._8_4_ = 0;
      local_38 = 0;
      GetClientRect(*(HWND *)(this[-1].pad_0xde0 + 0x20),(LPRECT)local_44);
      local_44._4_4_ = local_44._4_4_ + *(int *)&this->field_0xd68;
      local_38 = local_38 - *(int *)&this->field_0xd68;
      BVar4 = ClientToScreen(*(HWND *)(this[-1].pad_0xde0 + 0x20),(LPPOINT)local_44);
      if (BVar4 != 0) {
        ClientToScreen(*(HWND *)(this[-1].pad_0xde0 + 0x20),(LPPOINT)(local_44 + 8));
      }
      local_20.cbSize = 0x14;
      local_20.rcExclude.left = local_44._0_4_;
      local_20.rcExclude.top = local_44._4_4_;
      local_20.rcExclude.right = local_44._8_4_;
      local_20.rcExclude.bottom = local_38;
      local_68 = 0;
      SystemParametersInfoW(0x1b,0,&local_68,0);
      iVar8 = local_54;
      if (local_68 != 0) {
        iVar8 = local_4c;
      }
      UVar6 = 0x1440;
      if (local_68 != 0) {
        UVar6 = 0x1448;
      }
      TrackPopupMenuEx(local_70,UVar6,iVar8,local_48,*(HWND *)(this[-1].pad_0xde0 + 0x20),&local_20)
      ;
      UnhookWindowsHookEx(s_hMenuMsgMouseHook);
      UnhookWindowsHookEx(s_hMenuMsgKeyboardHook);
      s_pCommandBar = (CommandBar *)0x0;
      UIControls::SplitButtonEx::SetMenuDroppedState
                ((SplitButtonEx *)(this->pad_0x0 + *(int *)(this->pad_0xd70 + 0xc) * 0x1b8 + 0x20),
                 false);
      *(undefined4 *)(this->pad_0xd70 + 0xc) = 0xffffffff;
      if (-1 < *(int *)(this->pad_0xd70 + 0x10)) {
        local_34 = GetDlgCtrlID(*(HWND *)(this->pad_0x0 +
                                         *(int *)(this->pad_0xd70 + 0x10) * 0x1b8 + 0x24));
        GetClientRect(*(HWND *)(this->pad_0x0 + *(int *)(this->pad_0xd70 + 0x10) * 0x1b8 + 0x24),
                      (LPRECT)local_30);
        iVar8 = *(int *)(this->pad_0xd70 + 0x10) * 0x1b8;
        BVar4 = ClientToScreen(*(HWND *)(this->pad_0x0 + iVar8 + 0x24),(LPPOINT)local_30);
        if (BVar4 != 0) {
          ClientToScreen(*(HWND *)(this->pad_0x0 + iVar8 + 0x24),(LPPOINT)(local_30 + 8));
        }
        UIControls::SplitButtonEx::SetMenuDroppedState
                  ((SplitButtonEx *)
                   (this->pad_0x0 + *(int *)(this->pad_0xd70 + 0x10) * 0x1b8 + 0x20),true);
      }
    }
    if (local_5c != (HMENU)0x0) {
      DestroyMenu(local_5c);
    }
    if (local_64 != (HMENU)0x0) {
      DestroyMenu(local_64);
    }
    if (local_6c != (HMENU)0x0) {
      DestroyMenu(local_6c);
    }
  } while (*(int *)(this->pad_0xd70 + 0x10) != -1);
  lVar7 = __security_check_cookie(local_c ^ (uint)auStack_74);
  return lVar7;
}

// ==========================================================================
// ModularWindow::CommandBar::MouseInputFilter
// Address: 1005d440   Size: 56 bytes
// Mangled: ?MouseInputFilter@CommandBar@ModularWindow@@CGJHIJ@Z
// ==========================================================================
/* private: static long __stdcall ModularWindow::CommandBar::MouseInputFilter(int,unsigned int,long)
    */

long ModularWindow::CommandBar::MouseInputFilter(int param_1,uint param_2,long param_3)

{
  LRESULT LVar1;
  CommandBar *in_ECX;
  
  if ((s_pCommandBar != (CommandBar *)0x0) && (param_1 == 0)) {
    OnMouseInput(in_ECX,param_2,param_3);
  }
  LVar1 = CallNextHookEx(s_hMenuMsgMouseHook,param_1,param_2,param_3);
  return LVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::KeyboardInputFilter
// Address: 1005d480   Size: 56 bytes
// Mangled: ?KeyboardInputFilter@CommandBar@ModularWindow@@CGJHIJ@Z
// ==========================================================================
/* private: static long __stdcall ModularWindow::CommandBar::KeyboardInputFilter(int,unsigned
   int,long) */

long ModularWindow::CommandBar::KeyboardInputFilter(int param_1,uint param_2,long param_3)

{
  LRESULT LVar1;
  CommandBar *in_ECX;
  
  if ((s_pCommandBar != (CommandBar *)0x0) && (param_1 == 0)) {
    OnKeyboardInput(in_ECX,param_2,param_3);
  }
  LVar1 = CallNextHookEx(s_hMenuMsgKeyboardHook,param_1,param_2,param_3);
  return LVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::OnMouseInput
// Address: 1005d4be   Size: 202 bytes
// Mangled: ?OnMouseInput@CommandBar@ModularWindow@@AAE_NIJ@Z
// ==========================================================================
/* private: bool __thiscall ModularWindow::CommandBar::OnMouseInput(unsigned int,long) */

bool __thiscall ModularWindow::CommandBar::OnMouseInput(CommandBar *this,uint param_1,long param_2)

{
  undefined4 uVar1;
  CommandBar *pCVar2;
  bool bVar3;
  uint uVar4;
  SplitButtonEx *this_00;
  int iVar5;
  
  pCVar2 = s_pCommandBar;
  if (((*(int *)((int)&s_pCommandBar->field_0xdd8 + 4) < 1) && (param_1 == 0x200)) &&
     ((*(int *)param_2 != *(int *)((int)&s_pCommandBar->field_0xe48 + 4) ||
      (*(int *)(param_2 + 4) != *(int *)&s_pCommandBar->field_0xe50)))) {
    this_00 = (SplitButtonEx *)((int)&s_pCommandBar->field_0x78 + 4);
    uVar1 = *(undefined4 *)(param_2 + 4);
    iVar5 = 0;
    *(undefined4 *)((int)&s_pCommandBar->field_0xe48 + 4) = *(undefined4 *)param_2;
    *(undefined4 *)&pCVar2->field_0xe50 = uVar1;
    do {
      if (iVar5 != *(int *)&pCVar2->field_0xdd8) {
        uVar4 = GetWindowLongW(*(HWND *)(this_00->pad_0x0 + 4),-0x10);
        if (((uVar4 & 0x10000000) != 0) &&
           (bVar3 = UIControls::SplitButtonEx::HitTest(this_00,*(tagPOINT *)param_2), bVar3)) {
          if (*(int *)(pCVar2->pad_0x88 + iVar5 * 0x1b8 + 0x194) == 2) {
            UIControls::SplitButtonEx::SetHotState(this_00,true);
          }
          else {
            *(int *)((int)&pCVar2->field_0xdd8 + 4) = iVar5;
            EndMenu();
          }
          return true;
        }
        UIControls::SplitButtonEx::SetHotState(this_00,false);
      }
      iVar5 = iVar5 + 1;
      this_00 = this_00 + 1;
    } while (iVar5 < 7);
  }
  return false;
}

// ==========================================================================
// ModularWindow::CommandBar::OnKeyboardInput
// Address: 1005d58e   Size: 257 bytes
// Mangled: ?OnKeyboardInput@CommandBar@ModularWindow@@AAE_NIJ@Z
// ==========================================================================
/* private: bool __thiscall ModularWindow::CommandBar::OnKeyboardInput(unsigned int,long) */

bool __thiscall
ModularWindow::CommandBar::OnKeyboardInput(CommandBar *this,uint param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  CommandBar *pCVar4;
  uint uVar5;
  BOOL BVar6;
  int iVar7;
  
  pCVar4 = s_pCommandBar;
  if ((((param_1 == 0x25) || (param_1 == 0x27)) && (-1 < param_2)) &&
     ((*(uint *)&s_pCommandBar->field_0xdd8 < 5 &&
      (*(int *)((int)&s_pCommandBar->field_0xdd8 + 4) < 1)))) {
    uVar5 = GetWindowLongW(*(HWND *)(s_pCommandBar->pad_0x0 + 4),-0x14);
    iVar2 = (~(uVar5 >> 0x16) & 1 ^ (uint)(param_1 == 0x25)) * 2 + -1;
    iVar3 = *(int *)&pCVar4->field_0xdd8;
    iVar7 = iVar2 + iVar3;
    *(int *)((int)&pCVar4->field_0xdd8 + 4) = iVar7;
    if (iVar7 != iVar3) {
      do {
        if (iVar7 < 0) {
          *(undefined4 *)((int)&pCVar4->field_0xdd8 + 4) = 5;
          iVar7 = 5;
        }
        else if (5 < iVar7) {
          *(undefined4 *)((int)&pCVar4->field_0xdd8 + 4) = 0;
          iVar7 = 0;
        }
        if (((*(int *)(pCVar4->pad_0x88 + iVar7 * 0x1b8 + 0x194) != 2) &&
            (uVar5 = GetWindowLongW(*(HWND *)(pCVar4->pad_0x88 + iVar7 * 0x1b8 + -8),-0x10),
            (uVar5 & 0x10000000) != 0)) &&
           (BVar6 = IsWindowEnabled(*(HWND *)(pCVar4->pad_0x88 +
                                             *(int *)((int)&pCVar4->field_0xdd8 + 4) * 0x1b8 + -8)),
           BVar6 != 0)) {
          EndMenu();
          return true;
        }
        piVar1 = (int *)((int)&pCVar4->field_0xdd8 + 4);
        *piVar1 = *piVar1 + iVar2;
        iVar7 = *(int *)((int)&pCVar4->field_0xdd8 + 4);
      } while (iVar7 != *(int *)&pCVar4->field_0xdd8);
    }
  }
  return false;
}

// ==========================================================================
// ModularWindow::CommandBar::OnCreate
// Address: 1005d695   Size: 239 bytes
// Mangled: ?OnCreate@CommandBar@ModularWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall ModularWindow::CommandBar::OnCreate(unsigned int,unsigned int,long,int
   &) */

long __thiscall
ModularWindow::CommandBar::OnCreate
          (CommandBar *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  bool bVar1;
  HDC hdc;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  CommandBar *this_00;
  uint uStack_3c;
  HDC local_1c;
  HWND local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080d14;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = *(HWND *)(this->pad_0x0 + 4);
  hdc = GetDC(local_18);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_1c = hdc;
  if (hdc != (HDC)0x0) {
    iVar2 = GetDeviceCaps(hdc,0x58);
    iVar3 = GetDeviceCaps(hdc,0x5a);
    iVar4 = MulDiv(5,iVar2,0x60);
    *(int *)(this->pad_0xd70 + 0x54) = iVar4;
    iVar4 = MulDiv(6,iVar2,0x60);
    *(int *)&this->field_0xdc8 = iVar4;
    iVar4 = MulDiv(300,iVar2,0x60);
    *(int *)((int)&this->field_0x70 + 4) = iVar4;
    iVar3 = MulDiv(0x28,iVar3,0x60);
    *(int *)&this->field_0x78 = iVar3;
    iVar2 = MulDiv(0x32,iVar2,0x60);
    *(int *)((int)&this->field_0xdc8 + 4) = iVar2;
  }
  CreateControls(this);
  bVar1 = IsMediaPlayerLibarySharingDisallowed(this_00);
  *(bool *)&this->field_0xe18 = bVar1;
  CreateTaskModel(this);
  SendMessageW(*(HWND *)(this->pad_0x0 + 4),0x127,0x20001,0);
  WTL::CClientDC::~CClientDC((CClientDC *)&local_1c);
  lVar5 = FUN_1005d796();
  return lVar5;
}

// ==========================================================================
// ModularWindow::CommandBar::CreateControls
// Address: 1005d849   Size: 367 bytes
// Mangled: ?CreateControls@CommandBar@ModularWindow@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ModularWindow::CommandBar::CreateControls(void) */

void __thiscall ModularWindow::CommandBar::CreateControls(CommandBar *this)

{
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  ButtonExTransparentBack<CommandBarButton> *extraout_ECX_05;
  EImageMirroring extraout_ECX_06;
  uint extraout_ECX_07;
  uint extraout_ECX_08;
  uint extraout_ECX_09;
  uint uVar1;
  uint extraout_ECX_10;
  CWindow *this_00;
  undefined1 unaff_SI;
  int iVar2;
  undefined1 unaff_DI;
  
  CreateButton(this,(ButtonExTransparentBack<CommandBarButton> *)((int)&this->field_0x78 + 4),0x36b8
               ,0,0,(uint)this,(uint)this,0xea62,1,*(int *)((int)&this->field_0xdc8 + 4),true);
  CreateButton(this,(ButtonExTransparentBack<CommandBarButton> *)(this->pad_0x88 + 0x1ac),0x36bb,0,0
               ,extraout_ECX,extraout_ECX,0xea65,1,*(int *)((int)&this->field_0xdc8 + 4),true);
  CreateButton(this,(ButtonExTransparentBack<CommandBarButton> *)(this->pad_0x240 + 0x1ac),0x36bd,0,
               0,extraout_ECX_00,extraout_ECX_00,0xea67,2,*(int *)((int)&this->field_0xdc8 + 4),true
              );
  CreateButton(this,(ButtonExTransparentBack<CommandBarButton> *)(this->pad_0x240 + 0x364),0x36dd,0,
               0,extraout_ECX_01,extraout_ECX_01,0xea66,1,*(int *)((int)&this->field_0xdc8 + 4),true
              );
  CreateButton(this,(ButtonExTransparentBack<CommandBarButton> *)(this->pad_0x240 + 0x51c),0x36be,0,
               0,extraout_ECX_02,extraout_ECX_02,0xea68,1,*(int *)((int)&this->field_0xdc8 + 4),true
              );
  CreateButton(this,(ButtonExTransparentBack<CommandBarButton> *)(this->pad_0x768 + 0x1ac),0,0x36bf,
               0x36cc,extraout_ECX_03,extraout_ECX_03,0xea69,2,0,true);
  CreateButton(this,(ButtonExTransparentBack<CommandBarButton> *)(this->pad_0x920 + 0x1ac),0,0x36c0,
               0x36cd,extraout_ECX_04,extraout_ECX_04,0xea6a,2,0,false);
  SetSplitButtonProperties(extraout_ECX_05,SUB41(extraout_ECX_05,0),(bool)unaff_DI,(bool)unaff_SI);
  UIControls::ButtonEx::ChangeImageMirroring((ButtonEx *)(this->pad_0x920 + 0x1ac),extraout_ECX_06);
  ShowWindow(*(HWND *)&this->field_0x918,0);
  ATL::CWindow::ModifyStyle((CWindow *)&this->field_0x80,0,0x20000,extraout_ECX_07);
  ATL::CWindow::ModifyStyle((CWindow *)&this->field_0x918,0,0x20000,extraout_ECX_08);
  this_00 = (CWindow *)&this->field_0x238;
  iVar2 = 4;
  uVar1 = extraout_ECX_09;
  do {
    ATL::CWindow::ModifyStyle(this_00,0x10000,0,uVar1);
    this_00 = this_00 + 0x1b8;
    iVar2 = iVar2 + -1;
    uVar1 = extraout_ECX_10;
  } while (iVar2 != 0);
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::CreateButton
// Address: 1005d9be   Size: 442 bytes
// Mangled: ?CreateButton@CommandBar@ModularWindow@@AAEXPAV?$ButtonExTransparentBack@VCommandBarButton@@@UIControls@@IIIIIIW4SplitMode@SplitButtonEx@4@H_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall ModularWindow::CommandBar::CreateButton(class
   UIControls::ButtonExTransparentBack<class CommandBarButton> *,unsigned int,unsigned int,unsigned
   int,unsigned int,unsigned int,unsigned int,enum UIControls::SplitButtonEx::SplitMode,int,bool) */

void __thiscall
ModularWindow::CommandBar::CreateButton
          (CommandBar *this,ButtonExTransparentBack<CommandBarButton> *param_1,uint param_2,
          uint param_3,uint param_4,uint param_5,uint param_6,uint param_7,SplitMode param_8,
          int param_9,bool param_10)

{
  undefined4 *puVar1;
  HWND hWnd;
  uint uVar2;
  LPCWSTR pWVar3;
  BOOL BVar4;
  int iVar5;
  undefined1 auStack_62 [14];
  GdiException local_54 [16];
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [3];
  CommandBar *local_30;
  uint local_2c;
  LPCWSTR local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0x1005d9ca;
  local_28 = (LPCWSTR)param_2;
  local_2c = param_3;
  local_30 = this;
  UIControls::ButtonEx::SetImage((ButtonEx *)param_1,param_4,0,0,2,0);
  local_24 = 0;
  uStack_20 = 0;
  uStack_1c = 1;
  uStack_18 = 1;
  ATL::CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>::Create
            ((CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_> *)
             param_1,*(undefined4 *)(this->pad_0x0 + 4),&local_24,auStack_62 + -10,0x54018000,
             auStack_62 + -10);
  pWVar3 = local_28;
  puVar1 = (undefined4 *)(param_1->pad_0x0 + 4);
  if (local_28 != (LPCWSTR)0x0) {
    Base::String::String((String *)&local_28);
    local_8 = 0;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_28,(uint)pWVar3);
    pWVar3 = local_28;
    SetWindowTextW((HWND)*puVar1,local_28);
    ATL::CStringData::Release((CStringData *)(pWVar3 + -8));
  }
  uVar2 = local_2c;
  if (local_2c != 0) {
    Base::String::String((String *)&local_28);
    local_8 = 1;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_28,uVar2);
    pWVar3 = local_28;
    UIControls::ButtonEx::SetToolTip((ButtonEx *)param_1,(ushort *)local_28);
    ATL::CStringData::Release((CStringData *)(pWVar3 + -8));
  }
  *(SplitMode *)(param_1[7].pad_0x0 + 0x18) = param_8;
  if (param_8 == 2) {
    if (*(int *)(param_1[7].pad_0x0 + 0x20) != 0) {
      hWnd = (HWND)*puVar1;
      *(undefined4 *)(param_1[7].pad_0x0 + 0x20) = 0;
      BVar4 = IsWindow(hWnd);
      if (BVar4 != 0) {
        InvalidateRect((HWND)*puVar1,(RECT *)0x0,0);
      }
    }
  }
  else {
    *(undefined4 *)(param_1[7].pad_0x0 + 0x20) = 0xffffffff;
  }
  *(int *)(param_1[7].pad_0x0 + 0x1c) = param_9;
  *(undefined4 *)(param_1[7].pad_0x0 + 0x24) = 1;
  param_1[6].pad_0x0[0xc] = 0;
  param_1[7].pad_0x0[0x16] = param_10;
  *(uint *)(param_1[7].pad_0x0 + 0x28) =
       -(uint)(local_30 != (CommandBar *)0x0) & (uint)((int)&local_30->field_0x58 + 4U);
  local_28 = (LPCWSTR)0x0;
  iVar5 = GdipCreateFromHWND();
  local_44 = local_28;
  local_8 = 2;
  local_40 = 0;
  if (iVar5 != 0) {
    Base::GdiException::GdiException(local_54,iVar5);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_54,(ThrowInfo *)&__TI2_AVGdiException_Base__);
  }
  local_3c[0] = 0;
  local_3c[1] = 0;
  UIControls::ButtonEx::Measure((ButtonEx *)param_1,(Graphics *)&local_44,(tagSIZE *)local_3c);
  BVar4 = SetWindowPos(*(HWND *)(param_1->pad_0x0 + 4),(HWND)0x0,0,0,local_3c[0],local_3c[1],0x16);
  if (BVar4 == 0) {
    Base::ThrowLastError();
  }
  GdipDeleteGraphics();
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::PaintBackground
// Address: 1005db7f   Size: 698 bytes
// Mangled: ?PaintBackground@CommandBar@ModularWindow@@AAEXPAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall ModularWindow::CommandBar::PaintBackground(class Gdiplus::Graphics
   *,struct tagRECT const &) */

void __thiscall
ModularWindow::CommandBar::PaintBackground(CommandBar *this,Graphics *param_1,tagRECT *param_2)

{
  Status SVar1;
  ulong uVar2;
  int iVar3;
  tagRECT *pExceptionObject;
  int in_stack_ffffff54;
  uchar in_stack_ffffff58;
  undefined1 local_9c [16];
  undefined4 local_8c;
  LinearGradientMode local_84;
  undefined1 local_80 [12];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  Status local_68;
  undefined1 local_64 [8];
  undefined4 *local_5c;
  LONG local_58;
  tagRECT *local_54;
  tagRECT local_50;
  ulong local_40;
  char local_39;
  tagRECT local_38;
  tagRECT local_28 [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x8c;
  local_8 = 0x1005db8e;
  local_54 = param_2;
  local_39 = UIBase::IsHighContrastOn();
  if ((bool)local_39) {
    local_40 = GdipUtil::GetSysGdiplusColor(in_stack_ffffff54,in_stack_ffffff58);
  }
  else {
    local_40 = 0xffd8e5f2;
  }
  Gdiplus::SolidBrush::SolidBrush((SolidBrush *)local_9c,(Color *)&local_40);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  SVar1 = *(Status *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  if (SVar1 == 0) {
    SVar1 = Gdiplus::Graphics::FillRectangle
                      (param_1,(Brush *)local_9c,param_2->left,param_2->top,
                       param_2->right - param_2->left,param_2->bottom - param_2->top);
    if (SVar1 == 0) {
      if (local_39 == '\0') {
        local_28[0].left = param_2->left;
        local_28[0].top = param_2->top;
        local_28[0].right = param_2->right;
        local_28[0].bottom = param_2->bottom;
        InflateRect(local_28,-1,-1);
        local_84 = local_28[0].left;
        local_28[0].bottom = (local_28[0].bottom - local_28[0].top) / 2;
        local_80._4_4_ = local_28[0].right - local_28[0].left;
        local_80._8_4_ = local_28[0].bottom - local_28[0].top;
        local_40 = 0xffe3eef9;
        local_58 = -0xb0502;
        local_80._0_4_ = local_28[0].top;
        Gdiplus::LinearGradientBrush::LinearGradientBrush
                  ((LinearGradientBrush *)(local_9c + 0xc),(Rect *)&local_84,(Color *)&local_58,
                   (Color *)&local_40,local_28[0].left);
        local_8._0_1_ = 1;
        SVar1 = *(Status *)(param_1 + 4);
        *(undefined4 *)(param_1 + 4) = 0;
        if (SVar1 == 0) {
          SVar1 = Gdiplus::Graphics::FillRectangle
                            (param_1,(Brush *)(local_9c + 0xc),local_28[0].left,local_28[0].top,
                             local_28[0].right - local_28[0].left,
                             local_28[0].bottom - local_28[0].top);
          if (SVar1 == 0) {
            local_38.left = local_54->left;
            local_38.top = local_54->top;
            local_38.right = local_54->right;
            local_38.bottom = local_54->bottom;
            InflateRect(&local_38,-1,-1);
            local_50.right = local_38.right - local_38.left;
            local_50.left = local_38.left;
            local_50.top = local_38.bottom + -7;
            local_58 = -0x26180b;
            local_50.bottom = local_38.bottom - local_50.top;
            local_40 = 0xffd8e5f2;
            local_38.top = local_50.top;
            Gdiplus::LinearGradientBrush::LinearGradientBrush
                      ((LinearGradientBrush *)local_80,(Rect *)&local_50,(Color *)&local_40,
                       (Color *)&local_58,local_50.right);
            local_8._0_1_ = 2;
            SVar1 = *(Status *)(param_1 + 4);
            *(undefined4 *)(param_1 + 4) = 0;
            if (SVar1 == 0) {
              SVar1 = Gdiplus::Graphics::FillRectangle
                                (param_1,(Brush *)local_80,local_38.left,local_38.top,
                                 local_38.right - local_38.left,local_38.bottom - local_38.top);
              if (SVar1 == 0) {
                GdipDeleteBrush(local_80._4_4_);
                GdipDeleteBrush(local_8c);
                uVar2 = 0xffa0afc3;
                param_2 = local_54;
                goto LAB_1005dd76;
              }
            }
            Base::GdiException::GdiException((GdiException *)local_64,SVar1);
            pExceptionObject = (tagRECT *)local_64;
            goto LAB_1005de33;
          }
        }
      }
      else {
        uVar2 = GdipUtil::GetSysGdiplusColor(in_stack_ffffff54,in_stack_ffffff58);
LAB_1005dd76:
        local_74 = 0;
        SVar1 = GdipCreatePen1(uVar2,0x3f800000,0,&local_74);
        local_8._0_1_ = 3;
        local_70 = 0;
        if (SVar1 == 0) {
          SVar1 = *(Status *)(param_1 + 4);
          *(undefined4 *)(param_1 + 4) = 0;
          if (SVar1 == 0) {
            local_50.left = param_2->left;
            local_50.top = param_2->top;
            local_50.right = param_2->right;
            local_50.bottom = param_2->bottom + -1;
            GdipUtil::RoundRectPath::RoundRectPath((RoundRectPath *)&local_6c,&local_50,1);
            SVar1 = local_68;
            local_8._0_1_ = 4;
            local_68 = 0;
            if (SVar1 == 0) {
              GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore
                        ((SetSmoothingModeAndRestore *)&local_5c,param_1,4);
              Gdiplus::Graphics::DrawPath(param_1,(Pen *)&local_74,(GraphicsPath *)&local_6c);
              iVar3 = GdipSetSmoothingMode(*local_5c,local_58);
              if (iVar3 != 0) {
                local_5c[1] = iVar3;
              }
              GdipDeletePath(local_6c);
              GdipDeletePen(local_74);
              GdipDeleteBrush(local_9c._4_4_);
              return;
            }
          }
        }
      }
    }
  }
  Base::GdiException::GdiException((GdiException *)&local_50,SVar1);
  pExceptionObject = &local_50;
LAB_1005de33:
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

// ==========================================================================
// ModularWindow::CommandBar::OnSize
// Address: 1005de40   Size: 89 bytes
// Mangled: ?OnSize@CommandBar@ModularWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall ModularWindow::CommandBar::OnSize(unsigned int,unsigned int,long,int &)
    */

long __thiscall
ModularWindow::CommandBar::OnSize
          (CommandBar *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080de4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  LayoutControls(this);
  InvalidateRect(*(HWND *)(this->pad_0x0 + 4),(RECT *)0x0,0);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ModularWindow::CommandBar::LayoutControls
// Address: 1005deb3   Size: 269 bytes
// Mangled: ?LayoutControls@CommandBar@ModularWindow@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall ModularWindow::CommandBar::LayoutControls(void) */

void __thiscall ModularWindow::CommandBar::LayoutControls(CommandBar *this)

{
  undefined4 *puVar1;
  int iVar2;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  HDWP local_3c;
  undefined4 local_38;
  undefined4 *local_34;
  int *local_30;
  HDWP local_2c;
  tagRECT local_28 [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0x1005debf;
  local_2c = (HDWP)0x0;
  local_28[0].left = GdipCreateFromHWND(*(undefined4 *)(this->pad_0x0 + 4),&local_2c);
  local_3c = local_2c;
  local_8 = 0;
  local_38 = 0;
  if (local_28[0].left != 0) {
    Base::GdiException::GdiException((GdiException *)&local_4c,local_28[0].left);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(&local_4c,(ThrowInfo *)&__TI2_AVGdiException_Base__);
  }
  local_28[0].top = local_28[0].left;
  local_28[0].right = local_28[0].left;
  local_28[0].bottom = local_28[0].left;
  GetClientRect(*(HWND *)(this->pad_0x0 + 4),local_28);
  if ((local_28[0].left < local_28[0].right) && (local_28[0].top < local_28[0].bottom)) {
    iVar2 = 7;
    local_2c = BeginDeferWindowPos(7);
    GetPadding(this,(Graphics *)&local_3c,local_28);
    local_34 = (undefined4 *)&this->field_0x80;
    local_30 = (int *)&this->field_0xca0;
    do {
      puVar1 = local_34;
      local_4c = local_28[0].left;
      local_44 = local_28[0].right;
      local_40 = local_28[0].bottom;
      local_48 = local_28[0].top + *local_30;
      UIBase::DeferWindowPos::DeferWndPos
                ((DeferWindowPos *)&local_2c,(HWND__ *)*local_34,(HWND__ *)0x0,local_30[-7],local_48
                 ,local_28[0].right - local_30[-7],local_28[0].bottom - local_48,0x15);
      local_34 = puVar1 + 0x6e;
      local_30 = local_30 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (local_2c != (HDWP)0x0) {
      EndDeferWindowPos(local_2c);
    }
  }
  GdipDeleteGraphics(local_3c);
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::GetPadding
// Address: 1005dfc7   Size: 506 bytes
// Mangled: ?GetPadding@CommandBar@ModularWindow@@AAEXAAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* private: void __thiscall ModularWindow::CommandBar::GetPadding(class Gdiplus::Graphics &,struct
   tagRECT const &) */

void __thiscall
ModularWindow::CommandBar::GetPadding(CommandBar *this,Graphics *param_1,tagRECT *param_2)

{
  uint uVar1;
  int *piVar2;
  ButtonEx *this_00;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int local_24 [2];
  int local_1c [2];
  int *local_14;
  int *local_10;
  HDWP local_c;
  char local_5;
  
  local_10 = *(int **)&this->field_0xdc8;
  local_c = BeginDeferWindowPos(7);
  this_00 = (ButtonEx *)((int)&this->field_0x78 + 4);
  local_14 = (int *)&this->field_0xca0;
  uVar4 = 0;
  do {
    local_14[-7] = (int)local_10;
    local_1c[0] = 0;
    local_1c[1] = 0;
    uVar1 = GetWindowLongW(*(HWND *)(this_00->pad_0x0 + 4),-0x10);
    if ((((uVar1 & 0x10000000) != 0) || (this->pad_0xca8[uVar4 + 0x14] != '\0')) || (uVar4 == 5)) {
      UIControls::ButtonEx::Measure(this_00,param_1,(tagSIZE *)local_1c);
      if (uVar4 < 6) {
        local_10 = (int *)((int)local_10 + *(int *)(this->pad_0xd70 + 0x54) + local_1c[0]);
      }
      *local_14 = ((param_2->bottom + param_2->top) - local_1c[1]) / 2 + -1;
    }
    uVar4 = uVar4 + 1;
    local_14 = local_14 + 1;
    this_00 = (ButtonEx *)&this_00[1].field_0x48;
  } while (uVar4 < 7);
  local_24[0] = 0;
  local_24[1] = 0;
  UIControls::ButtonEx::Measure((ButtonEx *)(this->pad_0x920 + 0x1ac),param_1,(tagSIZE *)local_24);
  *(LONG *)((int)&this->field_0xc98 + 4) =
       (param_2->right + *(int *)(this->pad_0xd70 + 0x54) * -2) - local_24[0];
  iVar5 = local_24[0] / 2;
  UIControls::ButtonEx::Measure((ButtonEx *)(this->pad_0x768 + 0x1ac),param_1,(tagSIZE *)local_24);
  local_10 = (int *)&this->field_0xc88;
  *(undefined4 *)((int)&this->field_0xdd0 + 4) = 7;
  local_5 = '\0';
  piVar2 = (int *)((*(int *)((int)&this->field_0xc98 + 4) - iVar5) - local_24[0]);
  pcVar6 = this->pad_0xca8 + 0x14;
  puVar3 = (undefined4 *)&this->field_0x80;
  local_1c[1] = -0xcbc - (int)this;
  local_14 = piVar2;
  do {
    if ((int)piVar2 < *local_10) {
      uVar4 = GetWindowLongW((HWND)*puVar3,-0x10);
      if ((uVar4 & 0x10000000) != 0) {
        UIBase::DeferWindowPos::HideWindow((DeferWindowPos *)&local_c,(HWND__ *)*puVar3);
        *pcVar6 = '\x01';
      }
      if (local_5 == '\0') {
        *(char **)((int)&this->field_0xdd0 + 4) = pcVar6 + local_1c[1];
      }
      local_5 = '\x01';
      piVar2 = local_14;
    }
    else if (*pcVar6 != '\0') {
      UIBase::DeferWindowPos::ShowWindow((DeferWindowPos *)&local_c,(HWND__ *)*puVar3);
      *pcVar6 = '\0';
      piVar2 = local_14;
    }
    local_10 = local_10 + 1;
    puVar3 = puVar3 + 0x6e;
    pcVar6 = pcVar6 + 1;
  } while (pcVar6 + local_1c[1] < (char *)0x5);
  if (local_5 == '\0') {
    uVar4 = GetWindowLongW(*(HWND__ **)&this->field_0x918,-0x10);
    if ((uVar4 & 0x10000000) != 0) {
      UIBase::DeferWindowPos::HideWindow((DeferWindowPos *)&local_c,*(HWND__ **)&this->field_0x918);
    }
  }
  else {
    UIBase::DeferWindowPos::ShowWindow((DeferWindowPos *)&local_c,*(HWND__ **)&this->field_0x918);
  }
  *(int **)&this->field_0xc98 = local_14;
  if (local_c != (HDWP)0x0) {
    EndDeferWindowPos(local_c);
  }
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::OnCommand
// Address: 1005e1c7   Size: 181 bytes
// Mangled: ?OnCommand@CommandBar@ModularWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall ModularWindow::CommandBar::OnCommand(unsigned int,unsigned int,long,int
   &) */

long __thiscall
ModularWindow::CommandBar::OnCommand
          (CommandBar *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  SplitButtonEx *this_00;
  _union_2683 local_1c;
  ModularWindowCommand local_8;
  
  uVar2 = param_2 & 0xffff;
  if (uVar2 == 0xea62) {
    this_00 = (SplitButtonEx *)((int)&this->field_0x78 + 4);
  }
  else if (uVar2 == 0xea66) {
    this_00 = (SplitButtonEx *)(this->pad_0x240 + 0x364);
  }
  else if (uVar2 == 0xea69) {
    this_00 = (SplitButtonEx *)(this->pad_0x768 + 0x1ac);
  }
  else {
    if (uVar2 == 0xea6a) {
      local_1c.n2.vt = 3;
      local_1c._8_4_ = 1;
      DoCommand(this,3,(tagVARIANT *)&local_1c.n2);
      VariantClear((VARIANTARG *)&local_1c.n2);
      return 0;
    }
    if (uVar2 == 0xea85) {
      this_00 = (SplitButtonEx *)(this->pad_0x88 + 0x1ac);
    }
    else {
      if (uVar2 != 0xea88) {
        bVar1 = ATL::
                CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                ::Lookup((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                          *)((int)&this->field_0xcf0 + 4),uVar2,&local_8);
        if (bVar1) {
          DoCommand(this,local_8,(tagVARIANT *)0x0);
          return 0;
        }
        *param_4 = 0;
        return -1;
      }
      this_00 = (SplitButtonEx *)(this->pad_0x240 + 0x51c);
    }
  }
  UIControls::SplitButtonEx::SendDropDownNotification(this_00);
  return 0;
}

// ==========================================================================
// ModularWindow::CommandBar::DoCommand
// Address: 1005e282   Size: 92 bytes
// Mangled: ?DoCommand@CommandBar@ModularWindow@@AAEXW4ModularWindowCommand@@PAUtagVARIANT@@@Z
// ==========================================================================
/* private: void __thiscall ModularWindow::CommandBar::DoCommand(enum ModularWindowCommand,struct
   tagVARIANT *) */

void __thiscall
ModularWindow::CommandBar::DoCommand
          (CommandBar *this,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  bVar2 = IsCommandEnabled(this,param_1);
  if (bVar2) {
    piVar4 = *(int **)&this->field_0x70;
    pcVar1 = *(code **)(*piVar4 + 0x30);
    __empty_global_delete();
    (*pcVar1)(piVar4,param_1,param_2,uVar3);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::IsCommandEnabled
// Address: 1005e2e9   Size: 68 bytes
// Mangled: ?IsCommandEnabled@CommandBar@ModularWindow@@AAE_NW4ModularWindowCommand@@@Z
// ==========================================================================
/* private: bool __thiscall ModularWindow::CommandBar::IsCommandEnabled(enum ModularWindowCommand)
    */

bool __thiscall
ModularWindow::CommandBar::IsCommandEnabled(CommandBar *this,ModularWindowCommand param_1)

{
  bool bVar1;
  BOOL BVar2;
  CommandBar *local_8;
  
  local_8 = this;
  if (param_1 == 0x18) {
    BVar2 = IsWindowEnabled(*(HWND *)&this->field_0x760);
    bVar1 = BVar2 != 0;
  }
  else {
    bVar1 = TaskModelState::GetCommandState
                      ((TaskModelState *)((int)&this->field_0xcc0 + 4),param_1,(TaskState *)&local_8
                      );
    if (bVar1) {
      bVar1 = local_8 == (CommandBar *)0x1;
    }
    else {
      bVar1 = true;
    }
  }
  return bVar1;
}

// ==========================================================================
// ModularWindow::CommandBar::StoreMenuCommands
// Address: 1005e333   Size: 135 bytes
// Mangled: ?StoreMenuCommands@CommandBar@ModularWindow@@AAEXPAUHMENU__@@H@Z
// ==========================================================================
/* private: void __thiscall ModularWindow::CommandBar::StoreMenuCommands(struct HMENU__ *,int) */

void __thiscall
ModularWindow::CommandBar::StoreMenuCommands(CommandBar *this,HMENU__ *param_1,int param_2)

{
  HMENU hMenu;
  int iVar1;
  UINT UVar2;
  int nPos;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  hMenu = GetSubMenu(param_1,param_2);
  if (hMenu != (HMENU)0x0) {
    iVar1 = GetMenuItemCount(hMenu);
    nPos = 0;
    if (0 < iVar1) {
      do {
        UVar2 = GetMenuItemID(hMenu,nPos);
        if (UVar2 != 0xffffffff) {
          ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::Add
                    ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)
                     (this->pad_0xcf8 + param_2 * 0x10 + 0x2c),UVar2);
        }
        nPos = nPos + 1;
      } while (nPos < iVar1);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::CreateTaskModel
// Address: 1005e3c5   Size: 326 bytes
// Mangled: ?CreateTaskModel@CommandBar@ModularWindow@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ModularWindow::CommandBar::CreateTaskModel(void) */

void __thiscall ModularWindow::CommandBar::CreateTaskModel(CommandBar *this)

{
  TaskModelState *this_00;
  MenuBitmapsHelper *this_01;
  HMENU hMenu;
  
  hMenu = LoadMenuW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,(LPCWSTR)0x36c2);
  StoreMenuCommands(this,hMenu,0);
  StoreMenuCommands(this,hMenu,1);
  StoreMenuCommands(this,hMenu,2);
  this_00 = (TaskModelState *)((int)&this->field_0xcc0 + 4);
  TaskModelState::AddCommand(this_00,6,0xea65,1);
  TaskModelState::AddCommand(this_00,0x17,0xea67,1);
  TaskModelState::AddCommand(this_00,3,0xea6a,1);
  TaskModelState::AddCommand(this_00,6,0xea65,1);
  TaskModelState::AddCommand(this_00,0x2c,0xea83,1);
  TaskModelState::AddCommand(this_00,0x2d,0xea84,2);
  TaskModelState::AddCommand(this_00,0xb,0xea73,1);
  TaskModelState::AddCommand(this_00,0,0xea7d,1);
  TaskModelState::AddCommand(this_00,0x16,0xea81,1);
  TaskModelState::AddCommand(this_00,7,0xea76,1);
  TaskModelState::AddCommand(this_00,10,0xea7b,1);
  TaskModelState::AddCommand(this_00,0x2e,0xea7e,1);
  this_01 = (MenuBitmapsHelper *)((int)&this->field_0xe18 + 4);
  ModularWindowPrivate::MenuBitmapsHelper::AddBitmapFromPngResourceId(this_01,0xea76,0x36e5);
  ModularWindowPrivate::MenuBitmapsHelper::AddBitmapFromPngResourceId(this_01,0xea73,0x36e6);
  ModularWindowPrivate::MenuBitmapsHelper::AddBitmapFromPngResourceId(this_01,0xea65,0x36e7);
  if (hMenu != (HMENU)0x0) {
    DestroyMenu(hMenu);
  }
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::UpdateOpwMenu
// Address: 1005e6c5   Size: 446 bytes
// Mangled: ?UpdateOpwMenu@CommandBar@ModularWindow@@AAEJPAUHMENU__@@@Z
// ==========================================================================
/* private: long __thiscall ModularWindow::CommandBar::UpdateOpwMenu(struct HMENU__ *) */

long __thiscall ModularWindow::CommandBar::UpdateOpwMenu(CommandBar *this,HMENU__ *param_1)

{
  TaskModelState *this_00;
  bool bVar1;
  String *pSVar2;
  DWORD DVar3;
  long lVar4;
  DrawStyle extraout_ECX;
  ResourceStringFormat *this_01;
  DrawStyle extraout_ECX_00;
  ushort *unaff_EDI;
  MENUITEMINFOW local_68;
  Icon local_2c;
  LPWSTR local_28;
  Icon local_24;
  LPWSTR local_20;
  int local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  int local_8;
  
  puStack_c = &DAT_10080e96;
  local_10 = ExceptionList;
  pSVar2 = (String *)(___security_cookie ^ (uint)(local_1c + 6));
  local_14 = (undefined1 *)(local_1c + -0x17);
  ExceptionList = &local_10;
  this_00 = (TaskModelState *)((int)&this->field_0xcc0 + 4);
  local_8 = 0;
  DVar3 = SHRestricted(0x40000080);
  if (DVar3 == 0) {
    TaskModelState::SetCommandState(this_00,0x2c,1,true);
    TaskModelState::SetCommandState(this_00,0x2d,1,true);
    Base::String::String((String *)local_1c);
    local_8 = CONCAT31(local_8._1_3_,1);
    memset(&local_68,0,0x30);
    local_20 = (LPWSTR)0xffffffff;
    local_68.cbSize = 0x30;
    bVar1 = GetOPWIconIndex((int *)pSVar2,unaff_EDI);
    if ((bVar1) && (local_20 != (LPWSTR)0xffffffff)) {
      local_68.fMask = 0x80;
      local_2c.vftable = (Icon_vtbl *)&UIBase::IconFromShellCache::_vftable_;
      local_28 = local_20;
      local_68.hbmpItem = UIBase::Icon::GetBitmap(&local_2c,extraout_ECX);
      SetMenuItemInfoW(param_1,0xea83,0,&local_68);
    }
    bVar1 = GetMRUDisplayName(pSVar2);
    if (bVar1) {
      Base::ResourceStringFormat::ResourceStringFormat(this_01,(uint)&local_28,0x36d1,local_1c[0]);
      local_8 = CONCAT31(local_8._1_3_,2);
      memset(&local_68,0,0x30);
      local_20 = (LPWSTR)0xffffffff;
      local_68.cbSize = 0x30;
      local_68.fMask = 0x40;
      bVar1 = GetOPWIconIndex((int *)pSVar2,unaff_EDI);
      if ((bVar1) && (local_20 != (LPWSTR)0xffffffff)) {
        local_68.fMask = local_68.fMask | 0x80;
        local_24.vftable = (Icon_vtbl *)&UIBase::IconFromShellCache::_vftable_;
        local_68.hbmpItem = UIBase::Icon::GetBitmap(&local_24,extraout_ECX_00);
      }
      local_68.dwTypeData = local_28;
      SetMenuItemInfoW(param_1,0xea84,0,&local_68);
      TaskModelState::SetCommandState(this_00,0x2d,1,true);
      ATL::CStringData::Release((CStringData *)(local_28 + -8));
    }
    else {
      TaskModelState::SetCommandState(this_00,0x2d,2,false);
    }
    ATL::CStringData::Release((CStringData *)(local_1c[0] + -0x10));
  }
  else {
    TaskModelState::SetCommandState(this_00,0x2c,2,false);
    TaskModelState::SetCommandState(this_00,0x2d,2,false);
  }
  lVar4 = FUN_1005e89b();
  return lVar4;
}

// ==========================================================================
// ModularWindow::CommandBar::IsMediaPlayerLibarySharingDisallowed
// Address: 1005e8b3   Size: 117 bytes
// Mangled: ?IsMediaPlayerLibarySharingDisallowed@CommandBar@ModularWindow@@AAE_NXZ
// ==========================================================================
/* private: bool __thiscall ModularWindow::CommandBar::IsMediaPlayerLibarySharingDisallowed(void) */

bool __thiscall ModularWindow::CommandBar::IsMediaPlayerLibarySharingDisallowed(CommandBar *this)

{
  long lVar1;
  bool bVar2;
  HKEY local_14;
  undefined4 local_10;
  undefined4 local_c;
  ulong local_8;
  
  local_14 = (HKEY)0x0;
  local_10 = 0;
  local_c = 0;
  lVar1 = ATL::CRegKey::Open((CRegKey *)&local_14,(HKEY__ *)0x80000002,
                             (ushort *)L"Software\\Policies\\Microsoft\\WindowsMediaPlayer",0x20019)
  ;
  if (lVar1 == 0) {
    local_8 = 0;
    lVar1 = ATL::CRegKey::QueryDWORDValue
                      ((CRegKey *)&local_14,(ushort *)L"PreventLibrarySharing",&local_8);
    if (lVar1 == 0) {
      bVar2 = local_8 == 1;
      if (local_14 != (HKEY)0x0) {
        RegCloseKey(local_14);
      }
      return bVar2;
    }
  }
  if (local_14 != (HKEY)0x0) {
    RegCloseKey(local_14);
  }
  return false;
}

// ==========================================================================
// ModularWindow::CommandBar::PopulateChevronMenu
// Address: 1005ea6c   Size: 337 bytes
// Mangled: ?PopulateChevronMenu@CommandBar@ModularWindow@@AAEXPAUHMENU__@@00@Z
// ==========================================================================
/* private: void __thiscall ModularWindow::CommandBar::PopulateChevronMenu(struct HMENU__ *,struct
   HMENU__ *,struct HMENU__ *) */

void __thiscall
ModularWindow::CommandBar::PopulateChevronMenu
          (CommandBar *this,HMENU__ *param_1,HMENU__ *param_2,HMENU__ *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  bool bVar3;
  uint uVar4;
  HMENU pHVar5;
  BOOL BVar6;
  HMENU__ *extraout_ECX;
  undefined1 unaff_BL;
  undefined1 unaff_BP;
  uint unaff_ESI;
  undefined1 unaff_DI;
  uint unaff_retaddr;
  undefined1 auStack_ac [128];
  void *pvVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  
  uVar10 = 0xffffffff;
  uVar8 = 0xde;
  uVar9 = 0xde;
  uVar4 = ___security_cookie ^ (uint)(auStack_ac + 0xa8);
  puVar2 = auStack_ac + 0x9c;
  iVar1 = *(int *)((int)&this->field_0xdd0 + 4);
  pvVar7 = ExceptionList;
  if (iVar1 == 0) {
    ExceptionList = puVar2;
    pHVar5 = GetSubMenu(param_2,0);
    TaskModelState::UpdateMenu((TaskModelState *)((int)&this->field_0xcc0 + 4),pHVar5);
    InsertSubMenuItemHelper((HMENU__ *)0xea62,(HMENU__ *)0x36b8,1,uVar4,(bool)unaff_DI);
    puVar2 = ExceptionList;
LAB_1005eaf2:
    uVar9 = uVar8;
    ExceptionList = puVar2;
    pHVar5 = GetSubMenu(param_2,2);
    UpdateOpwMenu(this,pHVar5);
    TaskModelState::UpdateMenu((TaskModelState *)((int)&this->field_0xcc0 + 4),pHVar5);
    InsertSubMenuItemHelper((HMENU__ *)0xea65,(HMENU__ *)0x36bb,1,unaff_ESI,(bool)unaff_BL);
    puVar2 = ExceptionList;
LAB_1005eb28:
    ExceptionList = puVar2;
    bVar3 = IsCommandEnabled(this,0x17);
    InsertMenuItemHelper(extraout_ECX,(uint)bVar3,(uint)pvVar7,(bool)uVar9);
    puVar2 = ExceptionList;
  }
  else {
    uVar8 = 0xde;
    if (iVar1 == 1) goto LAB_1005eaf2;
    if (iVar1 == 2) goto LAB_1005eb28;
    if (iVar1 != 3) {
      if (iVar1 != 4) {
        return;
      }
      goto LAB_1005eb6b;
    }
  }
  ExceptionList = puVar2;
  pHVar5 = GetSubMenu(param_2,1);
  TaskModelState::UpdateMenu((TaskModelState *)((int)&this->field_0xcc0 + 4),pHVar5);
  InsertSubMenuItemHelper((HMENU__ *)0xea66,(HMENU__ *)0x36dd,1,uVar10,(bool)unaff_BP);
  puVar2 = ExceptionList;
LAB_1005eb6b:
  ExceptionList = puVar2;
  BVar6 = IsWindowEnabled(*(HWND *)&this->field_0x760);
  if (BVar6 != 0) {
    PopulateOpenWithMenu(this,param_3);
  }
  BVar6 = IsWindowEnabled(*(HWND *)&this->field_0x760);
  pvVar7 = (void *)0x1005ebab;
  InsertSubMenuItemHelper
            ((HMENU__ *)0xea68,(HMENU__ *)0x36be,CONCAT31((int3)((uint)BVar6 >> 8),BVar6 != 0),
             unaff_retaddr,param_1._0_1_);
  ExceptionList = pvVar7;
  return;
}

// ==========================================================================
// ModularWindow::CommandBar::PopulateOpenWithMenu
// Address: 1005ebc8   Size: 155 bytes
// Mangled: ?PopulateOpenWithMenu@CommandBar@ModularWindow@@AAEJPAUHMENU__@@@Z
// ==========================================================================
/* private: long __thiscall ModularWindow::CommandBar::PopulateOpenWithMenu(struct HMENU__ *) */

long __thiscall ModularWindow::CommandBar::PopulateOpenWithMenu(CommandBar *this,HMENU__ *param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  IDataObject **ppIVar5;
  uint uStack_38;
  IDataObject *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080f26;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  OpenWithHelper::InitializePrivate
            ((OpenWithHelper *)&this->field_0xd68,param_1,0,0,(uint)this,(uint)this,(ushort *)0x0,
             (ushort *)0x0);
  SetMenuToHaveOnlyOneColumnForCheckmarksAndBitmaps(param_1);
  local_18 = (IDataObject *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  piVar4 = *(int **)&this->field_0x70;
  pcVar1 = *(code **)(*piVar4 + 0x40);
  ppIVar5 = &local_18;
  __empty_global_delete();
  iVar2 = (*pcVar1)(piVar4,ppIVar5);
  if (iVar2 < 0) {
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    lVar3 = FUN_1005ec7b();
    return lVar3;
  }
  OpenWithHelper::SetSelection
            ((OpenWithHelper *)&this->field_0xd68,local_18,*(IModularWindow **)&this->field_0x70);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  lVar3 = FUN_1005ec7b();
  return lVar3;
}

// ==========================================================================
// ModularWindow::CommandBar::TemporarilyDisableCommandClass
// Address: 1005eca0   Size: 178 bytes
// Mangled: ?TemporarilyDisableCommandClass@CommandBar@ModularWindow@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::CommandBar::TemporarilyDisableCommandClass(unsigned
   long) */

long ModularWindow::CommandBar::TemporarilyDisableCommandClass(CommandBar *this,ulong param_2)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  ModularWindowCommand MVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *local_10;
  uint local_c;
  int local_8;
  
  if (this->pad_0xd70[0x48] == '\0') {
    local_c = 0;
    local_10 = &DAT_10003518;
    do {
      if (((param_2 & 1 << ((byte)local_c & 0x1f)) != 0) && (local_8 = 0, 0 < *local_10)) {
        do {
          MVar5 = *(ModularWindowCommand *)(local_10[-1] + local_8 * 4);
          bVar2 = IsCommandEnabled((CommandBar *)(this[-1].pad_0xde0 + 0x20),MVar5);
          uVar7 = 0;
          this->pad_0xd70[MVar5 + 0x18] = bVar2;
          puVar4 = &this[-1].field_0xe50;
          iVar1 = *(int *)puVar4;
          uVar6 = 0;
          __empty_global_delete();
          (**(code **)(iVar1 + 0x10))(puVar4,MVar5,uVar6,uVar7);
          local_8 = local_8 + 1;
        } while (local_8 < *local_10);
      }
      local_c = local_c + 1;
      local_10 = local_10 + 2;
    } while (local_c < 5);
    *(ulong *)(this->pad_0xd70 + 0x4c) = param_2;
    lVar3 = 0;
    this->pad_0xd70[0x48] = 1;
  }
  else {
    lVar3 = -0x7fffbffb;
  }
  return lVar3;
}

// ==========================================================================
// ModularWindow::CommandBar::RestoreCommandClassState
// Address: 1005ed60   Size: 157 bytes
// Mangled: ?RestoreCommandClassState@CommandBar@ModularWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::CommandBar::RestoreCommandClassState(void) */

long ModularWindow::CommandBar::RestoreCommandClassState(CommandBar *this)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint local_10;
  int local_c;
  int *local_8;
  
  if (this->pad_0xd70[0x48] == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    this->pad_0xd70[0x48] = 0;
    local_10 = 0;
    local_8 = &DAT_10003518;
    do {
      if (((*(uint *)(this->pad_0xd70 + 0x4c) & 1 << ((byte)local_10 & 0x1f)) != 0) &&
         (local_c = 0, 0 < *local_8)) {
        do {
          puVar4 = &this[-1].field_0xe50;
          iVar1 = *(int *)puVar4;
          uVar6 = 0;
          iVar5 = *(int *)(local_8[-1] + local_c * 4);
          uVar3 = (uint)(byte)this->pad_0xd70[iVar5 + 0x18];
          __empty_global_delete();
          (**(code **)(iVar1 + 0x10))(puVar4,iVar5,uVar3,uVar6);
          local_c = local_c + 1;
        } while (local_c < *local_8);
      }
      local_10 = local_10 + 1;
      local_8 = local_8 + 2;
    } while (local_10 < 5);
    lVar2 = 0;
  }
  return lVar2;
}

