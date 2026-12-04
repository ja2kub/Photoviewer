// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindowPrivate
#include "../types.h"

// ==========================================================================
// ModularWindowPrivate::GetDesktopWallpaperPath
// Address: 10061b42   Size: 201 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __fastcall
ModularWindowPrivate::GetDesktopWallpaperPath(CSimpleStringT<unsigned_short,0> *param_1)

{
  LPWSTR pWVar1;
  BOOL BVar2;
  int iVar3;
  ushort *in_stack_ffffffdc;
  _SECURITY_ATTRIBUTES *in_stack_ffffffe0;
  ushort *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10061b4e;
  pWVar1 = (LPWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer(param_1,0x104);
  BVar2 = SHGetSpecialFolderPathW((HWND)0x0,pWVar1,0x1a,1);
  iVar3 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(in_stack_ffffffdc);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength(param_1,iVar3);
  if (BVar2 != 0) {
    Base::Path::Append((Path *)param_1,(ushort *)L"\\Microsoft\\Windows Photo Viewer");
    BVar2 = PathFileExistsW(*(LPCWSTR *)param_1);
    if (BVar2 == 0) {
      Base::Directory::CreateTree(in_stack_ffffffdc,in_stack_ffffffe0);
    }
  }
  Base::String::String((String *)local_14);
  local_8 = 0;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)local_14,7000);
  local_8 = 1;
  Base::Path::Append((Path *)param_1,local_14[0]);
  local_8 = 0xffffffff;
  ATL::CStringData::Release((CStringData *)(local_14[0] + -8));
  pWVar1 = (LPWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer(param_1,0x104);
  BVar2 = PathRenameExtensionW(pWVar1,L".jpg");
  if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ff32);
  }
  iVar3 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(in_stack_ffffffdc);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength(param_1,iVar3);
  return;
}

// ==========================================================================
// ModularWindowPrivate::ReportWallpaperError
// Address: 10061c11   Size: 214 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __fastcall
ModularWindowPrivate::ReportWallpaperError
          (undefined4 param_1,HWND__ *param_2,ushort *param_3,undefined4 param_4,int param_5,
          SupportedFileTypes *param_6)

{
  ulong uVar1;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this;
  uint uVar2;
  ushort *in_stack_ffffffd8;
  uint in_stack_ffffffdc;
  int local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10061c1d;
  Base::String::String((String *)local_14);
  local_8 = 0;
  if (param_5 == -0x7ff8ff90) {
    uVar2 = 0x1b5a;
  }
  else {
    if (param_5 == -0x7767d0b0) {
      if ((param_3 != (ushort *)0x0) && (param_6 != (SupportedFileTypes *)0x0)) {
        if (param_6->pad_0x0[0] == '\0') {
          uVar2 = 1;
        }
        else {
          uVar1 = SupportedFileTypes::ClassifyFile(param_6,param_3);
          uVar2 = (uint)((uVar1 & 3) == 0);
        }
        uVar2 = uVar2 + 0x1b6a;
        goto LAB_10061cc0;
      }
    }
    else if (param_5 == -0x7ff8ffae) {
      Base::String::String((String *)&local_18);
      local_8._0_1_ = 1;
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_18,0x1b59);
      local_8 = CONCAT31(local_8._1_3_,2);
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::Format(this,(ushort *)local_14,local_18,param_4);
      ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
      goto LAB_10061cc8;
    }
    uVar2 = 0x1b6c;
  }
LAB_10061cc0:
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)local_14,uVar2);
LAB_10061cc8:
  UIBase::MessageBoxRTL(param_2,(ushort *)0x10,in_stack_ffffffd8,in_stack_ffffffdc);
  ATL::CStringData::Release((CStringData *)(local_14[0] + -0x10));
  return;
}

