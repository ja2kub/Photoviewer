// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Path
#include "../compat.h"

// ==========================================================================
// Base::Path::StripPath
// Address: 10029add   Size: 45 bytes
// Mangled: ?StripPath@Path@Base@@QAEAAV12@XZ
// ==========================================================================
/* public: class Base::Path & __thiscall Base_Path_StripPath(void) */

Path * __thiscall Base_Path_StripPath(Path *self)

{
  wchar_t *pwVar1;
  int iVar2;
  
  pwVar1 = wcsrchr(*(wchar_t **)self,L'\\');
  if ((pwVar1 != (wchar_t *)0x0) && (iVar2 = (int)pwVar1 - *(int *)self >> 1, iVar2 != -1)) {
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Delete((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            *)self,0,iVar2 + 1);
  }
  return self;
}

// ==========================================================================
// Base::Path::AppendExtraNull
// Address: 10029b10   Size: 44 bytes
// Mangled: ?AppendExtraNull@Path@Base@@QAEAAV12@XZ
// ==========================================================================
/* public: class Base::Path & __thiscall Base_Path_AppendExtraNull(void) */

Path * __thiscall Base_Path_AppendExtraNull(Path *self)

{
  ushort *puVar1;
  int iVar2;
  ushort *unaff_EDI;
  
  iVar2 = *(int *)(*(int *)self + -0xc) + 1;
  puVar1 = ATL__CSimpleStringT_unsigned_short_0__GetBuffer((CSimpleStringT_unsigned_short_0 *)self,iVar2);
  puVar1[iVar2] = 0;
  iVar2 = ATL__CSimpleStringT_unsigned_short_0__StringLength(unaff_EDI);
  ATL__CSimpleStringT_unsigned_short_0__SetLength((CSimpleStringT_unsigned_short_0 *)self,iVar2);
  return self;
}

// ==========================================================================
// Base::Path::RemoveFileSpec
// Address: 1005b0ba   Size: 45 bytes
// Mangled: ?RemoveFileSpec@Path@Base@@QAEAAV12@XZ
// ==========================================================================
/* public: class Base::Path & __thiscall Base_Path_RemoveFileSpec(void) */

Path * __thiscall Base_Path_RemoveFileSpec(Path *self)

{
  LPWSTR pszPath;
  BOOL BVar1;
  int iVar2;
  ushort *unaff_ESI;
  
  pszPath = (LPWSTR)ATL__CSimpleStringT_unsigned_short_0__GetBuffer((CSimpleStringT_unsigned_short_0 *)self,0x104);
  BVar1 = PathRemoveFileSpecW(pszPath);
  if (BVar1 != 0) {
    iVar2 = ATL__CSimpleStringT_unsigned_short_0__StringLength(unaff_ESI);
    ATL__CSimpleStringT_unsigned_short_0__SetLength((CSimpleStringT_unsigned_short_0 *)self,iVar2)
    ;
  }
  return self;
}

// ==========================================================================
// Base::Path::Append
// Address: 1005b0ed   Size: 125 bytes
// Mangled: ?Append@Path@Base@@QAEAAV12@PBG@Z
// ==========================================================================
/* public: class Base::Path & __thiscall Base_Path_Append(unsigned short const *) */

Path * __thiscall Base_Path_Append(Path *self,ushort *param_1)

{
  LPWSTR pWVar1;
  int iVar2;
  BOOL BVar3;
  ushort *unaff_EDI;
  
  if (*(int *)(*(int *)self + -0xc) + 1 < 0x104) {
    pWVar1 = (LPWSTR)ATL__CSimpleStringT_unsigned_short_0__GetBuffer((CSimpleStringT_unsigned_short_0 *)self,0x104);
    PathAddBackslashW(pWVar1);
    iVar2 = ATL__CSimpleStringT_unsigned_short_0__StringLength(unaff_EDI);
    ATL__CSimpleStringT_unsigned_short_0__SetLength((CSimpleStringT_unsigned_short_0 *)self,iVar2)
    ;
    iVar2 = ATL__CSimpleStringT_unsigned_short_0__StringLength(unaff_EDI);
    if (iVar2 + *(int *)(*(int *)self + -0xc) < 0x104) {
      pWVar1 = (LPWSTR)ATL__CSimpleStringT_unsigned_short_0__GetBuffer((CSimpleStringT_unsigned_short_0 *)self,0x104);
      BVar3 = PathAppendW(pWVar1,(LPCWSTR)param_1);
      if (BVar3 != 0) {
        iVar2 = ATL__CSimpleStringT_unsigned_short_0__StringLength(unaff_EDI);
        ATL__CSimpleStringT_unsigned_short_0__SetLength((CSimpleStringT_unsigned_short_0 *)self,iVar2);
        return self;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7ff8ff32);
}

// ==========================================================================
// Base::Path::MakeAbsolute
// Address: 100789af   Size: 147 bytes
// Mangled: ?MakeAbsolute@Path@Base@@QAEAAV12@XZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: class Base::Path & __thiscall Base_Path_MakeAbsolute(void) */

Path * __thiscall Base_Path_MakeAbsolute(Path *self)

{
  BOOL BVar1;
  CStringData *this_00;
  LPWSTR lpBuffer;
  uint uVar2;
  uint extraout_EAX;
  int iVar3;
  CStringData *in_stack_ffffffd8;
  LPWSTR local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0;
  BVar1 = PathIsRelativeW(*(LPCWSTR *)self);
  local_8 = 0xffffffff;
  if (BVar1 != 0) {
    this_00 = ATL__CSimpleStringT_unsigned_short_0__CloneData(in_stack_ffffffd8);
    local_8 = 1;
    local_14[0] = (LPWSTR)0x0;
    lpBuffer = (LPWSTR)ATL__CSimpleStringT_unsigned_short_0__GetBuffer((CSimpleStringT_unsigned_short_0 *)self,0x104);
    uVar2 = GetFullPathNameW((LPCWSTR)(this_00 + 0x10),0x105,lpBuffer,local_14);
    if (uVar2 == 0) {
      Base__ThrowLastError();
      uVar2 = extraout_EAX;
    }
    if (0x104 < uVar2) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ff32);
    }
    iVar3 = ATL__CSimpleStringT_unsigned_short_0__StringLength((ushort *)in_stack_ffffffd8);
    ATL__CSimpleStringT_unsigned_short_0__SetLength((CSimpleStringT_unsigned_short_0 *)self,iVar3)
    ;
    ATL_CStringData_Release(this_00);
  }
  return self;
}


