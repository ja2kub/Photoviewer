// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Path
#include "../types.h"

// ==========================================================================
// Base__Path__AddBackslash
// Address: 18000cea0   Size: 103 bytes
// Mangled: ?AddBackslash@Path@Base@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class Base__Path & __ptr64 __cdecl Base__Path__AddBackslash(void) __ptr64 */

Path * __thiscall Base__Path__AddBackslash(Path *self)

{
  int iVar1;
  
  VerifyLengthOrThrow(self,1);
  if ((int)(1U - *(int *)(*(longlong *)self + -8) | *(int *)(*(longlong *)self + -0xc) - 0x104U) < 0
     ) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)self,0x104);
  }
  PathAddBackslashW(*(LPWSTR *)self);
  iVar1 = ocslen(*(ushort **)self);
  ATL__CSimpleStringT__unsigned_short_0__SetLength((CSimpleStringT__unsigned_short_0 *)self,iVar1);
  return self;
}

// ==========================================================================
// Base__Path__Append
// Address: 18000d014   Size: 143 bytes
// Mangled: ?Append@Path@Base@@QEAAAEAV12@PEBG@Z
// ==========================================================================
/* public: class Base__Path & __ptr64 __cdecl Base__Path__Append(unsigned short const * __ptr64)
   __ptr64 */

Path * __thiscall Base__Path__Append(Path *self,ushort *param_1)

{
  int iVar1;
  BOOL BVar2;
  
  AddBackslash(self);
  iVar1 = ocslen(param_1);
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
  iVar1 = ocslen(*(ushort **)self);
  ATL__CSimpleStringT__unsigned_short_0__SetLength((CSimpleStringT__unsigned_short_0 *)self,iVar1);
  return self;
}

// ==========================================================================
// Base__Path__FileExists
// Address: 18000e09c   Size: 29 bytes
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
// Base__Path__VerifyLengthOrThrow
// Address: 180010a20   Size: 36 bytes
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
// Base__Path__RemoveFileSpec
// Address: 18002c928   Size: 90 bytes
// Mangled: ?RemoveFileSpec@Path@Base@@QEAAAEAV12@XZ
// ==========================================================================
/* public: class Base__Path & __ptr64 __cdecl Base__Path__RemoveFileSpec(void) __ptr64 */

Path * __thiscall Base__Path__RemoveFileSpec(Path *self)

{
  BOOL BVar1;
  int iVar2;
  
  if ((int)(1U - *(int *)(*(longlong *)self + -8) | *(int *)(*(longlong *)self + -0xc) - 0x104U) < 0
     ) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)self,0x104);
  }
  BVar1 = PathRemoveFileSpecW(*(LPWSTR *)self);
  if (BVar1 != 0) {
    iVar2 = ocslen(*(ushort **)self);
    ATL__CSimpleStringT__unsigned_short_0__SetLength((CSimpleStringT__unsigned_short_0 *)self,iVar2)
    ;
  }
  return self;
}

// ==========================================================================
// Base__Path__RenameExtension
// Address: 1800333d4   Size: 117 bytes
// Mangled: ?RenameExtension@Path@Base@@QEAAAEAV12@PEBG@Z
// ==========================================================================
/* public: class Base__Path & __ptr64 __cdecl Base__Path__RenameExtension(unsigned short const *
   __ptr64) __ptr64 */

Path * __thiscall Base__Path__RenameExtension(Path *self,ushort *param_1)

{
  BOOL BVar1;
  int iVar2;
  
  if ((int)(1U - *(int *)(*(longlong *)self + -8) | *(int *)(*(longlong *)self + -0xc) - 0x104U) < 0
     ) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)self,0x104);
  }
  BVar1 = PathRenameExtensionW(*(LPWSTR *)self,(LPCWSTR)param_1);
  if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ff32);
  }
  iVar2 = ocslen(*(ushort **)self);
  ATL__CSimpleStringT__unsigned_short_0__SetLength((CSimpleStringT__unsigned_short_0 *)self,iVar2);
  return self;
}

