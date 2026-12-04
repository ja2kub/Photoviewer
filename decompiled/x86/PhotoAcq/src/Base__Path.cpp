// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Path
#include "../types.h"

// ==========================================================================
// Base::Path::~Path
// Address: 100148c4   Size: 10 bytes
// Mangled: ??1Path@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Path::~Path(void) */

void __thiscall Base::Path::~Path(Path *this)

{
  ATL::CStringData::Release((CStringData *)(*(int *)this + -0x10));
  return;
}

// ==========================================================================
// Base::Path::AddBackslash
// Address: 1001e8cf   Size: 65 bytes
// Mangled: ?AddBackslash@Path@Base@@QAEAAV12@XZ
// ==========================================================================
/* public: class Base::Path & __thiscall Base::Path::AddBackslash(void) */

Path * __thiscall Base::Path::AddBackslash(Path *this)

{
  LPWSTR pszPath;
  int iVar1;
  ushort *unaff_ESI;
  
  if (0x103 < *(int *)(*(int *)this + -0xc) + 1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ff32);
  }
  pszPath = (LPWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                              ((CSimpleStringT<unsigned_short,0> *)this,0x104);
  PathAddBackslashW(pszPath);
  iVar1 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(unaff_ESI);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar1);
  return this;
}

// ==========================================================================
// Base::Path::Append
// Address: 1001e916   Size: 90 bytes
// Mangled: ?Append@Path@Base@@QAEAAV12@PBG@Z
// ==========================================================================
/* public: class Base::Path & __thiscall Base::Path::Append(unsigned short const *) */

Path * __thiscall Base::Path::Append(Path *this,ushort *param_1)

{
  int iVar1;
  LPWSTR pszPath;
  BOOL BVar2;
  ushort *unaff_ESI;
  
  AddBackslash(this);
  iVar1 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(unaff_ESI);
  if (iVar1 + *(int *)(*(int *)this + -0xc) < 0x104) {
    pszPath = (LPWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                                ((CSimpleStringT<unsigned_short,0> *)this,0x104);
    BVar2 = PathAppendW(pszPath,(LPCWSTR)param_1);
    if (BVar2 != 0) {
      iVar1 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(unaff_ESI);
      ATL::CSimpleStringT<unsigned_short,0>::SetLength
                ((CSimpleStringT<unsigned_short,0> *)this,iVar1);
      return this;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ff32);
}

// ==========================================================================
// Base::Path::RemoveFileSpec
// Address: 10038a25   Size: 45 bytes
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
// Base::Path::RenameExtension
// Address: 1003f4be   Size: 65 bytes
// Mangled: ?RenameExtension@Path@Base@@QAEAAV12@PBG@Z
// ==========================================================================
/* public: class Base::Path & __thiscall Base::Path::RenameExtension(unsigned short const *) */

Path * __thiscall Base::Path::RenameExtension(Path *this,ushort *param_1)

{
  LPWSTR pszPath;
  BOOL BVar1;
  int iVar2;
  ushort *unaff_ESI;
  
  pszPath = (LPWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                              ((CSimpleStringT<unsigned_short,0> *)this,0x104);
  BVar1 = PathRenameExtensionW(pszPath,(LPCWSTR)param_1);
  if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ff32);
  }
  iVar2 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(unaff_ESI);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar2);
  return this;
}

