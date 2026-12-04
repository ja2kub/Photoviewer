// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Path
#include "../types.h"

// ==========================================================================
// Base::Path::StripPath
// Address: 10029add   Size: 45 bytes
// Mangled: ?StripPath@Path@Base@@QAEAAV12@XZ
// ==========================================================================
/* public: class Base::Path & __thiscall Base::Path::StripPath(void) */

Path * __thiscall Base::Path::StripPath(Path *this)

{
  wchar_t *pwVar1;
  int iVar2;
  
  pwVar1 = wcsrchr(*(wchar_t **)this,L'\\');
  if ((pwVar1 != (wchar_t *)0x0) && (iVar2 = (int)pwVar1 - *(int *)this >> 1, iVar2 != -1)) {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    Delete((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            *)this,0,iVar2 + 1);
  }
  return this;
}

// ==========================================================================
// Base::Path::AppendExtraNull
// Address: 10029b10   Size: 44 bytes
// Mangled: ?AppendExtraNull@Path@Base@@QAEAAV12@XZ
// ==========================================================================
/* public: class Base::Path & __thiscall Base::Path::AppendExtraNull(void) */

Path * __thiscall Base::Path::AppendExtraNull(Path *this)

{
  ushort *puVar1;
  int iVar2;
  ushort *unaff_EDI;
  
  iVar2 = *(int *)(*(int *)this + -0xc) + 1;
  puVar1 = ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                     ((CSimpleStringT<unsigned_short,0> *)this,iVar2);
  puVar1[iVar2] = 0;
  iVar2 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(unaff_EDI);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar2);
  return this;
}

// ==========================================================================
// Base::Path::RemoveFileSpec
// Address: 1005b0ba   Size: 45 bytes
// Mangled: ?RemoveFileSpec@Path@Base@@QAEAAV12@XZ
// ==========================================================================
/* public: class Base::Path & __thiscall Base::Path::RemoveFileSpec(void) */

Path * __thiscall Base::Path::RemoveFileSpec(Path *this)

{
  LPWSTR pszPath;
  BOOL BVar1;
  int iVar2;
  ushort *unaff_ESI;
  
  pszPath = (LPWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                              ((CSimpleStringT<unsigned_short,0> *)this,0x104);
  BVar1 = PathRemoveFileSpecW(pszPath);
  if (BVar1 != 0) {
    iVar2 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(unaff_ESI);
    ATL::CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar2)
    ;
  }
  return this;
}

// ==========================================================================
// Base::Path::Append
// Address: 1005b0ed   Size: 125 bytes
// Mangled: ?Append@Path@Base@@QAEAAV12@PBG@Z
// ==========================================================================
/* public: class Base::Path & __thiscall Base::Path::Append(unsigned short const *) */

Path * __thiscall Base::Path::Append(Path *this,ushort *param_1)

{
  LPWSTR pWVar1;
  int iVar2;
  BOOL BVar3;
  ushort *unaff_EDI;
  
  if (*(int *)(*(int *)this + -0xc) + 1 < 0x104) {
    pWVar1 = (LPWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                               ((CSimpleStringT<unsigned_short,0> *)this,0x104);
    PathAddBackslashW(pWVar1);
    iVar2 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(unaff_EDI);
    ATL::CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar2)
    ;
    iVar2 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(unaff_EDI);
    if (iVar2 + *(int *)(*(int *)this + -0xc) < 0x104) {
      pWVar1 = (LPWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                                 ((CSimpleStringT<unsigned_short,0> *)this,0x104);
      BVar3 = PathAppendW(pWVar1,(LPCWSTR)param_1);
      if (BVar3 != 0) {
        iVar2 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(unaff_EDI);
        ATL::CSimpleStringT<unsigned_short,0>::SetLength
                  ((CSimpleStringT<unsigned_short,0> *)this,iVar2);
        return this;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ff32);
}

// ==========================================================================
// Base::Path::MakeAbsolute
// Address: 100789af   Size: 147 bytes
// Mangled: ?MakeAbsolute@Path@Base@@QAEAAV12@XZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: class Base::Path & __thiscall Base::Path::MakeAbsolute(void) */

Path * __thiscall Base::Path::MakeAbsolute(Path *this)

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
  BVar1 = PathIsRelativeW(*(LPCWSTR *)this);
  local_8 = 0xffffffff;
  if (BVar1 != 0) {
    this_00 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffffd8);
    local_8 = 1;
    local_14[0] = (LPWSTR)0x0;
    lpBuffer = (LPWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                                 ((CSimpleStringT<unsigned_short,0> *)this,0x104);
    uVar2 = GetFullPathNameW((LPCWSTR)(this_00 + 0x10),0x105,lpBuffer,local_14);
    if (uVar2 == 0) {
      Base::ThrowLastError();
      uVar2 = extraout_EAX;
    }
    if (0x104 < uVar2) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ff32);
    }
    iVar3 = ATL::CSimpleStringT<unsigned_short,0>::StringLength((ushort *)in_stack_ffffffd8);
    ATL::CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar3)
    ;
    ATL::CStringData::Release(this_00);
  }
  return this;
}

