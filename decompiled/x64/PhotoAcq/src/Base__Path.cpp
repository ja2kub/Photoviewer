// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Path
#include "../types.h"

// ==========================================================================
// Base::Path::AddBackslash
// Address: 18000cea0   Size: 103 bytes
// Mangled: ?AddBackslash@Path@Base@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class Base::Path & __ptr64 __cdecl Base::Path::AddBackslash(void) __ptr64 */

Path * __thiscall Base::Path::AddBackslash(Path *this)

{
  int iVar1;
  
  VerifyLengthOrThrow(this,1);
  if ((int)(1U - *(int *)(*(longlong *)this + -8) | *(int *)(*(longlong *)this + -0xc) - 0x104U) < 0
     ) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)this,0x104);
  }
  PathAddBackslashW(*(LPWSTR *)this);
  iVar1 = ocslen(*(ushort **)this);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar1);
  return this;
}

// ==========================================================================
// Base::Path::Append
// Address: 18000d014   Size: 143 bytes
// Mangled: ?Append@Path@Base@@QEAAAEAV12@PEBG@Z
// ==========================================================================
/* public: class Base::Path & __ptr64 __cdecl Base::Path::Append(unsigned short const * __ptr64)
   __ptr64 */

Path * __thiscall Base::Path::Append(Path *this,ushort *param_1)

{
  int iVar1;
  BOOL BVar2;
  
  AddBackslash(this);
  iVar1 = ocslen(param_1);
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
  iVar1 = ocslen(*(ushort **)this);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar1);
  return this;
}

// ==========================================================================
// Base::Path::FileExists
// Address: 18000e09c   Size: 29 bytes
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
// Base::Path::VerifyLengthOrThrow
// Address: 180010a20   Size: 36 bytes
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
// Base::Path::RemoveFileSpec
// Address: 18002c928   Size: 90 bytes
// Mangled: ?RemoveFileSpec@Path@Base@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class Base::Path & __ptr64 __cdecl Base::Path::RemoveFileSpec(void) __ptr64 */

Path * __thiscall Base::Path::RemoveFileSpec(Path *this)

{
  BOOL BVar1;
  int iVar2;
  
  if ((int)(1U - *(int *)(*(longlong *)this + -8) | *(int *)(*(longlong *)this + -0xc) - 0x104U) < 0
     ) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)this,0x104);
  }
  BVar1 = PathRemoveFileSpecW(*(LPWSTR *)this);
  if (BVar1 != 0) {
    iVar2 = ocslen(*(ushort **)this);
    ATL::CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar2)
    ;
  }
  return this;
}

// ==========================================================================
// Base::Path::RenameExtension
// Address: 1800333d4   Size: 117 bytes
// Mangled: ?RenameExtension@Path@Base@@QEAAAEAV12@PEBG@Z
// ==========================================================================
/* public: class Base::Path & __ptr64 __cdecl Base::Path::RenameExtension(unsigned short const *
   __ptr64) __ptr64 */

Path * __thiscall Base::Path::RenameExtension(Path *this,ushort *param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((int)(1U - *(int *)(*(longlong *)this + -8) | *(int *)(*(longlong *)this + -0xc) - 0x104U) < 0
     ) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)this,0x104);
  }
  BVar1 = PathRenameExtensionW(*(LPWSTR *)this,(LPCWSTR)param_1);
  if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ff32);
  }
  iVar2 = ocslen(*(ushort **)this);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength((CSimpleStringT<unsigned_short,0> *)this,iVar2);
  return this;
}

