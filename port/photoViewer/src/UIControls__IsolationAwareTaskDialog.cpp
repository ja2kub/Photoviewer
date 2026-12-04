// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::IsolationAwareTaskDialog
#include "../compat.h"

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog
// Address: 1006c6ce   Size: 47 bytes
// Mangled: ??0IsolationAwareTaskDialog@UIControls@@QAE@PBG@Z
// ==========================================================================
/* public: __thiscall UIControls_IsolationAwareTaskDialog_IsolationAwareTaskDialog(unsigned short
   const *) */

IsolationAwareTaskDialog * __thiscall
UIControls_IsolationAwareTaskDialog_IsolationAwareTaskDialog
          (IsolationAwareTaskDialog *self,ushort *param_1)

{
  Base_String_String((String *)&self->field_0x60);
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  *(undefined4 *)&self->field_0x70 = 0;
  InitTaskDialog(self,param_1);
  return self;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::IsolationAwareTaskDialog
// Address: 1006c703   Size: 49 bytes
// Mangled: ??0IsolationAwareTaskDialog@UIControls@@QAE@G@Z
// ==========================================================================
/* public: __thiscall UIControls_IsolationAwareTaskDialog_IsolationAwareTaskDialog(unsigned short)
    */

IsolationAwareTaskDialog * __thiscall
UIControls_IsolationAwareTaskDialog_IsolationAwareTaskDialog
          (IsolationAwareTaskDialog *self,ushort param_1)

{
  Base_String_String((String *)&self->field_0x60);
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  *(undefined4 *)&self->field_0x70 = 0;
  InitTaskDialog(self,(ushort *)(uint)param_1);
  return self;
}

// ==========================================================================
// UIControls::(void (*)(void))0
// Address: 1006c73a   Size: 25 bytes
// Mangled: ??1IsolationAwareTaskDialog@UIControls@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIControls__IsolationAwareTaskDialog__dtor_IsolationAwareTaskDialog(void) */

void __thiscall
UIControls__IsolationAwareTaskDialog__dtor_IsolationAwareTaskDialog(IsolationAwareTaskDialog *self)

{
  ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__dtor_CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY((CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY *)
             ((int)&self->field_0x60 + 4));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x60 + -0x10));
  return;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::InitTaskDialog
// Address: 1006c759   Size: 79 bytes
// Mangled: ?InitTaskDialog@IsolationAwareTaskDialog@UIControls@@QAEXPBG@Z
// ==========================================================================
/* public: void __thiscall UIControls_IsolationAwareTaskDialog_InitTaskDialog(unsigned short const
   *) */

void __thiscall
UIControls_IsolationAwareTaskDialog_InitTaskDialog(IsolationAwareTaskDialog *self,ushort *param_1)

{
  uint *puVar1;
  undefined *puVar2;
  HWND pHVar3;
  
  memset(self->pad_0x0 + 4,0,0x5c);
  *(undefined4 *)self->pad_0x0 = 0x60;
  pHVar3 = GetActiveWindow();
  *(HWND *)(self->pad_0x0 + 4) = pHVar3;
  puVar2 = (undefined*)(PTR_IMAGE_DOS_HEADER_1008fcbc);
  puVar1 = (uint *)((int)&self->field_0x8 + 4);
  *puVar1 = *puVar1 | 8;
  *(GhidraAnyPtr)&self->field_0x8 = puVar2;
  *(undefined4 *)&self->field_0x10 = 1;
  *(ushort **)((int)&self->field_0x10 + 4) = param_1;
  *(code **)((int)&self->field_0x50 + 4) = CallbackProc;
  *(IsolationAwareTaskDialog **)&self->field_0x58 = self;
  return;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::DoModal
// Address: 1006c7ae   Size: 58 bytes
// Mangled: ?DoModal@IsolationAwareTaskDialog@UIControls@@QAEHXZ
// ==========================================================================
/* public: int __thiscall UIControls_IsolationAwareTaskDialog_DoModal(void) */

int __thiscall UIControls_IsolationAwareTaskDialog_DoModal(IsolationAwareTaskDialog *self)

{
  uint uVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  if (*(int *)&self->field_0x68 != 0) {
    *(int *)(self->pad_0x18 + 0xc) = *(int *)&self->field_0x68;
    *(undefined4 *)&self->field_0x8 = *(undefined4 *)((int)&self->field_0x60 + 4);
  }
  local_c = 0;
  local_8 = 2;
  uVar1 = _IsolationAwareTaskDialogIndirect_16(self,&local_8,self,&local_c);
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
/* public: void __thiscall UIControls_IsolationAwareTaskDialog_AddHelpLink(unsigned short const
   *,unsigned short const *,unsigned short const *,enum SqmHelpEntryPoint) */

void __thiscall
UIControls_IsolationAwareTaskDialog_AddHelpLink
          (IsolationAwareTaskDialog *self,ushort *param_1,ushort *param_2,ushort *param_3,
          SqmHelpEntryPoint param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
  *extraout_ECX;
  CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
  *extraout_ECX_00;
  CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *this_00;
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
  Base_String_String((String *)&local_18);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  if (((uint)param_1 & 0xffff0000) == 0) {
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_18,(HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1008fcbc,(uint)param_1);
    param_1 = local_18;
    this_00 = extraout_ECX_00;
  }
  else {
    this_00 = extraout_ECX;
  }
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format(this_00,(ushort *)&self->field_0x60,L"<A HREF=\"HELP#%s#%s#%d\">%s</A>",param_2,param_3,
         param_4,param_1);
  ATL_CStringData_Release((CStringData *)(local_18 + -8));
  uVar2 = *(undefined4 *)&self->field_0x60;
  puVar1 = (uint *)((int)&self->field_0x8 + 4);
  *puVar1 = *puVar1 | 1;
  *(undefined4 *)&self->field_0x50 = uVar2;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIControls::IsolationAwareTaskDialog::CallbackProc
// Address: 1006c8c0   Size: 25 bytes
// Mangled: ?CallbackProc@IsolationAwareTaskDialog@UIControls@@CGJPAUHWND__@@IIJJ@Z
// ==========================================================================
/* private: static long __stdcall UIControls_IsolationAwareTaskDialog_CallbackProc(struct HWND__
   *,unsigned int,unsigned int,long,long) */

long UIControls_IsolationAwareTaskDialog_CallbackProc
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
/* private: void __thiscall UIControls_IsolationAwareTaskDialog_OnHyperlinkClicked(unsigned short
   const *) */

void __thiscall
UIControls_IsolationAwareTaskDialog_OnHyperlinkClicked
          (IsolationAwareTaskDialog *self,ushort *param_1)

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
  Base_String_String((String *)&local_18,param_1);
  GhidraSub(&(local_8), 0, 1) = 1;
  local_20[1] = 0;
  puVar2 = (undefined4 *)
           ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Tokenize((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)&local_18,(ushort *)&local_2c,extraout_ECX);
  GhidraSub(&(local_8), 0, 1) = 2;
  Base_String_String((String *)&local_34,(ushort *)*puVar2);
  GhidraSub(&(local_8), 0, 1) = 4;
  ATL_CStringData_Release((CStringData *)(local_2c + -0x10));
  puVar2 = (undefined4 *)
           ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Tokenize((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)&local_18,(ushort *)&local_30,extraout_ECX_00);
  GhidraSub(&(local_8), 0, 1) = 5;
  Base_String_String((String *)&local_28,(ushort *)*puVar2);
  GhidraSub(&(local_8), 0, 1) = 7;
  ATL_CStringData_Release((CStringData *)(local_30 + -0x10));
  puVar2 = (undefined4 *)
           ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Tokenize((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)&local_18,(ushort *)&local_2c,extraout_ECX_01);
  GhidraSub(&(local_8), 0, 1) = 8;
  Base_String_String((String *)&local_24,(ushort *)*puVar2);
  GhidraSub(&(local_8), 0, 1) = 10;
  ATL_CStringData_Release((CStringData *)(local_2c + -0x10));
  puVar2 = (undefined4 *)
           ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Tokenize((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)&local_18,(ushort *)&local_30,extraout_ECX_02);
  GhidraSub(&(local_8), 0, 1) = 0xb;
  Base_String_String((String *)local_20,(ushort *)*puVar2);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),0xd);
  ATL_CStringData_Release((CStringData *)(local_30 + -0x10));
  uVar3 = o__wtoi(local_20[0]);
  Sqm__AddToStream(0x53b,uVar3);
  HelpUtil_LaunchHelp(puVar1,unaff_EDI);
  ATL_CStringData_Release((CStringData *)(local_20[0] + -0x10));
  ATL_CStringData_Release((CStringData *)(local_24 + -0x10));
  ATL_CStringData_Release((CStringData *)(local_28 + -0x10));
  ATL_CStringData_Release((CStringData *)(local_34 + -0x10));
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  ExceptionList = local_10;
  return;
}


