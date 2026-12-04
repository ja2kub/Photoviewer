// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Path
#include "../types.h"

// ==========================================================================
// Base::Path::Path
// Address: 18003187c   Size: 94 bytes
// Mangled: ??0Path@Base@@QEAA@PEBG@Z
// ==========================================================================
/* public: __cdecl Base::Path::Path(unsigned short const * __ptr64) __ptr64 */

Path * __thiscall Base::Path::Path(Path *this,ushort *param_1)

{
  CAtlStringMgr *pCVar1;
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)this,(IAtlStringMgr *)pCVar1);
  if ((longlong)param_1 - 1U < 0xffff) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)this,(uint)param_1 & 0xffff);
  }
  else {
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)this,param_1);
  }
  return this;
}

// ==========================================================================
// Base::Path::AppendExtraNull
// Address: 18003e600   Size: 83 bytes
// Mangled: ?AppendExtraNull@Path@Base@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class Base::Path & __ptr64 __cdecl Base::Path::AppendExtraNull(void) __ptr64 */

Path * __thiscall Base::Path::AppendExtraNull(Path *this)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = *(longlong *)this;
  iVar1 = *(int *)(lVar2 + -0x10);
  iVar3 = iVar1 + 1;
  if ((int)(1U - *(int *)(lVar2 + -8) | *(int *)(lVar2 + -0xc) - iVar3) < 0) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)this,iVar3);
  }
  *(undefined2 *)(*(longlong *)this + 2 + (longlong)iVar1 * 2) = 0;
  ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer((CSimpleStringT<unsigned_short,0> *)this,-1);
  return this;
}

// ==========================================================================
// Base::Path::StripPath
// Address: 180043f30   Size: 68 bytes
// Mangled: ?StripPath@Path@Base@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class Base::Path & __ptr64 __cdecl Base::Path::StripPath(void) __ptr64 */

Path * __thiscall Base::Path::StripPath(Path *this)

{
  int iVar1;
  wchar_t *pwVar2;
  
  pwVar2 = wcsrchr(*(wchar_t **)this,L'\\');
  if ((pwVar2 != (wchar_t *)0x0) &&
     (iVar1 = (int)((longlong)pwVar2 - *(longlong *)this >> 1), iVar1 != -1)) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    Delete((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            *)this,0,iVar1 + 1);
  }
  return this;
}

// ==========================================================================
// Base::Path::FileExists
// Address: 18005e09c   Size: 29 bytes
// Mangled: ?FileExists@Path@Base@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl Base::Path::FileExists(void)const __ptr64 */

bool __thiscall Base::Path::FileExists(Path *this)

{
  BOOL BVar1;
  
  BVar1 = PathFileExistsW(*(LPCWSTR *)this);
  return BVar1 != 0;
}

// ==========================================================================
// Base::Path::Append
// Address: 18006c4ec   Size: 212 bytes
// Mangled: ?Append@Path@Base@@QEAAAEAV12@PEBG@Z
// ==========================================================================
/* public: class Base::Path & __ptr64 __cdecl Base::Path::Append(unsigned short const * __ptr64)
   __ptr64 */

Path * __thiscall Base::Path::Append(Path *this,ushort *param_1)

{
  int iVar1;
  BOOL BVar2;
  
  VerifyLengthOrThrow(this,1);
  if ((int)(1U - *(int *)(*(longlong *)this + -8) | *(int *)(*(longlong *)this + -0xc) - 0x104U) < 0
     ) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)this,0x104);
  }
  PathAddBackslashW(*(LPWSTR *)this);
  ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer((CSimpleStringT<unsigned_short,0> *)this,-1);
  iVar1 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(param_1);
  VerifyLengthOrThrow(this,iVar1);
  if ((int)(1U - *(int *)(*(longlong *)this + -8) | *(int *)(*(longlong *)this + -0xc) - 0x104U) < 0
     ) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)this,0x104);
  }
  BVar2 = PathAppendW(*(LPWSTR *)this,(LPCWSTR)param_1);
  if (BVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ff32);
  }
  ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer((CSimpleStringT<unsigned_short,0> *)this,-1);
  return this;
}

// ==========================================================================
// Base::Path::RemoveFileSpec
// Address: 18006c9b8   Size: 83 bytes
// Mangled: ?RemoveFileSpec@Path@Base@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class Base::Path & __ptr64 __cdecl Base::Path::RemoveFileSpec(void) __ptr64 */

Path * __thiscall Base::Path::RemoveFileSpec(Path *this)

{
  BOOL BVar1;
  
  if ((int)(1U - *(int *)(*(longlong *)this + -8) | *(int *)(*(longlong *)this + -0xc) - 0x104U) < 0
     ) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)this,0x104);
  }
  BVar1 = PathRemoveFileSpecW(*(LPWSTR *)this);
  if (BVar1 != 0) {
    ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
              ((CSimpleStringT<unsigned_short,0> *)this,-1);
  }
  return this;
}

// ==========================================================================
// Base::Path::VerifyLengthOrThrow
// Address: 18006ca14   Size: 36 bytes
// Mangled: ?VerifyLengthOrThrow@Path@Base@@AEBAXH@Z
// ==========================================================================
/* private: void __cdecl Base::Path::VerifyLengthOrThrow(int)const __ptr64 */

void __thiscall Base::Path::VerifyLengthOrThrow(Path *this,int param_1)

{
  if (0x103 < *(int *)(*(longlong *)this + -0x10) + param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ff32);
  }
  return;
}

// ==========================================================================
// Base::Path::MakeAbsolute
// Address: 180082f7c   Size: 187 bytes
// Mangled: ?MakeAbsolute@Path@Base@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class Base::Path & __ptr64 __cdecl Base::Path::MakeAbsolute(void) __ptr64 */

Path * __thiscall Base::Path::MakeAbsolute(Path *this)

{
  code *pcVar1;
  BOOL BVar2;
  DWORD DVar3;
  Path *pPVar4;
  LPCWSTR local_res8;
  LPWSTR local_res10 [3];
  
  BVar2 = PathIsRelativeW(*(LPCWSTR *)this);
  if (BVar2 != 0) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&local_res8,(String *)this);
    local_res10[0] = (LPWSTR)0x0;
    if ((int)(*(int *)(*(longlong *)this + -0xc) - 0x104U | 1U - *(int *)(*(longlong *)this + -8)) <
        0) {
      ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
                ((CSimpleStringT<unsigned_short,0> *)this,0x104);
    }
    DVar3 = GetFullPathNameW(local_res8,0x105,*(LPWSTR *)this,local_res10);
    if (DVar3 == 0) {
      Base::ThrowLastError();
      pcVar1 = (code *)swi(3);
      pPVar4 = (Path *)(*pcVar1)();
      return pPVar4;
    }
    if (0x104 < DVar3) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ff32);
    }
    ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
              ((CSimpleStringT<unsigned_short,0> *)this,-1);
    ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res8);
  }
  return this;
}

