// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::IsolationAwareTaskDialog
#include "../types.h"

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog
// Address: 1006c6ce   Size: 47 bytes
// Mangled: ??0IsolationAwareTaskDialog@UIControls@@QAE@PBG@Z
// ==========================================================================
/* public: __thiscall UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog(unsigned short
   const *) */

IsolationAwareTaskDialog * __thiscall
UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog
          (IsolationAwareTaskDialog *this,ushort *param_1)

{
  Base::String::String((String *)&this->field_0x60);
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  *(undefined4 *)&this->field_0x70 = 0;
  InitTaskDialog(this,param_1);
  return this;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog
// Address: 1006c703   Size: 49 bytes
// Mangled: ??0IsolationAwareTaskDialog@UIControls@@QAE@G@Z
// ==========================================================================
/* public: __thiscall UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog(unsigned short)
    */

IsolationAwareTaskDialog * __thiscall
UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog
          (IsolationAwareTaskDialog *this,ushort param_1)

{
  Base::String::String((String *)&this->field_0x60);
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  *(undefined4 *)&this->field_0x70 = 0;
  InitTaskDialog(this,(ushort *)(uint)param_1);
  return this;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::~IsolationAwareTaskDialog
// Address: 1006c73a   Size: 25 bytes
// Mangled: ??1IsolationAwareTaskDialog@UIControls@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIControls::IsolationAwareTaskDialog::~IsolationAwareTaskDialog(void) */

void __thiscall
UIControls::IsolationAwareTaskDialog::~IsolationAwareTaskDialog(IsolationAwareTaskDialog *this)

{
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
  ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
            ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)
             ((int)&this->field_0x60 + 4));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x60 + -0x10));
  return;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::InitTaskDialog
// Address: 1006c759   Size: 79 bytes
// Mangled: ?InitTaskDialog@IsolationAwareTaskDialog@UIControls@@QAEXPBG@Z
// ==========================================================================
/* public: void __thiscall UIControls::IsolationAwareTaskDialog::InitTaskDialog(unsigned short const
   *) */

void __thiscall
UIControls::IsolationAwareTaskDialog::InitTaskDialog(IsolationAwareTaskDialog *this,ushort *param_1)

{
  uint *puVar1;
  undefined *puVar2;
  HWND pHVar3;
  
  memset(this->pad_0x0 + 4,0,0x5c);
  *(undefined4 *)this->pad_0x0 = 0x60;
  pHVar3 = GetActiveWindow();
  *(HWND *)(this->pad_0x0 + 4) = pHVar3;
  puVar2 = PTR_IMAGE_DOS_HEADER_1008fcbc;
  puVar1 = (uint *)((int)&this->field_0x8 + 4);
  *puVar1 = *puVar1 | 8;
  *(undefined **)&this->field_0x8 = puVar2;
  *(undefined4 *)&this->field_0x10 = 1;
  *(ushort **)((int)&this->field_0x10 + 4) = param_1;
  *(code **)((int)&this->field_0x50 + 4) = CallbackProc;
  *(IsolationAwareTaskDialog **)&this->field_0x58 = this;
  return;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::DoModal
// Address: 1006c7ae   Size: 58 bytes
// Mangled: ?DoModal@IsolationAwareTaskDialog@UIControls@@QAEHXZ
// ==========================================================================
/* public: int __thiscall UIControls::IsolationAwareTaskDialog::DoModal(void) */

int __thiscall UIControls::IsolationAwareTaskDialog::DoModal(IsolationAwareTaskDialog *this)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  if (*(int *)&this->field_0x68 != 0) {
    *(int *)(this->pad_0x18 + 0xc) = *(int *)&this->field_0x68;
    *(undefined4 *)&this->field_0x28 = *(undefined4 *)((int)&this->field_0x60 + 4);
  }
  local_c = 0;
  local_8 = 2;
  uVar1 = _IsolationAwareTaskDialogIndirect_16(this,&local_8,this,&local_c);
  iVar2 = 2;
  if (-1 < (int)uVar1) {
    iVar2 = local_8;
  }
  return iVar2;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::AddHelpLink
// Address: 1006c7ee   Size: 163 bytes
// Mangled: ?AddHelpLink@IsolationAwareTaskDialog@UIControls@@QAEXPBG00W4SqmHelpEntryPoint@@@Z
// ==========================================================================
/* public: void __thiscall UIControls::IsolationAwareTaskDialog::AddHelpLink(unsigned short const
   *,unsigned short const *,unsigned short const *,enum SqmHelpEntryPoint) */

void __thiscall
UIControls::IsolationAwareTaskDialog::AddHelpLink
          (IsolationAwareTaskDialog *this,ushort *param_1,ushort *param_2,ushort *param_3,
          SqmHelpEntryPoint param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
  *extraout_ECX;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
  *extraout_ECX_00;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_00;
  uint uStack_38;
  ushort *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10081df0;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  Base::String::String((String *)&local_18);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (((uint)param_1 & 0xffff0000) == 0) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_18,(HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1008fcbc,(uint)param_1);
    param_1 = local_18;
    this_00 = extraout_ECX_00;
  }
  else {
    this_00 = extraout_ECX;
  }
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Format(this_00,(ushort *)&this->field_0x60,L"<A HREF=\"HELP#%s#%s#%d\">%s</A>",param_2,param_3,
         param_4,param_1);
  ATL::CStringData::Release((CStringData *)(local_18 + -8));
  uVar2 = *(undefined4 *)&this->field_0x60;
  puVar1 = (uint *)((int)&this->field_0x8 + 4);
  *puVar1 = *puVar1 | 1;
  *(undefined4 *)&this->field_0x50 = uVar2;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::CallbackProc
// Address: 1006c8c0   Size: 25 bytes
// Mangled: ?CallbackProc@IsolationAwareTaskDialog@UIControls@@CGJPAUHWND__@@IIJJ@Z
// ==========================================================================
/* private: static long __stdcall UIControls::IsolationAwareTaskDialog::CallbackProc(struct HWND__
   *,unsigned int,unsigned int,long,long) */

long UIControls::IsolationAwareTaskDialog::CallbackProc
               (HWND__ *param_1,uint param_2,uint param_3,long param_4,long param_5)

{
  IsolationAwareTaskDialog *in_ECX;
  
  if (param_2 == 3) {
    OnHyperlinkClicked(in_ECX,(ushort *)param_4);
  }
  return 0;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::OnHyperlinkClicked
// Address: 1006c8df   Size: 358 bytes
// Mangled: ?OnHyperlinkClicked@IsolationAwareTaskDialog@UIControls@@AAEXPBG@Z
// ==========================================================================
/* private: void __thiscall UIControls::IsolationAwareTaskDialog::OnHyperlinkClicked(unsigned short
   const *) */

void __thiscall
UIControls::IsolationAwareTaskDialog::OnHyperlinkClicked
          (IsolationAwareTaskDialog *this,ushort *param_1)

{
  ushort *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  ushort *unaff_EDI;
  undefined1 auStackY_dc [128];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [2];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  int local_8;
  
  puStack_c = &DAT_10081e60;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(local_20 + 7));
  local_14 = auStackY_dc + 0x8c;
  ExceptionList = &local_10;
  local_8 = 0;
  Base::String::String((String *)&local_18,param_1);
  local_8._0_1_ = 1;
  local_20[1] = 0;
  puVar2 = (undefined4 *)
           ATL::
           CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)&local_18,(ushort *)&local_2c,extraout_ECX);
  local_8._0_1_ = 2;
  Base::String::String((String *)&local_34,(ushort *)*puVar2);
  local_8._0_1_ = 4;
  ATL::CStringData::Release((CStringData *)(local_2c + -0x10));
  puVar2 = (undefined4 *)
           ATL::
           CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)&local_18,(ushort *)&local_30,extraout_ECX_00);
  local_8._0_1_ = 5;
  Base::String::String((String *)&local_28,(ushort *)*puVar2);
  local_8._0_1_ = 7;
  ATL::CStringData::Release((CStringData *)(local_30 + -0x10));
  puVar2 = (undefined4 *)
           ATL::
           CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)&local_18,(ushort *)&local_2c,extraout_ECX_01);
  local_8._0_1_ = 8;
  Base::String::String((String *)&local_24,(ushort *)*puVar2);
  local_8._0_1_ = 10;
  ATL::CStringData::Release((CStringData *)(local_2c + -0x10));
  puVar2 = (undefined4 *)
           ATL::
           CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           ::Tokenize((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)&local_18,(ushort *)&local_30,extraout_ECX_02);
  local_8._0_1_ = 0xb;
  Base::String::String((String *)local_20,(ushort *)*puVar2);
  local_8 = CONCAT31(local_8._1_3_,0xd);
  ATL::CStringData::Release((CStringData *)(local_30 + -0x10));
  uVar3 = o__wtoi(local_20[0]);
  Sqm::AddToStream(0x53b,uVar3);
  HelpUtil::LaunchHelp(puVar1,unaff_EDI);
  ATL::CStringData::Release((CStringData *)(local_20[0] + -0x10));
  ATL::CStringData::Release((CStringData *)(local_24 + -0x10));
  ATL::CStringData::Release((CStringData *)(local_28 + -0x10));
  ATL::CStringData::Release((CStringData *)(local_34 + -0x10));
  ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
  ExceptionList = local_10;
  return;
}

