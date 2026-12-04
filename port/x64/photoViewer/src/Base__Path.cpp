// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Path
#include "../types.h"

// ==========================================================================
// Base__Path__Path
// Address: 18003187c   Size: 94 bytes
// Mangled: ??0Path@Base@@QEAA@PEBG@Z
// ==========================================================================
/* public: __cdecl Base__Path__Path(unsigned short const * __ptr64) __ptr64 */

Path * __thiscall Base__Path__Path(Path *self,ushort *param_1)

{
  CAtlStringMgr *pCVar1;
  
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)self,(IAtlStringMgr *)pCVar1);
  if ((longlong)param_1 - 1U < 0xffff) {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)self,(uint)param_1 & 0xffff);
  }
  else {
    ATL__CSimpleStringT__unsigned_short_0__SetString
              ((CSimpleStringT__unsigned_short_0 *)self,param_1);
  }
  return self;
}

// ==========================================================================
// Base__Path__AppendExtraNull
// Address: 18003e600   Size: 83 bytes
// Mangled: ?AppendExtraNull@Path@Base@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class Base__Path & __ptr64 __cdecl Base__Path__AppendExtraNull(void) __ptr64 */

Path * __thiscall Base__Path__AppendExtraNull(Path *self)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = *(longlong *)self;
  iVar1 = *(int *)(lVar2 + -0x10);
  iVar3 = iVar1 + 1;
  if ((int)(1U - *(int *)(lVar2 + -8) | *(int *)(lVar2 + -0xc) - iVar3) < 0) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)self,iVar3);
  }
  *(undefined2 *)(*(longlong *)self + 2 + (longlong)iVar1 * 2) = 0;
  ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer((CSimpleStringT__unsigned_short_0 *)self,-1);
  return self;
}

// ==========================================================================
// Base__Path__StripPath
// Address: 180043f30   Size: 68 bytes
// Mangled: ?StripPath@Path@Base@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class Base__Path & __ptr64 __cdecl Base__Path__StripPath(void) __ptr64 */

Path * __thiscall Base__Path__StripPath(Path *self)

{
  int iVar1;
  wchar_t *pwVar2;
  
  pwVar2 = wcsrchr(*(wchar_t **)self,L'\\');
  if ((pwVar2 != (wchar_t *)0x0) &&
     (iVar1 = (int)((longlong)pwVar2 - *(longlong *)self >> 1), iVar1 != -1)) {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Delete((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            *)self,0,iVar1 + 1);
  }
  return self;
}

// ==========================================================================
// Base__Path__FileExists
// Address: 18005e09c   Size: 29 bytes
// Mangled: ?FileExists@Path@Base@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl Base__Path__FileExists(void)const __ptr64 */

bool __thiscall Base__Path__FileExists(Path *self)

{
  BOOL BVar1;
  
  BVar1 = PathFileExistsW(*(LPCWSTR *)self);
  return BVar1 != 0;
}

// ==========================================================================
// Base__Path__Append
// Address: 18006c4ec   Size: 212 bytes
// Mangled: ?Append@Path@Base@@QEAAAEAV12@PEBG@Z
// ==========================================================================
/* public: class Base__Path & __ptr64 __cdecl Base__Path__Append(unsigned short const * __ptr64)
   __ptr64 */

Path * __thiscall Base__Path__Append(Path *self,ushort *param_1)

{
  int iVar1;
  BOOL BVar2;
  
  VerifyLengthOrThrow(self,1);
  if ((int)(1U - *(int *)(*(longlong *)self + -8) | *(int *)(*(longlong *)self + -0xc) - 0x104U) < 0
     ) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)self,0x104);
  }
  PathAddBackslashW(*(LPWSTR *)self);
  ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer((CSimpleStringT__unsigned_short_0 *)self,-1);
  iVar1 = ATL__CSimpleStringT__unsigned_short_0__StringLength(param_1);
  VerifyLengthOrThrow(self,iVar1);
  if ((int)(1U - *(int *)(*(longlong *)self + -8) | *(int *)(*(longlong *)self + -0xc) - 0x104U) < 0
     ) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)self,0x104);
  }
  BVar2 = PathAppendW(*(LPWSTR *)self,(LPCWSTR)param_1);
  if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ff32);
  }
  ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer((CSimpleStringT__unsigned_short_0 *)self,-1);
  return self;
}

// ==========================================================================
// Base__Path__RemoveFileSpec
// Address: 18006c9b8   Size: 83 bytes
// Mangled: ?RemoveFileSpec@Path@Base@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class Base__Path & __ptr64 __cdecl Base__Path__RemoveFileSpec(void) __ptr64 */

Path * __thiscall Base__Path__RemoveFileSpec(Path *self)

{
  BOOL BVar1;
  
  if ((int)(1U - *(int *)(*(longlong *)self + -8) | *(int *)(*(longlong *)self + -0xc) - 0x104U) < 0
     ) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)self,0x104);
  }
  BVar1 = PathRemoveFileSpecW(*(LPWSTR *)self);
  if (BVar1 != 0) {
    ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
              ((CSimpleStringT__unsigned_short_0 *)self,-1);
  }
  return self;
}

// ==========================================================================
// Base__Path__VerifyLengthOrThrow
// Address: 18006ca14   Size: 36 bytes
// Mangled: ?VerifyLengthOrThrow@Path@Base@@AEBAXH@Z
// ==========================================================================
/* private: void __cdecl Base__Path__VerifyLengthOrThrow(int)const __ptr64 */

void __thiscall Base__Path__VerifyLengthOrThrow(Path *self,int param_1)

{
  if (0x103 < *(int *)(*(longlong *)self + -0x10) + param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ff32);
  }
  return;
}

// ==========================================================================
// Base__Path__MakeAbsolute
// Address: 180082f7c   Size: 187 bytes
// Mangled: ?MakeAbsolute@Path@Base@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class Base__Path & __ptr64 __cdecl Base__Path__MakeAbsolute(void) __ptr64 */

Path * __thiscall Base__Path__MakeAbsolute(Path *self)

{
  code *pcVar1;
  BOOL BVar2;
  DWORD DVar3;
  Path *pPVar4;
  LPCWSTR local_res8;
  LPWSTR local_res10 [3];
  
  BVar2 = PathIsRelativeW(*(LPCWSTR *)self);
  if (BVar2 != 0) {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)&local_res8,(String *)self);
    local_res10[0] = (LPWSTR)0x0;
    if ((int)(*(int *)(*(longlong *)self + -0xc) - 0x104U | 1U - *(int *)(*(longlong *)self + -8)) <
        0) {
      ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                ((CSimpleStringT__unsigned_short_0 *)self,0x104);
    }
    DVar3 = GetFullPathNameW(local_res8,0x105,*(LPWSTR *)self,local_res10);
    if (DVar3 == 0) {
      Base__ThrowLastError();
      pcVar1 = (code *)swi(3);
      pPVar4 = (Path *)(((code *)pcVar1))();
      return pPVar4;
    }
    if (0x104 < DVar3) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ff32);
    }
    ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
              ((CSimpleStringT__unsigned_short_0 *)self,-1);
    ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res8);
  }
  return self;
}

