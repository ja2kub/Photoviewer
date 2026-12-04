// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindowPrivate
#include "../types.h"

// ==========================================================================
// ModularWindowPrivate::GetDesktopWallpaperPath
// Address: 180072a60   Size: 142 bytes
// ==========================================================================
void ModularWindowPrivate::GetDesktopWallpaperPath(Path *param_1,bool param_2)

{
  BOOL BVar1;
  undefined8 *puVar2;
  ResourceString local_res8 [32];
  
  GetPODAppFolder(param_1,param_2);
  puVar2 = (undefined8 *)Base::ResourceString::ResourceString(local_res8,7000);
  Base::Path::Append(param_1,(ushort *)*puVar2);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_res8);
  if ((int)(1U - *(int *)(*(longlong *)param_1 + -8) |
           *(int *)(*(longlong *)param_1 + -0xc) - 0x104U) < 0) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)param_1,0x104);
  }
  BVar1 = PathRenameExtensionW(*(LPWSTR *)param_1,L".jpg");
  if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ff32);
  }
  ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
            ((CSimpleStringT<unsigned_short,0> *)param_1,-1);
  return;
}

// ==========================================================================
// ModularWindowPrivate::ReportWallpaperError
// Address: 180073178   Size: 244 bytes
// ==========================================================================
void ModularWindowPrivate::ReportWallpaperError
               (HWND__ *param_1,ushort *param_2,ushort *param_3,undefined8 param_4,int param_5,
               SupportedFileTypes *param_6)

{
  bool bVar1;
  CAtlStringMgr *pCVar2;
  uint uVar3;
  ushort *local_18;
  ushort *local_10;
  
  pCVar2 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_18,(IAtlStringMgr *)pCVar2);
  if (param_5 == -0x7ff8ff90) {
    uVar3 = 0x1b5a;
  }
  else {
    if (param_5 == -0x7767d0b0) {
      if ((param_3 != (ushort *)0x0) && (param_6 != (SupportedFileTypes *)0x0)) {
        bVar1 = SupportedFileTypes::IsKnownFileType(param_6,param_3);
        uVar3 = (bVar1 ^ 1) + 0x1b6a;
        goto LAB_18007322c;
      }
    }
    else if (param_5 == -0x7ff8ffae) {
      Base::ResourceString::ResourceString((ResourceString *)&local_10,0x1b59);
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&local_18,local_10,param_4);
      Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_10);
      goto LAB_180073236;
    }
    uVar3 = 0x1b6c;
  }
LAB_18007322c:
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_18,uVar3);
LAB_180073236:
  UIBase::MessageBoxRTL(param_1,local_18,param_2,0x10);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_18);
  return;
}

