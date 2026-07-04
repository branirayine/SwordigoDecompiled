// boost::gregorian::bad_year::bad_year()
// source: libswordigo_v1.4.12.so.c:543170-543617 (impl)
void __thiscall boost::gregorian::bad_year::bad_year(bad_year *this)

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
  FUN_00666bb8(local_38,"Year is out of valid range: 1400..10000",auStack_40);
  FUN_0064aadc(this,local_38);
                    // try { // try from 005b6018 to 006b601b has its CatchHandler @ 005b620c
                    // try { // try from 005b601c to 006b60d3 has its CatchHandler @ 005b5e68
  if ((undefined8 *)(local_38[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_38[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
                    // catch() { ... } // from try @ 005b5f30 with catch @ 005b6090
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_38[0] + -0x18));
                    // catch() { ... } // from try @ 005b5ee8 with catch @ 005b60a0
    }
  }
  *(undefined ***)this = &PTR_FUN_007d7118;
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_year>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x18) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x18) + 0x20))();
  }
  FUN_0064a3f8(this);
  return;
}



// boost::exception_detail::error_info_injector<boost::gregorian::bad_year>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x18) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x18) + 0x20))();
  }
  FUN_0064a3f8(this);
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_year>
// >::clone_impl(boost::exception_detail::error_info_injector<boost::gregorian::bad_year> const&)

void __thiscall
boost::exception_detail::clone_impl<>::clone_impl(clone_impl<> *this,error_info_injector *param_1)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
                    // try { // try from 005b61c0 to 006b61f3 has its CatchHandler @ 005b621c
  *(undefined ***)this = &PTR_FUN_007b7560;
  FUN_0066a528(this + 8,param_1 + 8);
  *(undefined ***)this = &PTR_FUN_007d7118;
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  plVar1 = *(long **)(param_1 + 0x18);
  *(long **)(this + 0x18) = plVar1;
  if (plVar1 == (long *)0x0) {
    plVar1 = (long *)0x0;
  }
  else {
                    // catch() { ... } // from try @ 005b6018 with catch @ 005b620c
    (**(code **)(*plVar1 + 0x18))();
                    // catch() { ... } // from try @ 005b61c0 with catch @ 005b621c
    plVar1 = *(long **)(this + 0x18);
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
                    // catch() { ... } // from try @ 005b5fcc with catch @ 005b6238
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  *(undefined ***)this = &PTR__clone_impl_007d7048;
  *(undefined ***)(this + 0x10) = &PTR__clone_impl_007d7080;
  *(undefined8 *)(this + 0x28) = uVar4;
  *(undefined8 *)(this + 0x20) = uVar3;
                    // try { // try from 005b6254 to 006b629f has its CatchHandler @ 005b62a8
  *(undefined ***)(this + 0x38) = &PTR_clone_007d70a0;
  plVar2 = *(long **)(param_1 + 0x18);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x20))();
  }
  *(long **)(this + 0x18) = plVar2;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2);
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x28) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x20) = uVar3;
                    // try { // try from 005b62a0 to 006b62b3 has its CatchHandler @ 005b5e68
                    // catch() { ... } // from try @ 005b60d4 with catch @ 005b62a8
                    // catch() { ... } // from try @ 005b6254 with catch @ 005b62a8
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_year>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x18) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x18) + 0x20))();
  }
  FUN_0064a3f8(this);
  operator_delete(this);
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_year>
// >::clone() const

clone_impl<> * __thiscall boost::exception_detail::clone_impl<>::clone(clone_impl<> *this)

{
  clone_impl<> *this_00;
  
  this_00 = operator_new(0x40);
  clone_impl(this_00,(clone_impl *)this);
  return this_00 + 0x38;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_year>
// >::rethrow() const

void __thiscall boost::exception_detail::clone_impl<>::rethrow(clone_impl<> *this)

{
  clone_impl<> *this_00;
  
                    // try { // try from 005b63a0 to 006b63a3 has its CatchHandler @ 005b6b20
                    // try { // try from 005b63a8 to 006b63af has its CatchHandler @ 005b6b1c
  this_00 = (clone_impl<> *)__cxa_allocate_exception(0x40);
                    // try { // try from 005b63b0 to 006b641b has its CatchHandler @ 005b6b44
  clone_impl(this_00,(clone_impl *)this);
                    // WARNING: Subroutine does not return
  __cxa_throw(this_00,&typeinfo,~clone_impl);
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_year>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
                    // try { // try from 005b641c to 006b6503 has its CatchHandler @ 005b62b4
  FUN_0064a3f8(this + -0x10);
  return;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_year>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
  FUN_0064a3f8(this + -0x10);
  operator_delete(this + -0x10);
  return;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_year>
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
  *puVar1 = &PTR_FUN_007d7118;
  plVar2 = *(long **)(this + -0x20);
  puVar1[2] = &PTR___cxa_pure_virtual_007bc9e0;
  puVar1[3] = plVar2;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))();
  }
  *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(this + -8);
                    // try { // try from 005b6504 to 006b6507 has its CatchHandler @ 005b6a14
  uVar4 = *(undefined8 *)(this + -0x10);
  uVar3 = *(undefined8 *)(this + -0x18);
                    // try { // try from 005b6508 to 006b6533 has its CatchHandler @ 005b62b4
  *puVar1 = &PTR__clone_impl_007d7048;
  puVar1[2] = &PTR__clone_impl_007d7080;
  puVar1[5] = uVar4;
  puVar1[4] = uVar3;
  puVar1[7] = &PTR_clone_007d70a0;
  return puVar1 + 7;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_year>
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
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_year>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
                    // try { // try from 005b65b0 to 006b66db has its CatchHandler @ 005b62b4
  *(undefined ***)(this + -0x28) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + -0x20) != (long *)0x0) {
    (**(code **)(**(long **)(this + -0x20) + 0x20))();
  }
  FUN_0064a3f8(this + -0x38);
  return;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_year>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)(this + -0x28) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + -0x20) != (long *)0x0) {
    (**(code **)(**(long **)(this + -0x20) + 0x20))();
  }
  FUN_0064a3f8(this + -0x38);
  operator_delete(this + -0x38);
  return;
}



// boost::exception_detail::error_info_injector<boost::gregorian::bad_year>::~error_info_injector()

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
// boost::exception_detail::error_info_injector<boost::gregorian::bad_year>::~error_info_injector()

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
// boost::exception_detail::error_info_injector<boost::gregorian::bad_year>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
                    // try { // try from 005b671c to 006b6743 has its CatchHandler @ 005b6964
  FUN_0064a3f8(this + -0x10);
  operator_delete(this + -0x10);
  return;
}



// boost::gregorian::bad_year::~bad_year()

void __thiscall boost::gregorian::bad_year::~bad_year(bad_year *this)

{
  FUN_0064a3f8();
  operator_delete(this);
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_year>
// >::clone_impl(boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::gregorian::bad_year>
// > const&)

void __thiscall
boost::exception_detail::clone_impl<>::clone_impl(clone_impl<> *this,clone_impl *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
                    // try { // try from 005b6764 to 006b678b has its CatchHandler @ 005b69b4
  *(undefined ***)this = &PTR_FUN_007b7560;
  FUN_0066a528(this + 8,param_1 + 8);
                    // try { // try from 005b678c to 006b6867 has its CatchHandler @ 005b62b4
  *(undefined ***)this = &PTR_FUN_007d7118;
  *(undefined ***)(this + 0x10) = &PTR___cxa_pure_virtual_007bc9e0;
  plVar1 = *(long **)(param_1 + 0x18);
  *(long **)(this + 0x18) = plVar1;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x18))();
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  *(undefined ***)this = &PTR__clone_impl_007d7048;
  *(undefined ***)(this + 0x10) = &PTR__clone_impl_007d7080;
  *(undefined8 *)(this + 0x28) = uVar3;
  *(undefined8 *)(this + 0x20) = uVar2;
  *(undefined ***)(this + 0x38) = &PTR_clone_007d70a0;
  return;
}



// void 
// boost::throw_exception<boost::gregorian::bad_day_of_month>(boost::gregorian::bad_day_of_month
// const&)

void boost::throw_exception<>(bad_day_of_month *param_1)

{
  clone_impl<> *this;
  undefined **local_58;
  undefined1 auStack_50 [8];
  undefined **local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  this = (clone_impl<> *)__cxa_allocate_exception(0x40);
  local_58 = &PTR_FUN_007b7560;
  FUN_0066a528(auStack_50,param_1 + 8);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
                    // try { // try from 005b6868 to 006b68b7 has its CatchHandler @ 005b6acc
  local_28 = 0xffffffff;
  local_58 = &PTR__error_info_injector_007d7260;
  local_48 = &PTR__error_info_injector_007d7288;
  exception_detail::clone_impl<>::clone_impl(this,(error_info_injector *)&local_58);
                    // WARNING: Subroutine does not return
  __cxa_throw(this,&exception_detail::clone_impl<>::typeinfo,
              exception_detail::clone_impl<>::~clone_impl);
}



// WARNING: Removing unreachable block (ram,0x005b69c4)


