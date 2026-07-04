// boost::gregorian::bad_day_of_month::bad_day_of_month()
// source: libswordigo_v1.4.12.so.c:543620-544171 (impl)
void __thiscall boost::gregorian::bad_day_of_month::bad_day_of_month(bad_day_of_month *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_40 [8];
  long local_38 [2];
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_38,"Day of month value is out of range 1..31",auStack_40);
  FUN_0064aadc(this,local_38);
                    // catch() { ... } // from try @ 005b671c with catch @ 005b6964
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar1 = *piVar5;
                    // catch() { ... } // from try @ 005b66dc with catch @ 005b69b4
                    // catch() { ... } // from try @ 005b6764 with catch @ 005b69b4
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_38[0] + -0x18));
    }
  }
  *(undefined ***)this = &PTR_FUN_007d72a8;
                    // try { // try from 005b6988 to 006b69fb has its CatchHandler @ 005b6bec
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // try { // try from 005b6a88 to 006b6b17 has its CatchHandler @ 005b6bec
    (**(code **)(**(long **)(this + 0x18) + 0x20))();
  }
  FUN_0064a3f8(this);
  return;
}



// boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x18) != (long *)0x0) {
                    // catch() { ... } // from try @ 005b6868 with catch @ 005b6acc
    (**(code **)(**(long **)(this + 0x18) + 0x20))();
  }
  FUN_0064a3f8(this);
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>
// >::clone_impl(boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>
// const&)

void __thiscall
boost::exception_detail::clone_impl<>::clone_impl(clone_impl<> *this,error_info_injector *param_1)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
                    // try { // try from 005b6b18 to 006b6ba3 has its CatchHandler @ 005b62b4
  *(undefined ***)this = &PTR_FUN_007b7560;
                    // catch() { ... } // from try @ 005b63a8 with catch @ 005b6b1c
  FUN_0066a528(this + 8,param_1 + 8);
                    // catch() { ... } // from try @ 005b63a0 with catch @ 005b6b20
                    // catch() { ... } // from try @ 005b6384 with catch @ 005b6b30
  *(undefined ***)this = &PTR_FUN_007d72a8;
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  plVar1 = *(long **)(param_1 + 0x18);
                    // catch() { ... } // from try @ 005b63b0 with catch @ 005b6b44
  *(long **)(this + 0x18) = plVar1;
  if (plVar1 == (long *)0x0) {
    plVar1 = (long *)0x0;
  }
  else {
    (**(code **)(*plVar1 + 0x18))();
    plVar1 = *(long **)(this + 0x18);
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  *(undefined ***)this = &PTR__clone_impl_007d71d8;
  *(undefined ***)(this + 0x10) = &PTR__clone_impl_007d7210;
  *(undefined8 *)(this + 0x28) = uVar4;
  *(undefined8 *)(this + 0x20) = uVar3;
  *(undefined ***)(this + 0x38) = &PTR_clone_007d7230;
  plVar2 = *(long **)(param_1 + 0x18);
  if (plVar1 != (long *)0x0) {
                    // try { // try from 005b6ba4 to 006b6bcb has its CatchHandler @ 005b6bec
    (**(code **)(*plVar1 + 0x20))();
  }
  *(long **)(this + 0x18) = plVar2;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2);
  }
                    // try { // try from 005b6bcc to 006b6bef has its CatchHandler @ 005b62b4
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x20) = uVar3;
                    // catch() { ... } // from try @ 005b6988 with catch @ 005b6bec
                    // catch() { ... } // from try @ 005b6a88 with catch @ 005b6bec
                    // catch() { ... } // from try @ 005b6ba4 with catch @ 005b6bec
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x18) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x18) + 0x20))();
  }
  FUN_0064a3f8(this);
                    // catch() { ... } // from try @ 005b6c1c with catch @ 005b6c80
  operator_delete(this);
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>
// >::clone() const

clone_impl<> * __thiscall boost::exception_detail::clone_impl<>::clone(clone_impl<> *this)

{
  clone_impl<> *this_00;
  
                    // try { // try from 005b6c90 to 006b6c93 has its CatchHandler @ 005b6d08
  this_00 = operator_new(0x40);
  clone_impl(this_00,(clone_impl *)this);
  return this_00 + 0x38;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>
// >::rethrow() const

void __thiscall boost::exception_detail::clone_impl<>::rethrow(clone_impl<> *this)

{
  clone_impl<> *this_00;
  
                    // try { // try from 005b6ce4 to 006b6ce7 has its CatchHandler @ 005b6d00
  this_00 = (clone_impl<> *)__cxa_allocate_exception(0x40);
  clone_impl(this_00,(clone_impl *)this);
                    // catch() { ... } // from try @ 005b6ce4 with catch @ 005b6d00
                    // catch() { ... } // from try @ 005b6c90 with catch @ 005b6d08
                    // WARNING: Subroutine does not return
  __cxa_throw(this_00,&typeinfo,~clone_impl);
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
                    // try { // try from 005b6d60 to 006b6d63 has its CatchHandler @ 005b6d84
                    // try { // try from 005b6d64 to 006b6d87 has its CatchHandler @ 005b6bf0
  FUN_0064a3f8(this + -0x10);
  return;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
                    // catch() { ... } // from try @ 005b6d60 with catch @ 005b6d84
                    // catch() { ... } // from try @ 005b6f6c with catch @ 005b6d88
                    // catch() { ... } // from try @ 005b70f0 with catch @ 005b6d88
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
  FUN_0064a3f8(this + -0x10);
  operator_delete(this + -0x10);
  return;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>
// >::clone() const

undefined8 * __thiscall boost::exception_detail::clone_impl<>::clone(clone_impl<> *this)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = operator_new(0x40);
  *puVar1 = &PTR_FUN_007b7560;
  FUN_0066a528(puVar1 + 1,this + -0x30);
  *puVar1 = &PTR_FUN_007d72a8;
  plVar2 = *(long **)(this + -0x20);
  puVar1[2] = &PTR___cxa_pure_virtual_007bc9e0;
  puVar1[3] = plVar2;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))();
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(this + -8);
  uVar4 = *(undefined8 *)(this + -0x10);
  uVar3 = *(undefined8 *)(this + -0x18);
  *puVar1 = &PTR__clone_impl_007d71d8;
  puVar1[2] = &PTR__clone_impl_007d7210;
  puVar1[5] = uVar4;
  puVar1[4] = uVar3;
  puVar1[7] = &PTR_clone_007d7230;
  return puVar1 + 7;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>
// >::rethrow() const

void __thiscall boost::exception_detail::clone_impl<>::rethrow(clone_impl<> *this)

{
  clone_impl<> *this_00;
  
  this_00 = (clone_impl<> *)__cxa_allocate_exception(0x40);
  clone_impl(this_00,(clone_impl *)(this + -0x38));
                    // WARNING: Subroutine does not return
  __cxa_throw(this_00,&typeinfo,~clone_impl);
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)(this + -0x28) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + -0x20) != (long *)0x0) {
    (**(code **)(**(long **)(this + -0x20) + 0x20))();
  }
  FUN_0064a3f8(this + -0x38);
  return;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
                    // try { // try from 005b6f44 to 006b6f6b has its CatchHandler @ 005b7028
  *(undefined ***)(this + -0x28) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + -0x20) != (long *)0x0) {
    (**(code **)(**(long **)(this + -0x20) + 0x20))();
  }
                    // try { // try from 005b6f6c to 006b70c7 has its CatchHandler @ 005b6d88
  FUN_0064a3f8(this + -0x38);
  operator_delete(this + -0x38);
  return;
}



// boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x18) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x18) + 0x20))();
  }
  FUN_0064a3f8(this);
  operator_delete(this);
  return;
}



// non-virtual thunk to
// boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
  FUN_0064a3f8(this + -0x10);
  return;
}



// non-virtual thunk to
// boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
                    // catch() { ... } // from try @ 005b6f44 with catch @ 005b7028
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
  FUN_0064a3f8(this + -0x10);
  operator_delete(this + -0x10);
  return;
}



// boost::gregorian::bad_day_of_month::~bad_day_of_month()

void __thiscall boost::gregorian::bad_day_of_month::~bad_day_of_month(bad_day_of_month *this)

{
  FUN_0064a3f8();
  operator_delete(this);
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>
// >::clone_impl(boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_day_of_month>
// > const&)

void __thiscall
boost::exception_detail::clone_impl<>::clone_impl(clone_impl<> *this,clone_impl *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
                    // catch() { ... } // from try @ 005b6e78 with catch @ 005b7098
                    // catch() { ... } // from try @ 005b6e88 with catch @ 005b70a4
  *(undefined ***)this = &PTR_FUN_007b7560;
  FUN_0066a528(this + 8,param_1 + 8);
                    // try { // try from 005b70c8 to 006b70ef has its CatchHandler @ 005b715c
  *(undefined ***)this = &PTR_FUN_007d72a8;
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  plVar1 = *(long **)(param_1 + 0x18);
  *(long **)(this + 0x18) = plVar1;
  if (plVar1 != (long *)0x0) {
                    // try { // try from 005b70f0 to 006b71cb has its CatchHandler @ 005b6d88
    (**(code **)(*plVar1 + 0x18))();
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  *(undefined ***)this = &PTR__clone_impl_007d71d8;
  *(undefined ***)(this + 0x10) = &PTR__clone_impl_007d7210;
  *(undefined8 *)(this + 0x28) = uVar3;
  *(undefined8 *)(this + 0x20) = uVar2;
  *(undefined ***)(this + 0x38) = &PTR_clone_007d7230;
  return;
}



// boost::detail::shared_count::shared_count<boost::random::mersenne_twister<unsigned int, 32, 624,
// 397, 31, 2567483615u, 11, 7, 2636928640u, 15, 4022730752u, 18, 3346425566u>
// >(boost::random::mersenne_twister<unsigned int, 32, 624, 397, 31, 2567483615u, 11, 7,
// 2636928640u, 15, 4022730752u, 18, 3346425566u>*)

void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,mersenne_twister *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d72d0;
  *(undefined8 **)this = puVar1;
  return;
}



// boost::detail::sp_counted_impl_p<boost::random::mersenne_twister<unsigned int, 32, 624, 397, 31,
// 2567483615u, 11, 7, 2636928640u, 15, 4022730752u, 18, 3346425566u> >::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<boost::random::mersenne_twister<unsigned int, 32, 624, 397, 31,
// 2567483615u, 11, 7, 2636928640u, 15, 4022730752u, 18, 3346425566u> >::dispose()

void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
    return;
  }
  return;
}



// boost::detail::sp_counted_impl_p<boost::random::mersenne_twister<unsigned int, 32, 624, 397, 31,
// 2567483615u, 11, 7, 2636928640u, 15, 4022730752u, 18, 3346425566u> >::get_deleter(std::type_info
// const&)

undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}



// void boost::random::mersenne_twister<unsigned int, 32, 624, 397, 31, 2567483615u, 11, 7,
// 2636928640u, 15, 4022730752u, 18,
// 3346425566u>::seed<boost::uuids::detail::generator_iterator<boost::uuids::detail::seed_rng>
// >(boost::uuids::detail::generator_iterator<boost::uuids::detail::seed_rng>&,
// boost::uuids::detail::generator_iterator<boost::uuids::detail::seed_rng>)

void boost::random::mersenne_twister<>::seed<>
               (long param_1,undefined8 *param_2,seed_rng *param_3,int param_4)

{
  long lVar1;
  bool bVar2;
  undefined8 uVar3;
  int iVar4;
  seed_rng *this;
  ulong uVar5;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [16];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar5 = 0;
  do {
    this = (seed_rng *)*param_2;
    if (this == param_3) {
      iVar4 = *(int *)(param_2 + 1);
      if (iVar4 == param_4) {
                    // try { // try from 005b72cc to 006b7347 has its CatchHandler @ 005b74e8
        *(undefined4 *)(param_1 + 0x1380) = 0x270;
        uVar3 = __cxa_allocate_exception(0x10);
        FUN_00666bb8(auStack_68,"mersenne_twister::seed",auStack_70);
        FUN_0064aa44(uVar3,auStack_68);
                    // WARNING: Subroutine does not return
        __cxa_throw(uVar3,&PTR_PTR_007dac50,FUN_0064a254);
      }
    }
    else {
      iVar4 = *(int *)(param_2 + 1);
    }
    *(int *)(param_1 + uVar5 * 4) = iVar4;
    iVar4 = *(int *)(this + 0x14);
    if (4 < iVar4) {
      uuids::detail::seed_rng::sha1_random_digest_(this);
      iVar4 = 0;
      *(undefined4 *)(this + 0x14) = 0;
    }
    *(int *)(this + 0x14) = iVar4 + 1;
    bVar2 = uVar5 < 0x26f;
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(this + (long)iVar4 * 4);
    uVar5 = uVar5 + 1;
  } while (bVar2);
  *(undefined4 *)(param_1 + 0x1380) = 0x270;
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    // try { // try from 005b72bc to 006b72c7 has its CatchHandler @ 005b74dc
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::uuids::detail::seed_rng::sha1_random_digest_()



