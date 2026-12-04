// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Path
#include "../compat.h"

// ==========================================================================
// Base__Path__dtor_Path
// Address: 100148c4   Size: 10 bytes
// Mangled: ??1Path@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__Path__dtor_Path(void) */

void __thiscall Base__Path__dtor_Path(Path *self)

{
  ATL_CStringData_Release((CStringData *)(*(int *)self + -0x10));
  return;
}

// ==========================================================================
// AddBackslash
// Address: 1001e8cf   Size: 65 bytes
// Mangled: ?AddBackslash@Path@Base@@QAEAAV12@XZ
// ==========================================================================
/* public: class Path & __thiscall Base_Path_AddBackslash(void) */

Path * __thiscall Base_Path_AddBackslash(Path *self)

{
  LPWSTR pszPath;
  int iVar1;
  ushort *unaff_ESI;
  
  if (0x103 < *(int *)(*(int *)self + -0xc) + 1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ff32);
  }
  pszPath = (LPWSTR)ATL__CSimpleStringT_unsigned_short_0__GetBuffer
                              ((CSimpleStringT_unsigned_short_0 *)self,0x104);
  PathAddBackslashW(pszPath);
  iVar1 = ATL__CSimpleStringT_unsigned_short_0__StringLength(unaff_ESI);
  ATL__CSimpleStringT_unsigned_short_0__SetLength((CSimpleStringT_unsigned_short_0 *)self,iVar1);
  return self;
}

// ==========================================================================
// Base__Path__Append
// Address: 1001e916   Size: 90 bytes
// Mangled: ?Append@Path@Base@@QAEAAV12@PBG@Z
// ==========================================================================
/* public: class Path & __thiscall Base_Path_Append(unsigned short const *) */

Path * __thiscall Base_Path_Append(Path *self,ushort *param_1)

{
  int iVar1;
  LPWSTR pszPath;
  BOOL BVar2;
  ushort *unaff_ESI;
  
  AddBackslash(self);
  iVar1 = ATL__CSimpleStringT_unsigned_short_0__StringLength(unaff_ESI);
  if (iVar1 + *(int *)(*(int *)self + -0xc) < 0x104) {
    pszPath = (LPWSTR)ATL__CSimpleStringT_unsigned_short_0__GetBuffer
                                ((CSimpleStringT_unsigned_short_0 *)self,0x104);
    BVar2 = PathAppendW(pszPath,(LPCWSTR)param_1);
    if (BVar2 != 0) {
      iVar1 = ATL__CSimpleStringT_unsigned_short_0__StringLength(unaff_ESI);
      ATL__CSimpleStringT_unsigned_short_0__SetLength
                ((CSimpleStringT_unsigned_short_0 *)self,iVar1);
      return self;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7ff8ff32);
}

// ==========================================================================
// Base__Path__RemoveFileSpec
// Address: 10038a25   Size: 45 bytes
// Mangled: ?RemoveFileSpec@Path@Base@@QAEAAV12@XZ
// ==========================================================================
/* public: class Path & __thiscall Base_Path_RemoveFileSpec(void) */

Path * __thiscall Base_Path_RemoveFileSpec(Path *self)

{
  LPWSTR pszPath;
  BOOL BVar1;
  int iVar2;
  ushort *unaff_ESI;
  
  pszPath = (LPWSTR)ATL__CSimpleStringT_unsigned_short_0__GetBuffer
                              ((CSimpleStringT_unsigned_short_0 *)self,0x104);
  BVar1 = PathRemoveFileSpecW(pszPath);
  if (BVar1 != 0) {
    iVar2 = ATL__CSimpleStringT_unsigned_short_0__StringLength(unaff_ESI);
    ATL__CSimpleStringT_unsigned_short_0__SetLength((CSimpleStringT_unsigned_short_0 *)self,iVar2)
    ;
  }
  return self;
}

// ==========================================================================
// Base__Path__RenameExtension
// Address: 1003f4be   Size: 65 bytes
// Mangled: ?RenameExtension@Path@Base@@QAEAAV12@PBG@Z
// ==========================================================================
/* public: class Path & __thiscall Base_Path_RenameExtension(unsigned short const *) */

Path * __thiscall Base_Path_RenameExtension(Path *self,ushort *param_1)

{
  LPWSTR pszPath;
  BOOL BVar1;
  int iVar2;
  ushort *unaff_ESI;
  
  pszPath = (LPWSTR)ATL__CSimpleStringT_unsigned_short_0__GetBuffer
                              ((CSimpleStringT_unsigned_short_0 *)self,0x104);
  BVar1 = PathRenameExtensionW(pszPath,(LPCWSTR)param_1);
  if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ff32);
  }
  iVar2 = ATL__CSimpleStringT_unsigned_short_0__StringLength(unaff_ESI);
  ATL__CSimpleStringT_unsigned_short_0__SetLength((CSimpleStringT_unsigned_short_0 *)self,iVar2);
  return self;
}

