// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindowPrivate
#include "../compat.h"

// ==========================================================================
// ModularWindowPrivate::GetDesktopWallpaperPath
// Address: 10061b42   Size: 201 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __fastcall
ModularWindowPrivate_GetDesktopWallpaperPath(CSimpleStringT_unsigned_short_0 *param_1)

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
  pWVar1 = (LPWSTR)ATL__CSimpleStringT_unsigned_short_0__GetBuffer(param_1,0x104);
  BVar2 = SHGetSpecialFolderPathW((HWND)0x0,pWVar1,0x1a,1);
  iVar3 = ATL__CSimpleStringT_unsigned_short_0__StringLength(in_stack_ffffffdc);
  ATL__CSimpleStringT_unsigned_short_0__SetLength(param_1,iVar3);
  if (BVar2 != 0) {
    Base_Path_Append((Path *)param_1,(ushort *)L"\\Microsoft\\Windows Photo Viewer");
    BVar2 = PathFileExistsW(*(LPCWSTR *)param_1);
    if (BVar2 == 0) {
      Base_Directory_CreateTree(in_stack_ffffffdc,in_stack_ffffffe0);
    }
  }
  Base_String_String((String *)local_14);
  local_8 = 0;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)local_14,7000);
  local_8 = 1;
  Base_Path_Append((Path *)param_1,local_14[0]);
  local_8 = 0xffffffff;
  ATL_CStringData_Release((CStringData *)(local_14[0] + -8));
  pWVar1 = (LPWSTR)ATL__CSimpleStringT_unsigned_short_0__GetBuffer(param_1,0x104);
  BVar2 = PathRenameExtensionW(pWVar1,L".jpg");
  if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ff32);
  }
  iVar3 = ATL__CSimpleStringT_unsigned_short_0__StringLength(in_stack_ffffffdc);
  ATL__CSimpleStringT_unsigned_short_0__SetLength(param_1,iVar3);
  return;
}

// ==========================================================================
// ModularWindowPrivate::ReportWallpaperError
// Address: 10061c11   Size: 214 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

void __fastcall
ModularWindowPrivate_ReportWallpaperError
          (undefined4 param_1,HWND__ *param_2,ushort *param_3,undefined4 param_4,int param_5,
          SupportedFileTypes *param_6)

{
  ulong uVar1;
  CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *self;
  uint uVar2;
  ushort *in_stack_ffffffd8;
  uint in_stack_ffffffdc;
  int local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10061c1d;
  Base_String_String((String *)local_14);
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
          uVar1 = SupportedFileTypes_ClassifyFile(param_6,param_3);
          uVar2 = (uint)((uVar1 & 3) == 0);
        }
        uVar2 = uVar2 + 0x1b6a;
        goto LAB_10061cc0;
      }
    }
    else if (param_5 == -0x7ff8ffae) {
      Base_String_String((String *)&local_18);
      GhidraSub(&(local_8), 0, 1) = 1;
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)&local_18,0x1b59);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format(self,(ushort *)local_14,local_18,param_4);
      ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
      goto LAB_10061cc8;
    }
    uVar2 = 0x1b6c;
  }
LAB_10061cc0:
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)local_14,uVar2);
LAB_10061cc8:
  UIBase_MessageBoxRTL(param_2,(ushort *)0x10,in_stack_ffffffd8,in_stack_ffffffdc);
  ATL_CStringData_Release((CStringData *)(local_14[0] + -0x10));
  return;
}


