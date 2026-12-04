// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _global
#include "../types.h"

// ==========================================================================
// `dynamic_initializer_for_'g_BaseGlobals''
// Address: 180001010   Size: 46 bytes
// ==========================================================================
void _dynamic_initializer_for__g_BaseGlobals__(void)

{
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&g_BaseGlobals);
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&g_BaseGlobals.field_0x28);
  atexit(_dynamic_atexit_destructor_for__g_BaseGlobals__);
  return;
}

// ==========================================================================
// `dynamic_initializer_for_'g_stringCRTMgr''
// Address: 180001050   Size: 12 bytes
// ==========================================================================
void _dynamic_initializer_for__g_stringCRTMgr__(void)

{
  atexit(_dynamic_atexit_destructor_for__g_stringCRTMgr__);
  return;
}

// ==========================================================================
// `dynamic_initializer_for_'g_stringComMgr''
// Address: 180001070   Size: 12 bytes
// ==========================================================================
void _dynamic_initializer_for__g_stringComMgr__(void)

{
  atexit(_dynamic_atexit_destructor_for__g_stringComMgr__);
  return;
}

// ==========================================================================
// initialize_legacy_wide_specifiers
// Address: 180001090   Size: 29 bytes
// ==========================================================================
undefined8 initialize_legacy_wide_specifiers(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = __local_stdio_printf_options();
  *p_Var1 = *p_Var1 | 4;
  p_Var1 = __local_stdio_scanf_options();
  *p_Var1 = *p_Var1 | 2;
  return 0;
}

// ==========================================================================
// __local_stdio_printf_options
// Address: 1800010b4   Size: 8 bytes
// ==========================================================================
__uint64 * __local_stdio_printf_options(void)

{
  return &`__local_stdio_printf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// __local_stdio_scanf_options
// Address: 1800010c4   Size: 8 bytes
// ==========================================================================
__uint64 * __local_stdio_scanf_options(void)

{
  return &`__local_stdio_scanf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// initialize_msvcrt_compatibility
// Address: 1800010e0   Size: 29 bytes
// ==========================================================================
undefined8 initialize_msvcrt_compatibility(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = __local_stdio_printf_options();
  *p_Var1 = *p_Var1 | 0x18;
  p_Var1 = __local_stdio_scanf_options();
  *p_Var1 = *p_Var1 | 4;
  return 0;
}

// ==========================================================================
// dllmain_crt_dispatch
// Address: 180001110   Size: 80 bytes
// ==========================================================================
ulonglong dllmain_crt_dispatch(undefined8 param_1,int param_2,longlong param_3)

{
  byte bVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  undefined7 extraout_var;
  
  if (param_2 == 0) {
    uVar2 = dllmain_crt_process_detach(CONCAT71((int7)((ulonglong)param_1 >> 8),param_3 != 0));
    return CONCAT71(extraout_var,uVar2);
  }
  if (param_2 == 1) {
    uVar3 = dllmain_crt_process_attach(param_1,param_3);
    return uVar3;
  }
  if (param_2 == 2) {
    bVar1 = __scrt_dllmain_crt_thread_attach();
  }
  else {
    if (param_2 != 3) {
      return 1;
    }
    bVar1 = __scrt_dllmain_crt_thread_detach();
  }
  return (ulonglong)bVar1;
}

// ==========================================================================
// dllmain_crt_process_attach
// Address: 180001168   Size: 271 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined8 dllmain_crt_process_attach(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  
  lVar4 = __scrt_initialize_crt(0);
  if ((char)lVar4 != '\0') {
    uVar5 = __scrt_acquire_startup_lock();
    bVar1 = true;
    if (__scrt_current_native_startup_state != 0) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(7);
    }
    __scrt_current_native_startup_state = 1;
    bVar2 = __scrt_dllmain_before_initialize_c();
    if (bVar2) {
      _RTC_Initialize();
      __scrt_initialize_type_info();
      __scrt_initialize_default_local_stdio_options();
      iVar3 = _initterm_e(&__xi_a,&__xi_z);
      if ((iVar3 == 0) && (uVar6 = __scrt_dllmain_after_initialize_c(), (char)uVar6 != '\0')) {
        _initterm(&__xc_a,&__xc_z);
        __scrt_current_native_startup_state = 2;
        bVar1 = false;
      }
    }
    __scrt_release_startup_lock((char)uVar5);
    if (!bVar1) {
      plVar7 = (longlong *)__scrt_get_dyn_tls_init_callback();
      if ((*plVar7 != 0) &&
         (uVar8 = __scrt_is_nonwritable_in_current_image((longlong)plVar7), (char)uVar8 != '\0')) {
        (*(code *)*plVar7)(param_1,2,param_2);
      }
      DAT_18000d1d0 = DAT_18000d1d0 + 1;
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// dllmain_crt_process_detach
// Address: 180001280   Size: 125 bytes
// ==========================================================================
undefined1 dllmain_crt_process_detach(undefined8 param_1)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined7 uVar3;
  
  uVar1 = (undefined1)param_1;
  if (DAT_18000d1d0 < 1) {
    uVar1 = 0;
  }
  else {
    DAT_18000d1d0 = DAT_18000d1d0 + -1;
    uVar2 = __scrt_acquire_startup_lock();
    if (__scrt_current_native_startup_state != 2) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(7);
    }
    __scrt_dllmain_uninitialize_c();
    __scrt_uninitialize_type_info();
    _RTC_Terminate();
    __scrt_current_native_startup_state = 0;
    uVar3 = (undefined7)((ulonglong)param_1 >> 8);
    __scrt_release_startup_lock((char)uVar2);
    uVar1 = __scrt_uninitialize_crt(CONCAT71(uVar3,uVar1),'\0');
    __scrt_dllmain_uninitialize_critical();
  }
  return uVar1;
}

// ==========================================================================
// dllmain_dispatch
// Address: 180001308   Size: 298 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x0001800013cb) */
/* WARNING: Removing unreachable block (ram,0x00018000135b) */
/* WARNING: Removing unreachable block (ram,0x00018000140d) */

ulonglong dllmain_dispatch(HMODULE param_1,int param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if ((param_2 == 0) && (DAT_18000d1d0 < 1)) {
    return 0;
  }
  if (param_2 - 1U < 2) {
    uVar1 = dllmain_crt_dispatch(param_1,param_2,param_3);
    if ((int)uVar1 == 0) {
      return uVar1 & 0xffffffff;
    }
  }
  uVar1 = DllMain(param_1,param_2);
  uVar2 = uVar1 & 0xffffffff;
  if ((param_2 == 1) && ((int)uVar1 == 0)) {
    DllMain(param_1,0);
    dllmain_crt_dispatch(param_1,0,param_3);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    uVar1 = dllmain_crt_dispatch(param_1,param_2,param_3);
    uVar2 = uVar1 & 0xffffffff;
    if ((int)uVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}

// ==========================================================================
// entry
// Address: 180001440   Size: 61 bytes
// ==========================================================================
void entry(HMODULE param_1,int param_2,longlong param_3)

{
  if (param_2 == 1) {
    __security_init_cookie();
  }
  dllmain_dispatch(param_1,param_2,param_3);
  return;
}

// ==========================================================================
// __security_check_cookie
// Address: 180001490   Size: 30 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void __cdecl __security_check_cookie(uintptr_t _StackCookie)

{
  if ((_StackCookie != __security_cookie) || ((short)(_StackCookie >> 0x30) != 0)) {
                    /* WARNING: Subroutine does not return */
    __report_gsfailure(_StackCookie);
  }
  return;
}

// ==========================================================================
// operator_delete[]
// Address: 1800014b4   Size: 5 bytes
// Mangled: ??_V@YAXPEAX_K@Z
// ==========================================================================
/* void __cdecl operator delete[](void * __ptr64,unsigned __int64) */

void __cdecl operator_delete__(void *param_1,__uint64 param_2)

{
  if (param_1 != (void *)0x0) {
    _o_free();
  }
  return;
}

// ==========================================================================
// `eh_vector_destructor_iterator'
// Address: 1800014c0   Size: 103 bytes
// Mangled: ??_M@YAXPEAX_K1P6AX0@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl `eh vector destructor iterator'(void * __ptr64,unsigned __int64,unsigned
   __int64,void (__cdecl*)(void * __ptr64)) */

void __cdecl
_eh_vector_destructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4)

{
  void *pvVar1;
  
  pvVar1 = (void *)(param_2 * param_3 + (longlong)param_1);
  while( true ) {
    if (param_3 == 0) break;
    pvVar1 = (void *)((longlong)pvVar1 - param_2);
    (*param_4)(pvVar1);
    param_3 = param_3 - 1;
  }
  return;
}

// ==========================================================================
// __ArrayUnwind
// Address: 180001530   Size: 96 bytes
// Mangled: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl __ArrayUnwind(void * __ptr64,unsigned __int64,unsigned __int64,void (__cdecl*)(void
   * __ptr64)) */

void __cdecl
__ArrayUnwind(void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4)

{
  __uint64 _Var1;
  
  for (_Var1 = 0; _Var1 != param_3; _Var1 = _Var1 + 1) {
    param_1 = (void *)((longlong)param_1 - param_2);
    (*param_4)(param_1);
  }
  return;
}

// ==========================================================================
// __scrt_acquire_startup_lock
// Address: 1800015cc   Size: 57 bytes
// ==========================================================================
ulonglong __scrt_acquire_startup_lock(void)

{
  bool bVar1;
  undefined7 extraout_var;
  void *pvVar2;
  ulonglong uVar3;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  pvVar2 = (void *)CONCAT71(extraout_var,bVar1);
  if ((int)pvVar2 == 0) {
LAB_1800015fa:
    uVar3 = (ulonglong)pvVar2 & 0xffffffffffffff00;
  }
  else {
    do {
      pvVar2 = (void *)0x0;
      LOCK();
      bVar1 = __scrt_native_startup_lock == (void *)0x0;
      if (bVar1) {
        __scrt_native_startup_lock = StackBase;
      }
      else {
        pvVar2 = __scrt_native_startup_lock;
      }
      UNLOCK();
      if (bVar1) goto LAB_1800015fa;
    } while (StackBase != pvVar2);
    uVar3 = CONCAT71((int7)((ulonglong)pvVar2 >> 8),1);
  }
  return uVar3;
}

// ==========================================================================
// __scrt_dllmain_after_initialize_c
// Address: 18000160c   Size: 52 bytes
// ==========================================================================
undefined8 __scrt_dllmain_after_initialize_c(void)

{
  bool bVar1;
  undefined7 extraout_var;
  undefined8 uVar2;
  ulonglong uVar3;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if ((int)CONCAT71(extraout_var,bVar1) == 0) {
    uVar3 = _get_startup_argv_mode();
    uVar3 = _configure_narrow_argv(uVar3 & 0xffffffff);
    if ((int)uVar3 != 0) {
      return uVar3 & 0xffffffffffffff00;
    }
    uVar2 = _o__initialize_narrow_environment();
  }
  else {
    uVar2 = __isa_available_init();
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}

// ==========================================================================
// __scrt_dllmain_before_initialize_c
// Address: 180001648   Size: 21 bytes
// ==========================================================================
bool __scrt_dllmain_before_initialize_c(void)

{
  undefined8 uVar1;
  
  uVar1 = __scrt_initialize_onexit_tables(0);
  return (char)uVar1 != '\0';
}

// ==========================================================================
// __scrt_dllmain_crt_thread_attach
// Address: 180001664   Size: 40 bytes
// ==========================================================================
undefined1 __scrt_dllmain_crt_thread_attach(void)

{
  char cVar1;
  
  cVar1 = __vcrt_thread_attach();
  if (cVar1 != '\0') {
    cVar1 = __vcrt_thread_attach();
    if (cVar1 != '\0') {
      return 1;
    }
    __vcrt_thread_attach();
  }
  return 0;
}

// ==========================================================================
// __scrt_dllmain_crt_thread_detach
// Address: 180001694   Size: 21 bytes
// ==========================================================================
undefined1 __scrt_dllmain_crt_thread_detach(void)

{
  __vcrt_thread_attach();
  __vcrt_thread_attach();
  return 1;
}

// ==========================================================================
// __scrt_dllmain_exception_filter
// Address: 1800016b0   Size: 95 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void __scrt_dllmain_exception_filter
               (undefined8 param_1,int param_2,undefined8 param_3,undefined *param_4,
               undefined4 param_5,undefined8 param_6)

{
  bool bVar1;
  undefined7 extraout_var;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if (((int)CONCAT71(extraout_var,bVar1) == 0) && (param_2 == 1)) {
    (*(code *)param_4)(param_1,0,param_3);
  }
  _seh_filter_dll(param_5,param_6);
  return;
}

// ==========================================================================
// __scrt_dllmain_uninitialize_c
// Address: 180001718   Size: 48 bytes
// ==========================================================================
void __scrt_dllmain_uninitialize_c(void)

{
  bool bVar1;
  undefined7 extraout_var;
  undefined8 uVar2;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if ((int)CONCAT71(extraout_var,bVar1) != 0) {
    _o__execute_onexit_table(&DAT_18000d1e0);
    return;
  }
  uVar2 = _is_c_termination_complete();
  if ((int)uVar2 == 0) {
    _cexit();
  }
  return;
}

// ==========================================================================
// __scrt_dllmain_uninitialize_critical
// Address: 180001750   Size: 20 bytes
// ==========================================================================
void __scrt_dllmain_uninitialize_critical(void)

{
  __vcrt_thread_attach();
  __vcrt_thread_attach();
  return;
}

// ==========================================================================
// __scrt_initialize_crt
// Address: 18000176c   Size: 58 bytes
// ==========================================================================
longlong __scrt_initialize_crt(int param_1)

{
  char cVar1;
  uint7 extraout_var;
  uint7 uVar2;
  undefined7 extraout_var_00;
  uint7 extraout_var_01;
  
  if (param_1 == 0) {
    DAT_18000d211 = 1;
  }
  __isa_available_init();
  cVar1 = __vcrt_thread_attach();
  uVar2 = extraout_var;
  if (cVar1 != '\0') {
    cVar1 = __vcrt_thread_attach();
    if (cVar1 != '\0') {
      return CONCAT71(extraout_var_00,1);
    }
    __vcrt_thread_attach();
    uVar2 = extraout_var_01;
  }
  return (ulonglong)uVar2 << 8;
}

// ==========================================================================
// __scrt_initialize_onexit_tables
// Address: 1800017ac   Size: 138 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __scrt_initialize_onexit_tables(uint param_1)

{
  bool bVar1;
  ulonglong in_RAX;
  undefined7 extraout_var;
  
  if (DAT_18000d210 == '\0') {
    if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(5);
    }
    bVar1 = __scrt_is_ucrt_dll_in_use();
    if (((int)CONCAT71(extraout_var,bVar1) == 0) || (param_1 != 0)) {
      in_RAX = 0xffffffffffffffff;
      DAT_18000d1e0 = 0xffffffffffffffff;
      uRam000000018000d1e8 = 0xffffffffffffffff;
      _DAT_18000d1f0 = 0xffffffffffffffff;
      _DAT_18000d1f8 = 0xffffffffffffffff;
      uRam000000018000d200 = 0xffffffffffffffff;
      _DAT_18000d208 = 0xffffffffffffffff;
    }
    else {
      in_RAX = _o__initialize_onexit_table(&DAT_18000d1e0);
      if (((int)in_RAX != 0) ||
         (in_RAX = _o__initialize_onexit_table(&DAT_18000d1f8), (int)in_RAX != 0)) {
        return in_RAX & 0xffffffffffffff00;
      }
    }
    DAT_18000d210 = '\x01';
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}

// ==========================================================================
// __scrt_is_nonwritable_in_current_image
// Address: 180001840   Size: 150 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x0001800018cd) */
/* WARNING: Enum "SectionFlags": Some values do not have unique names */

ulonglong __scrt_is_nonwritable_in_current_image(longlong param_1)

{
  ulonglong uVar1;
  uint7 uVar2;
  IMAGE_SECTION_HEADER *pIVar3;
  
  uVar1 = 0;
  for (pIVar3 = &IMAGE_SECTION_HEADER_180000210; pIVar3 != (IMAGE_SECTION_HEADER *)&DAT_180000328;
      pIVar3 = pIVar3 + 1) {
    if (((ulonglong)(uint)pIVar3->VirtualAddress <= param_1 - 0x180000000U) &&
       (uVar1 = (ulonglong)((pIVar3->Misc).PhysicalAddress + pIVar3->VirtualAddress),
       param_1 - 0x180000000U < uVar1)) goto LAB_1800018b6;
  }
  pIVar3 = (IMAGE_SECTION_HEADER *)0x0;
LAB_1800018b6:
  if (pIVar3 == (IMAGE_SECTION_HEADER *)0x0) {
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    uVar2 = (uint7)(uVar1 >> 8);
    if ((int)pIVar3->Characteristics < 0) {
      uVar1 = (ulonglong)uVar2 << 8;
    }
    else {
      uVar1 = CONCAT71(uVar2,1);
    }
  }
  return uVar1;
}

// ==========================================================================
// __scrt_release_startup_lock
// Address: 1800018e0   Size: 36 bytes
// ==========================================================================
void __scrt_release_startup_lock(char param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if ((CONCAT31(extraout_var,bVar1) != 0) && (param_1 == '\0')) {
    LOCK();
    __scrt_native_startup_lock = 0;
    UNLOCK();
  }
  return;
}

// ==========================================================================
// __scrt_uninitialize_crt
// Address: 18000190c   Size: 41 bytes
// ==========================================================================
undefined1 __scrt_uninitialize_crt(undefined8 param_1,char param_2)

{
  if ((DAT_18000d211 == '\0') || (param_2 == '\0')) {
    __vcrt_thread_attach();
    __vcrt_thread_attach();
  }
  return 1;
}

// ==========================================================================
// _onexit
// Address: 18000193c   Size: 58 bytes
// ==========================================================================
_onexit_t __cdecl _onexit(_onexit_t _Func)

{
  int iVar1;
  _onexit_t p_Var2;
  
  if (DAT_18000d1e0 == -1) {
    iVar1 = _o__crt_atexit();
  }
  else {
    iVar1 = _register_onexit_function(&DAT_18000d1e0);
  }
  p_Var2 = (_onexit_t)0x0;
  if (iVar1 == 0) {
    p_Var2 = _Func;
  }
  return p_Var2;
}

// ==========================================================================
// atexit
// Address: 18000197c   Size: 23 bytes
// ==========================================================================
int __cdecl atexit(_func_5014 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = _onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}

// ==========================================================================
// __scrt_initialize_thread_safe_statics
// Address: 1800019a0   Size: 207 bytes
// ==========================================================================
undefined8 __scrt_initialize_thread_safe_statics(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  FARPROC pFVar2;
  undefined8 uVar3;
  
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_18000d228,4000);
  hModule = GetModuleHandleW(L"api-ms-win-core-synch-l1-2-0.dll");
  if (hModule == (HMODULE)0x0) {
    hModule = GetModuleHandleW(L"kernel32.dll");
    if (hModule == (HMODULE)0x0) goto LAB_180001a65;
  }
  pFVar1 = GetProcAddress(hModule,"SleepConditionVariableCS");
  pFVar2 = GetProcAddress(hModule,"WakeAllConditionVariable");
  if ((pFVar1 == (FARPROC)0x0) || (pFVar2 == (FARPROC)0x0)) {
    DAT_18000d220 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    if (DAT_18000d220 == (HANDLE)0x0) goto LAB_180001a65;
  }
  else {
    DAT_18000d250 = pFVar1;
    DAT_18000d258 = pFVar2;
  }
  uVar3 = __scrt_initialize_onexit_tables(0);
  if ((char)uVar3 != '\0') {
    atexit(__scrt_uninitialize_thread_safe_statics);
    return 0;
  }
LAB_180001a65:
                    /* WARNING: Subroutine does not return */
  __scrt_fastfail(7);
}

// ==========================================================================
// __scrt_uninitialize_thread_safe_statics
// Address: 180001a80   Size: 40 bytes
// ==========================================================================
void __scrt_uninitialize_thread_safe_statics(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_18000d228);
  if (DAT_18000d220 != (HANDLE)0x0) {
    CloseHandle(DAT_18000d220);
  }
  return;
}

// ==========================================================================
// _Init_thread_footer
// Address: 180001ab0   Size: 96 bytes
// ==========================================================================
void _Init_thread_footer(int *param_1)

{
  ulonglong uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18000d228);
  uVar1 = (ulonglong)_tls_index;
  _Init_global_epoch = _Init_global_epoch + 1;
  *param_1 = _Init_global_epoch;
  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar1 * 8) + 4) = _Init_global_epoch;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18000d228);
  _Init_thread_notify();
  return;
}

// ==========================================================================
// _Init_thread_header
// Address: 180001b18   Size: 98 bytes
// ==========================================================================
void _Init_thread_header(int *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18000d228);
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_180001b67:
                    /* WARNING: Could not recover jumptable at 0x000180001b73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18000d228);
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)
       (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) =
           _Init_global_epoch;
      goto LAB_180001b67;
    }
    _Init_thread_wait_v2();
  } while( true );
}

// ==========================================================================
// _Init_thread_notify
// Address: 180001b80   Size: 63 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _Init_thread_notify(void)

{
  if (DAT_18000d258 == (code *)0x0) {
    SetEvent(DAT_18000d220);
                    /* WARNING: Could not recover jumptable at 0x000180001bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ResetEvent(DAT_18000d220);
    return;
  }
  (*DAT_18000d258)(&DAT_18000d218);
  return;
}

// ==========================================================================
// _Init_thread_wait_v2
// Address: 180001bc8   Size: 94 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _Init_thread_wait_v2(void)

{
  if (DAT_18000d250 == (code *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_18000d228);
    WaitForSingleObjectEx(DAT_18000d220,100,0);
                    /* WARNING: Could not recover jumptable at 0x000180001c1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_18000d228);
    return;
  }
  (*DAT_18000d250)(&DAT_18000d218,&DAT_18000d228,0xffffffff);
  return;
}

// ==========================================================================
// __security_init_cookie
// Address: 180001c2c   Size: 177 bytes
// ==========================================================================
void __cdecl __security_init_cookie(void)

{
  DWORD DVar1;
  LARGE_INTEGER local_res8;
  _FILETIME local_res10;
  _FILETIME local_18 [2];
  
  if (__security_cookie == 0x2b992ddfa232) {
    local_res10.dwLowDateTime = 0;
    local_res10.dwHighDateTime = 0;
    local_res8.QuadPart = 0;
    GetSystemTimeAsFileTime(&local_res10);
    local_18[0] = local_res10;
    DVar1 = GetCurrentThreadId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    DVar1 = GetCurrentProcessId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    QueryPerformanceCounter(&local_res8);
    __security_cookie =
         (local_res8.QuadPart << 0x20 ^ local_res8.QuadPart ^ (ulonglong)local_18[0] ^
         (ulonglong)local_18) & 0xffffffffffff;
    if (__security_cookie == 0x2b992ddfa232) {
      __security_cookie = 0x2b992ddfa233;
    }
  }
  __security_cookie_complement = ~__security_cookie;
  return;
}

// ==========================================================================
// __scrt_initialize_type_info
// Address: 180001ce4   Size: 14 bytes
// Mangled: ?__scrt_initialize_type_info@@YAXXZ
// ==========================================================================
/* void __cdecl __scrt_initialize_type_info(void) */

void __cdecl __scrt_initialize_type_info(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180001ceb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeSListHead(&__type_info_root_node);
  return;
}

// ==========================================================================
// __scrt_uninitialize_type_info
// Address: 180001cf8   Size: 12 bytes
// Mangled: ?__scrt_uninitialize_type_info@@YAXXZ
// ==========================================================================
/* void __cdecl __scrt_uninitialize_type_info(void) */

void __cdecl __scrt_uninitialize_type_info(void)

{
  _o___std_type_info_destroy_list(&__type_info_root_node);
  return;
}

// ==========================================================================
// __scrt_initialize_default_local_stdio_options
// Address: 180001d0c   Size: 27 bytes
// ==========================================================================
void __scrt_initialize_default_local_stdio_options(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = __local_stdio_printf_options();
  *p_Var1 = *p_Var1 | 0x24;
  p_Var1 = __local_stdio_scanf_options();
  *p_Var1 = *p_Var1 | 2;
  return;
}

// ==========================================================================
// __scrt_get_dyn_tls_init_callback
// Address: 180001d30   Size: 8 bytes
// ==========================================================================
undefined * __scrt_get_dyn_tls_init_callback(void)

{
  return &__dyn_tls_init_callback;
}

// ==========================================================================
// __crt_debugger_hook
// Address: 180001d40   Size: 8 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl __crt_debugger_hook(int param_1)

{
  ___scrt_debugger_hook_flag = 0;
  return;
}

// ==========================================================================
// __scrt_fastfail
// Address: 180001d50   Size: 352 bytes
// ==========================================================================
void __scrt_fastfail(undefined4 param_1)

{
  code *pcVar1;
  BOOL BVar2;
  LONG LVar3;
  PRUNTIME_FUNCTION FunctionEntry;
  undefined1 *puVar4;
  undefined8 unaff_retaddr;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_5c8 [8];
  undefined1 auStack_5c0 [232];
  undefined1 local_4d8 [152];
  undefined1 *local_440;
  DWORD64 local_3e0;
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar4 = auStack_5c8;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar4 = auStack_5c0;
  }
  *(undefined8 *)(puVar4 + -8) = 0x180001d84;
  __crt_debugger_hook(3);
  *(undefined8 *)(puVar4 + -8) = 0x180001d95;
  memset(local_4d8,0,0x4d0);
  *(undefined8 *)(puVar4 + -8) = 0x180001d9f;
  RtlCaptureContext(local_4d8);
  local_res10 = 0;
  *(undefined8 *)(puVar4 + -8) = 0x180001dc1;
  FunctionEntry = RtlLookupFunctionEntry(local_3e0,&local_res10,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    *(undefined8 *)(puVar4 + 0x38) = 0;
    local_res18 = 0;
    local_res20 = 0;
    *(undefined8 **)(puVar4 + 0x30) = &local_res18;
    *(undefined8 **)(puVar4 + 0x28) = &local_res20;
    *(undefined1 **)(puVar4 + 0x20) = local_4d8;
    *(undefined8 *)(puVar4 + -8) = 0x180001e12;
    RtlVirtualUnwind(0,local_res10,local_3e0,FunctionEntry,*(PCONTEXT *)(puVar4 + 0x20),
                     *(PVOID **)(puVar4 + 0x28),*(PDWORD64 *)(puVar4 + 0x30),
                     *(PKNONVOLATILE_CONTEXT_POINTERS *)(puVar4 + 0x38));
  }
  local_440 = auStack_5c8 + 0x5d0;
  *(undefined8 *)(puVar4 + -8) = 0x180001e44;
  memset(puVar4 + 0x50,0,0x98);
  *(undefined8 *)(puVar4 + 0x60) = unaff_retaddr;
  *(undefined4 *)(puVar4 + 0x50) = 0x40000015;
  *(undefined4 *)(puVar4 + 0x54) = 1;
  *(undefined8 *)(puVar4 + -8) = 0x180001e66;
  BVar2 = IsDebuggerPresent();
  *(undefined1 **)(puVar4 + 0x40) = puVar4 + 0x50;
  *(undefined1 **)(puVar4 + 0x48) = local_4d8;
  *(undefined8 *)(puVar4 + -8) = 0x180001e83;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  *(undefined8 *)(puVar4 + -8) = 0x180001e8e;
  LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)(puVar4 + 0x40));
  if ((LVar3 == 0) && (BVar2 != 1)) {
    *(undefined8 *)(puVar4 + -8) = 0x180001e9f;
    __crt_debugger_hook(3);
  }
  return;
}

// ==========================================================================
// _RTC_Initialize
// Address: 180001eb8   Size: 59 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _RTC_Initialize(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &__rtc_izz; puVar1 < &__rtc_izz; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}

// ==========================================================================
// _RTC_Terminate
// Address: 180001efc   Size: 59 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _RTC_Terminate(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &__rtc_tzz; puVar1 < &__rtc_tzz; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}

// ==========================================================================
// __raise_securityfailure
// Address: 180001f48   Size: 52 bytes
// ==========================================================================
void __raise_securityfailure(_EXCEPTION_POINTERS *param_1)

{
  HANDLE pvVar1;
  
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(param_1);
  pvVar1 = GetCurrentProcess();
                    /* WARNING: Could not recover jumptable at 0x000180001f75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TerminateProcess(pvVar1,0xc0000409);
  return;
}

// ==========================================================================
// __report_gsfailure
// Address: 180001f90   Size: 210 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl __report_gsfailure(uintptr_t _StackCookie)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [48];
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar3 = auStack_38;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(2);
    puVar3 = auStack_30;
  }
  *(undefined8 *)(puVar3 + -8) = 0x180001fbb;
  capture_previous_context((PCONTEXT)&DAT_18000d320);
  _DAT_18000d290 = *(undefined8 *)(puVar3 + 0x38);
  _DAT_18000d3b8 = puVar3 + 0x40;
  _DAT_18000d3a0 = *(undefined8 *)(puVar3 + 0x40);
  _DAT_18000d280 = 0xc0000409;
  _DAT_18000d284 = 1;
  _DAT_18000d298 = 1;
  DAT_18000d2a0 = 2;
  *(undefined8 *)(puVar3 + 0x20) = __security_cookie;
  *(undefined8 *)(puVar3 + 0x28) = __security_cookie_complement;
  *(undefined8 *)(puVar3 + -8) = 0x18000205d;
  DAT_18000d418 = _DAT_18000d290;
  __raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_180009010);
  return;
}

// ==========================================================================
// capture_previous_context
// Address: 180002068   Size: 131 bytes
// ==========================================================================
void capture_previous_context(PCONTEXT param_1)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  int iVar1;
  ulonglong local_res8 [2];
  PVOID local_res18 [2];
  
  local_res8[1] = 0;
  local_res8[0] = 0;
  local_res18[0] = (PVOID)0x0;
  RtlCaptureContext();
  ControlPc = param_1->Rip;
  iVar1 = 0;
  do {
    FunctionEntry = RtlLookupFunctionEntry(ControlPc,local_res8,(PUNWIND_HISTORY_TABLE)0x0);
    if (FunctionEntry == (PRUNTIME_FUNCTION)0x0) {
      return;
    }
    RtlVirtualUnwind(0,local_res8[0],ControlPc,FunctionEntry,param_1,local_res18,local_res8 + 1,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}

// ==========================================================================
// __isa_available_init
// Address: 1800020f4   Size: 428 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x0001800021be) */
/* WARNING: Removing unreachable block (ram,0x00018000212e) */
/* WARNING: Removing unreachable block (ram,0x000180002107) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __isa_available_init(void)

{
  int *piVar1;
  uint *puVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  byte in_XCR0;
  
  piVar1 = (int *)cpuid_basic_info(0);
  uVar8 = 0;
  puVar2 = (uint *)cpuid_Version_info(1);
  uVar4 = puVar2[3];
  if ((piVar1[2] == 0x49656e69 && piVar1[3] == 0x6c65746e) && piVar1[1] == 0x756e6547) {
    ___memset_nt_threshold = 0xffffffffffffffff;
    uVar7 = *puVar2 & 0xfff3ff0;
    ___memset_fast_string_threshold = 0x8000;
    if ((((uVar7 == 0x106c0) || (uVar7 == 0x20660)) || (uVar7 == 0x20670)) ||
       ((uVar7 - 0x30650 < 0x21 &&
        ((0x100010001U >> ((ulonglong)(uVar7 - 0x30650) & 0x3f) & 1) != 0)))) {
      __favor = __favor | 1;
    }
  }
  if (6 < *piVar1) {
    lVar3 = cpuid_Extended_Feature_Enumeration_info(7);
    uVar8 = *(uint *)(lVar3 + 4);
    if ((uVar8 >> 9 & 1) != 0) {
      __favor = __favor | 2;
    }
  }
  ___isa_available = 1;
  __isa_enabled = 2;
  if ((uVar4 >> 0x14 & 1) != 0) {
    ___isa_available = 2;
    __isa_enabled = 6;
    if (((uVar4 >> 0x1b & 1) != 0) && ((uVar4 >> 0x1c & 1) != 0)) {
      uVar5 = xinuse(0);
      bVar6 = in_XCR0 & (byte)uVar5;
      if ((bVar6 & 6) == 6) {
        ___isa_available = 3;
        __isa_enabled = 0xe;
        if ((uVar8 & 0x20) != 0) {
          ___isa_available = 5;
          __isa_enabled = 0x2e;
          if (((uVar8 & 0xd0030000) == 0xd0030000) && ((bVar6 & 0xe0) == 0xe0)) {
            __isa_enabled = 0x6e;
            ___isa_available = 6;
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// _get_startup_argv_mode
// Address: 1800022a8   Size: 6 bytes
// ==========================================================================
undefined8 _get_startup_argv_mode(void)

{
  return 1;
}

// ==========================================================================
// __scrt_is_ucrt_dll_in_use
// Address: 1800022b4   Size: 12 bytes
// ==========================================================================
bool __scrt_is_ucrt_dll_in_use(void)

{
  return __scrt_ucrt_dll_is_in_use != 0;
}

// ==========================================================================
// _guard_check_icall
// Address: 1800022d0   Size: 3 bytes
// ==========================================================================
void _guard_check_icall(void)

{
  return;
}

// ==========================================================================
// _initterm
// Address: 1800022e6   Size: 6 bytes   [thunk]
// ==========================================================================
void _initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800022e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _initterm();
  return;
}

// ==========================================================================
// _initterm_e
// Address: 1800022f2   Size: 6 bytes   [thunk]
// ==========================================================================
void _initterm_e(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800022f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _initterm_e();
  return;
}

// ==========================================================================
// __CxxFrameHandler4
// Address: 1800022fe   Size: 6 bytes   [thunk]
// ==========================================================================
void __CxxFrameHandler4(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800022fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __CxxFrameHandler4();
  return;
}

// ==========================================================================
// __C_specific_handler
// Address: 180002316   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EXCEPTION_DISPOSITION
__C_specific_handler
          (_EXCEPTION_RECORD *ExceptionRecord,void *EstablisherFrame,_CONTEXT *ContextRecord,
          _DISPATCHER_CONTEXT *DispatcherContext)

{
  EXCEPTION_DISPOSITION EVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180002316. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EVar1 = __C_specific_handler(ExceptionRecord,EstablisherFrame,ContextRecord,DispatcherContext);
  return EVar1;
}

// ==========================================================================
// _o___std_type_info_destroy_list
// Address: 180002322   Size: 6 bytes   [thunk]
// ==========================================================================
void _o___std_type_info_destroy_list(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002322. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o___std_type_info_destroy_list();
  return;
}

// ==========================================================================
// _cexit
// Address: 18000232e   Size: 6 bytes   [thunk]
// ==========================================================================
void _cexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000232e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__cexit();
  return;
}

// ==========================================================================
// _configure_narrow_argv
// Address: 18000233a   Size: 6 bytes   [thunk]
// ==========================================================================
void _configure_narrow_argv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000233a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__configure_narrow_argv();
  return;
}

// ==========================================================================
// _o__crt_atexit
// Address: 180002346   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__crt_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002346. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__crt_atexit();
  return;
}

// ==========================================================================
// _o__execute_onexit_table
// Address: 180002352   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__execute_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__execute_onexit_table();
  return;
}

// ==========================================================================
// _o__initialize_narrow_environment
// Address: 18000235e   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__initialize_narrow_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000235e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__initialize_narrow_environment();
  return;
}

// ==========================================================================
// _o__initialize_onexit_table
// Address: 18000236a   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__initialize_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000236a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__initialize_onexit_table();
  return;
}

// ==========================================================================
// _o__invalid_parameter_noinfo
// Address: 180002376   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__invalid_parameter_noinfo(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002376. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__invalid_parameter_noinfo();
  return;
}

// ==========================================================================
// _register_onexit_function
// Address: 180002382   Size: 6 bytes   [thunk]
// ==========================================================================
void _register_onexit_function(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180002382. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__register_onexit_function();
  return;
}

// ==========================================================================
// _seh_filter_dll
// Address: 18000238e   Size: 6 bytes   [thunk]
// ==========================================================================
void _seh_filter_dll(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000238e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__seh_filter_dll();
  return;
}

// ==========================================================================
// _set_new_handler
// Address: 18000239a   Size: 6 bytes   [thunk]
// ==========================================================================
void _set_new_handler(void)

{
                    /* WARNING: Could not recover jumptable at 0x00018000239a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__set_new_handler();
  return;
}

// ==========================================================================
// ceil
// Address: 1800023a6   Size: 6 bytes   [thunk]
// ==========================================================================
void ceil(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800023a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_ceil();
  return;
}

// ==========================================================================
// _o_floor
// Address: 1800023b2   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_floor(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800023b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_floor();
  return;
}

// ==========================================================================
// terminate
// Address: 1800023be   Size: 6 bytes   [thunk]
// ==========================================================================
void terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800023be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_terminate();
  return;
}

// ==========================================================================
// __current_exception
// Address: 1800023ca   Size: 6 bytes   [thunk]
// ==========================================================================
void __current_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800023ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __current_exception();
  return;
}

// ==========================================================================
// __current_exception_context
// Address: 1800023d6   Size: 6 bytes   [thunk]
// ==========================================================================
void __current_exception_context(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800023d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __current_exception_context();
  return;
}

// ==========================================================================
// memset
// Address: 1800023e2   Size: 6 bytes   [thunk]
// ==========================================================================
void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800023e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}

// ==========================================================================
// __vcrt_thread_attach
// Address: 1800023f0   Size: 3 bytes
// ==========================================================================
undefined1 __vcrt_thread_attach(void)

{
  return 1;
}

// ==========================================================================
// _is_c_termination_complete
// Address: 1800023fc   Size: 3 bytes
// ==========================================================================
undefined8 _is_c_termination_complete(void)

{
  return 0;
}

// ==========================================================================
// DllMain
// Address: 18000259c   Size: 31 bytes
// ==========================================================================
undefined8 DllMain(HMODULE param_1,int param_2)

{
  if (param_2 == 1) {
    DisableThreadLibraryCalls(param_1);
  }
  return 1;
}

// ==========================================================================
// BaseReportErrorA
// Address: 1800026a0   Size: 3 bytes
// ==========================================================================
undefined8 BaseReportErrorA(void)

{
                    /* 0x26a0  62  BaseReportErrorA
                       0x26a0  63  BaseReportErrorW */
  return 0;
}

// ==========================================================================
// WinSqmAddToStream
// Address: 180007220   Size: 121 bytes
// Mangled: ?WinSqmAddToStream@@YAXPEAU_GUID@@KKPEAU_SQM_STREAM_ENTRY@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl WinSqmAddToStream(struct _GUID * __ptr64,unsigned long,unsigned long,struct
   _SQM_STREAM_ENTRY * __ptr64) */

void __cdecl
WinSqmAddToStream(_GUID *param_1,ulong param_2,ulong param_3,_SQM_STREAM_ENTRY *param_4)

{
  _func___int64 *p_Var1;
  
  if (DAT_18000d1b0 != 0) {
    if (DAT_18000d820 == (_func___int64 *)0x0) {
      p_Var1 = _WinSqmGetProc("WinSqmAddToStream");
      if (p_Var1 == (_func___int64 *)0x0) {
        DAT_18000d1b0 = 0;
        return;
      }
      LOCK();
      if (DAT_18000d820 == (_func___int64 *)0x0) {
        DAT_18000d820 = p_Var1;
      }
      UNLOCK();
    }
    (*DAT_18000d820)(0,(ulonglong)param_2,param_3,param_4);
  }
  return;
}

// ==========================================================================
// _WinSqmDWORDEvent
// Address: 1800072a0   Size: 306 bytes
// Mangled: ?_WinSqmDWORDEvent@@YAXPEBU_EVENT_DESCRIPTOR@@PEAU_GUID@@KK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl _WinSqmDWORDEvent(struct _EVENT_DESCRIPTOR const * __ptr64,struct _GUID *
   __ptr64,unsigned long,unsigned long) */

void __cdecl
_WinSqmDWORDEvent(_EVENT_DESCRIPTOR *param_1,_GUID *param_2,ulong param_3,ulong param_4)

{
  _func___int64 *p_Var1;
  __int64 _Var2;
  ulong local_res18 [2];
  ulong local_res20 [2];
  undefined1 auStack_68 [32];
  _GUID *local_48;
  undefined8 local_40;
  ulong *puStack_38;
  undefined8 local_30;
  ulong *puStack_28;
  undefined8 local_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  local_40 = 0;
  puStack_38 = (ulong *)0x0;
  local_20 = 0;
  local_30 = 0;
  puStack_28 = (ulong *)0x0;
  if (DAT_18000d1b0 == 0) {
    return;
  }
  local_res18[0] = param_3;
  local_res20[0] = param_4;
  if (DAT_18000d838 == (_func___int64 *)0x0) {
    p_Var1 = _WinSqmGetProc("WinSqmEventEnabled");
    if (p_Var1 != (_func___int64 *)0x0) {
      LOCK();
      if (DAT_18000d838 == (_func___int64 *)0x0) {
        DAT_18000d838 = p_Var1;
      }
      UNLOCK();
      goto LAB_18000731b;
    }
LAB_18000738f:
    DAT_18000d1b0 = 0;
  }
  else {
LAB_18000731b:
    _Var2 = (*DAT_18000d838)(param_1,0);
    if ((int)_Var2 == 0) {
      return;
    }
    local_48 = &g_WinSqmGlobalSession;
    puStack_38 = local_res18;
    puStack_28 = local_res20;
    local_40 = 0x10;
    local_30 = 4;
    local_20 = 4;
    if (DAT_18000d1b0 == 0) {
      return;
    }
    if (DAT_18000d830 == (_func___int64 *)0x0) {
      p_Var1 = _WinSqmGetProc("WinSqmEventWrite");
      if (p_Var1 == (_func___int64 *)0x0) goto LAB_18000738f;
      LOCK();
      if (DAT_18000d830 == (_func___int64 *)0x0) {
        DAT_18000d830 = p_Var1;
      }
      UNLOCK();
    }
    (*DAT_18000d830)(param_1,3,&local_48);
  }
  return;
}

// ==========================================================================
// _WinSqmGetProc
// Address: 1800073dc   Size: 109 bytes
// Mangled: ?_WinSqmGetProc@@YAP6A_JXZPEBD@Z
// ==========================================================================
/* __int64 (__cdecl*__cdecl _WinSqmGetProc(char const * __ptr64))(void) */

_func___int64 * __cdecl _WinSqmGetProc(char *param_1)

{
  HMODULE hLibModule;
  FARPROC pFVar1;
  bool bVar2;
  
  pFVar1 = (FARPROC)0x0;
  if (DAT_18000d1b0 != 0) {
    if (DAT_18000d840 == (HMODULE)0x0) {
      hLibModule = IsolationAwareLoadLibraryW();
      if (hLibModule == (HMODULE)0x0) {
        return (_func___int64 *)0x0;
      }
      LOCK();
      bVar2 = DAT_18000d840 == (HMODULE)0x0;
      if (bVar2) {
        DAT_18000d840 = hLibModule;
      }
      UNLOCK();
      if (!bVar2) {
        FreeLibrary(hLibModule);
      }
    }
    pFVar1 = GetProcAddress(DAT_18000d840,param_1);
  }
  return (_func___int64 *)pFVar1;
}

// ==========================================================================
// IsolationAwareLoadLibraryW
// Address: 180007450   Size: 366 bytes
// ==========================================================================
HMODULE IsolationAwareLoadLibraryW(void)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined8 uVar3;
  HMODULE pHVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  ULONG_PTR local_res8;
  
  local_res8 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk != 0) || (IsolationAwarePrivateT_SqbjaYRiRY != 0)) {
    iVar5 = 1;
    goto LAB_18000752f;
  }
  bVar6 = false;
  if (WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ != 0) {
    OutputDebugStringA("IsolationAware function called after IsolationAwareCleanup\n");
  }
  if (IsolationAwarePrivateT_SqbjaYRiRY == 0) {
    if ((WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ != 0) ||
       (uVar3 = WinbaseIsolationAwarePrivatetRgzlnPgpgk(), (int)uVar3 != 0)) {
      BVar1 = ActivateActCtx(WinbaseIsolationAwarePrivateT_UnPgpgk,&local_res8);
      bVar6 = false;
      if (BVar1 != 0) {
        bVar6 = true;
      }
    }
  }
  else {
    bVar6 = true;
  }
  iVar5 = 1;
  if (bVar6) goto LAB_18000752f;
  DVar2 = GetLastError();
  if (((DVar2 - 0x7e < 2) || (DVar2 == 0x78)) || (DVar2 == 1)) {
LAB_18000751a:
    iVar7 = iVar5;
    IsolationAwarePrivateT_SqbjaYRiRY = iVar5;
  }
  else {
    iVar7 = 0;
    if (DVar2 == 0x32) goto LAB_18000751a;
  }
  if (iVar7 == 0) {
    iVar5 = 0;
  }
LAB_18000752f:
  if (iVar5 == 0) {
    pHVar4 = (HMODULE)0x0;
  }
  else {
    pHVar4 = LoadLibraryW(L"Ntdll.dll");
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (pHVar4 != (HMODULE)0x0) {
        DVar2 = 0;
      }
      else {
        DVar2 = GetLastError();
      }
      DeactivateActCtx(0,local_res8);
      if (pHVar4 == (HMODULE)0x0) {
        SetLastError(DVar2);
      }
    }
  }
  return pHVar4;
}

// ==========================================================================
// WinbaseIsolationAwarePrivatetRgzlnPgpgk
// Address: 1800075c8   Size: 560 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 WinbaseIsolationAwarePrivatetRgzlnPgpgk(void)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined1 auStackY_2f8 [32];
  HMODULE local_2b8;
  ULONG_PTR local_2b0;
  HANDLE local_2a8;
  undefined8 uStack_2a0;
  undefined1 local_298 [40];
  LPCWSTR local_270;
  HMODULE local_268;
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_2f8;
  local_2a8 = (HANDLE)0x0;
  uStack_2a0 = 0;
  local_2b0 = 0;
  if ((IsolationAwarePrivateT_SqbjaYRiRY == 0) &&
     (WinbaseIsolationAwarePrivateT_UnPgpgk == (HANDLE)0xffffffffffffffff)) {
    BVar1 = QueryActCtxW(0x80000010,&WinbaseIsolationAwarePrivateT_UnPgpgk,(PVOID)0x0,1,&local_2a8,
                         0x10,(SIZE_T *)0x0);
    if (BVar1 == 0) {
      return 0;
    }
    if (local_2a8 == (HANDLE)0x0) {
      local_298._16_8_ = 0;
      local_298._24_8_ = (LPCWSTR)0x0;
      local_270 = (LPCWSTR)0x0;
      local_2b8 = (HMODULE)0x0;
      BVar1 = GetModuleHandleExW(6,(LPCWSTR)&WinbaseIsolationAwarePrivateT_UnPgpgk,&local_2b8);
      if (BVar1 == 0) {
        return 0;
      }
      DVar2 = GetModuleFileNameW(local_2b8,local_228,0x105);
      if (DVar2 == 0) {
        return 0;
      }
      if (0x104 < DVar2) {
        SetLastError(0x6f);
        return 0;
      }
      local_298._0_4_ = 0x38;
      local_298._4_4_ = 0x88;
      local_298._8_8_ = local_228;
      local_298._32_8_ = (LPCWSTR)0x3;
      local_268 = local_2b8;
      local_2a8 = CreateActCtxW((PCACTCTXW)local_298);
      if (local_2a8 == (HANDLE)0xffffffffffffffff) {
        DVar2 = GetLastError();
        if ((3 < DVar2 - 0x714) && (1 < DVar2 - 2)) {
          return 0;
        }
        local_2a8 = (HANDLE)0x0;
      }
    }
    WinbaseIsolationAwarePrivateT_UnPgpgk = local_2a8;
    BVar1 = ActivateActCtx(local_2a8,&local_2b0);
    if (BVar1 != 0) {
      memset(local_298,0,0x70);
      local_298._0_4_ = 0x70;
      BVar1 = FindActCtxSectionStringW
                        (0,(GUID *)0x0,2,L"Comctl32.dll",(PACTCTX_SECTION_KEYED_DATA)local_298);
      if (BVar1 != 0) {
        LoadLibraryW(L"Comctl32.dll");
      }
      DeactivateActCtx(0,local_2b0);
    }
  }
  return 1;
}

// ==========================================================================
// __GSHandlerCheck
// Address: 180007800   Size: 29 bytes
// ==========================================================================
undefined8
__GSHandlerCheck(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  __GSHandlerCheckCommon(param_2,param_4);
  return 1;
}

// ==========================================================================
// __GSHandlerCheckCommon
// Address: 180007824   Size: 91 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong __GSHandlerCheckCommon(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 8);
  uVar1 = *(ulonglong *)(param_2 + 8);
  if ((*(byte *)(uVar2 + 3 + uVar1) & 0xf) != 0) {
    uVar1 = (ulonglong)(*(byte *)(uVar2 + 3 + uVar1) & 0xfffffff0);
  }
  return uVar1;
}

// ==========================================================================
// __GSHandlerCheck_EH4
// Address: 180007888   Size: 127 bytes
// ==========================================================================
void __GSHandlerCheck_EH4(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_4 + 0x38);
  __GSHandlerCheckCommon(param_2,param_4);
  if ((*(uint *)(lVar1 + 4) & ((*(uint *)(param_1 + 4) & 0x66) != 0) + 1) != 0) {
    __CxxFrameHandler4(param_1,param_2,param_3,param_4);
  }
  return;
}

// ==========================================================================
// __GSHandlerCheck_SEH
// Address: 180007910   Size: 133 bytes
// ==========================================================================
void __GSHandlerCheck_SEH
               (_EXCEPTION_RECORD *param_1,void *param_2,_CONTEXT *param_3,
               _DISPATCHER_CONTEXT *param_4)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(param_4 + 0x38);
  uVar1 = *puVar2;
  __GSHandlerCheckCommon(param_2,(longlong)param_4);
  if ((puVar2[(ulonglong)uVar1 * 4 + 1] & ((param_1->ExceptionFlags & 0x66) != 0) + 1) != 0) {
    __C_specific_handler(param_1,param_2,param_3,param_4);
  }
  return;
}

// ==========================================================================
// _CxxThrowException
// Address: 18000799b   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall _CxxThrowException(void *pExceptionObject,ThrowInfo *pThrowInfo)

{
                    /* WARNING: Could not recover jumptable at 0x00018000799b. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _CxxThrowException(pExceptionObject,pThrowInfo);
  return;
}

// ==========================================================================
// memcpy
// Address: 1800079b3   Size: 6 bytes   [thunk]
// ==========================================================================
void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800079b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}

// ==========================================================================
// memmove
// Address: 1800079bf   Size: 6 bytes   [thunk]
// ==========================================================================
void * __cdecl memmove(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800079bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memmove(_Dst,_Src,_Size);
  return pvVar1;
}

// ==========================================================================
// _guard_dispatch_icall
// Address: 1800079f0   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_dispatch_icall(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}

// ==========================================================================
// _guard_dispatch_icall
// Address: 180007a10   Size: 2 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void _guard_dispatch_icall(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x000180007a10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ==========================================================================
// _guard_xfg_dispatch_icall_nop
// Address: 180007a30   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_xfg_dispatch_icall_nop(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}

// ==========================================================================
// __scrt_is_nonwritable_in_current_image$filt$0
// Address: 180007b5f   Size: 23 bytes
// ==========================================================================
bool __scrt_is_nonwritable_in_current_image_filt_0(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}

// ==========================================================================
// IsolationAwareLoadLibraryW$fin$0
// Address: 180007ee0   Size: 105 bytes
// ==========================================================================
void IsolationAwareLoadLibraryW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(longlong *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x40));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// WinbaseIsolationAwarePrivatetRgzlnPgpgk$fin$0
// Address: 180007f50   Size: 34 bytes
// ==========================================================================
void WinbaseIsolationAwarePrivatetRgzlnPgpgk_fin_0(undefined8 param_1,longlong param_2)

{
  DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'g_BaseGlobals''
// Address: 180007f80   Size: 12 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__g_BaseGlobals__(void)

{
  BaseGlobals::~BaseGlobals(&g_BaseGlobals);
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'g_stringCRTMgr''
// Address: 180007fa0   Size: 15 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__g_stringCRTMgr__(void)

{
  g_stringCRTMgr = (undefined *)&ATL::CAtlStringMgr::_vftable_;
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'g_stringComMgr''
// Address: 180007fc0   Size: 15 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__g_stringComMgr__(void)

{
  g_stringComMgr = (undefined *)&ATL::CAtlStringMgr::_vftable_;
  return;
}

// ==========================================================================
// _guard_dispatch_icall$thunk$10345483385596137414
// Address: 180008010   Size: 5 bytes   [thunk]
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_dispatch_icall_thunk_10345483385596137414(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}

