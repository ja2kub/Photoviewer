// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BasePrivate
#include "../types.h"

// ==========================================================================
// BasePrivate::ReportError
// Address: 10002010   Size: 3 bytes
// Mangled: ?ReportError@BasePrivate@@YA_NPBDHPBG0PAD0JH0@Z
// ==========================================================================
/* bool __cdecl BasePrivate::ReportError(char const *,int,unsigned short const *,char const *,char
   *,char const *,long,int,char const *) */

bool __cdecl
BasePrivate::ReportError
          (char *param_1,int param_2,ushort *param_3,char *param_4,char *param_5,char *param_6,
          long param_7,int param_8,char *param_9)

{
                    /* 0x2010  49  ?ReportError@BasePrivate@@YA_NPBDHPBG0PAD0JH0@Z */
  return false;
}

// ==========================================================================
// BasePrivate::VerifyPtr
// Address: 10002020   Size: 14 bytes
// Mangled: ?VerifyPtr@BasePrivate@@YA_NPBX@Z
// ==========================================================================
/* bool __cdecl BasePrivate::VerifyPtr(void const *) */

bool __cdecl BasePrivate::VerifyPtr(void *param_1)

{
                    /* 0x2020  60  ?VerifyPtr@BasePrivate@@YA_NPBX@Z */
  return param_1 != (void *)0x0;
}

// ==========================================================================
// BasePrivate::ThrowImpl
// Address: 1000204b   Size: 81 bytes
// Mangled: ?ThrowImpl@BasePrivate@@YGXJ@Z
// ==========================================================================
/* void __stdcall BasePrivate::ThrowImpl(long) */

void BasePrivate::ThrowImpl(long param_1)

{
  int in_ECX;
  ThrowInfo *pThrowInfo;
  undefined1 local_10 [12];
  
  if (in_ECX < 0) {
    if (((in_ECX == -0x7ffcfff8) || (in_ECX == -0x7ff8fff8)) || (in_ECX == -0x7ff8fff2)) {
      Base::OutOfMemoryException::OutOfMemoryException((OutOfMemoryException *)local_10);
      pThrowInfo = (ThrowInfo *)&__TI2_AVOutOfMemoryException_Base__;
      goto LAB_10002069;
    }
  }
  else {
    in_ECX = -0x7fffbffb;
  }
  Base::Exception::Exception((Exception *)local_10,in_ECX);
  pThrowInfo = (ThrowInfo *)&__TI1_AVException_Base__;
LAB_10002069:
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_10,pThrowInfo);
}

// ==========================================================================
// BasePrivate::New
// Address: 100022c0   Size: 103 bytes
// Mangled: ?New@BasePrivate@@YAPAXI_N@Z
// ==========================================================================
/* void * __cdecl BasePrivate::New(unsigned int,bool) */

void * __cdecl BasePrivate::New(uint param_1,bool param_2)

{
  void *pvVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  
                    /* 0x22c0  45  ?New@BasePrivate@@YAPAXI_N@Z */
  uVar3 = 1;
  if (param_1 != 0) {
    uVar3 = param_1;
  }
  pvVar1 = (void *)o_malloc(uVar3);
  while( true ) {
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    pcVar2 = (code *)__set_new_handler(0);
    __set_new_handler(pcVar2);
    if (pcVar2 == (code *)0x0) break;
    uVar4 = uVar3;
    Base::Initialize();
    (*pcVar2)(uVar4);
    pvVar1 = (void *)o_malloc(uVar3);
  }
  if (param_2) {
                    /* WARNING: Subroutine does not return */
    ATL::BaseAtlThrow(-0x7ff8fff2);
  }
  return (void *)0x0;
}

// ==========================================================================
// BasePrivate::Delete
// Address: 10002330   Size: 20 bytes
// Mangled: ?Delete@BasePrivate@@YAXPAX@Z
// ==========================================================================
/* void __cdecl BasePrivate::Delete(void *) */

void __cdecl BasePrivate::Delete(void *param_1)

{
                    /* 0x2330  31  ?Delete@BasePrivate@@YAXPAX@Z */
  if (param_1 == (void *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1000233c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o_free();
  return;
}

