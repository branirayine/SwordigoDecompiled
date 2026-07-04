// void boost::throw_exception<boost::bad_function_call>(boost::bad_function_call const&)
// source: libswordigo_v1.4.12.so.c:94450-94475 (impl)
void boost::throw_exception<>(bad_function_call *param_1)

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
  local_58 = &PTR_FUN_007b7650;
  FUN_0066a528(auStack_50,param_1 + 8);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0xffffffff;
  local_58 = &PTR__error_info_injector_007bc970;
  local_48 = &PTR__error_info_injector_007bc998;
  exception_detail::clone_impl<>::clone_impl(this,(error_info_injector *)&local_58);
                    // WARNING: Subroutine does not return
  __cxa_throw(this,&exception_detail::clone_impl<>::typeinfo,
              exception_detail::clone_impl<>::~clone_impl);
}


// void boost::throw_exception<boost::bad_weak_ptr>(boost::bad_weak_ptr const&)
// source: libswordigo_v1.4.12.so.c:325571-326251 (impl)
void boost::throw_exception<>(bad_weak_ptr *param_1)

{
  clone_impl<> *this;
  undefined **local_60;
  undefined **ppuStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  this = (clone_impl<> *)__cxa_allocate_exception(0x38);
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0xffffffff;
  local_60 = &PTR__error_info_injector_007cc4a0;
  ppuStack_58 = &PTR__error_info_injector_007cc4c8;
                    // try { // try from 004682b0 to 005682bb has its CatchHandler @ 004686e8
  exception_detail::clone_impl<>::clone_impl(this,(error_info_injector *)&local_60);
                    // WARNING: Subroutine does not return
  __cxa_throw(this,&exception_detail::clone_impl<>::typeinfo,
              exception_detail::clone_impl<>::~clone_impl);
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_weak_ptr>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
                    // try { // try from 00468324 to 0056834b has its CatchHandler @ 0046882c
  *(undefined ***)(this + 8) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x10) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x10) + 0x20))();
  }
  std::exception::~exception((exception *)this);
  return;
}



// boost::exception_detail::error_info_injector<boost::bad_weak_ptr>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
                    // try { // try from 00468378 to 00568387 has its CatchHandler @ 004687f0
  *(undefined ***)(this + 8) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x10) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x10) + 0x20))();
  }
  std::exception::~exception((exception *)this);
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_weak_ptr>
// >::clone_impl(boost::exception_detail::error_info_injector<boost::bad_weak_ptr> const&)

void __thiscall
boost::exception_detail::clone_impl<>::clone_impl(clone_impl<> *this,error_info_injector *param_1)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *(undefined ***)(this + 8) = &PTR___cxa_pure_virtual_007bc9e0;
  *(undefined ***)this = &PTR__exception_007cc4e8;
                    // try { // try from 004683f0 to 005683fb has its CatchHandler @ 004685f8
  plVar1 = *(long **)(param_1 + 0x10);
  *(long **)(this + 0x10) = plVar1;
  if (plVar1 == (long *)0x0) {
    plVar1 = (long *)0x0;
  }
  else {
    (**(code **)(*plVar1 + 0x18))();
    plVar1 = *(long **)(this + 0x10);
  }
                    // try { // try from 0046841c to 00568443 has its CatchHandler @ 0046854c
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  *(undefined ***)(this + 8) = &PTR__clone_impl_007cc450;
  *(undefined ***)this = &PTR__clone_impl_007cc418;
  *(undefined8 *)(this + 0x20) = uVar4;
  *(undefined8 *)(this + 0x18) = uVar3;
  *(undefined ***)(this + 0x30) = &PTR_clone_007cc470;
  plVar2 = *(long **)(param_1 + 0x10);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x20))();
  }
  *(long **)(this + 0x10) = plVar2;
                    // try { // try from 00468464 to 0056848b has its CatchHandler @ 004687f0
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2);
  }
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
                    // try { // try from 0046848c to 00568573 has its CatchHandler @ 004681f0
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x18) = uVar3;
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_weak_ptr>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)(this + 8) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x10) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x10) + 0x20))();
  }
  std::exception::~exception((exception *)this);
  operator_delete(this);
  return;
}



// boost::bad_weak_ptr::what() const

char * boost::bad_weak_ptr::what(void)

{
  return "tr1::bad_weak_ptr";
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_weak_ptr>
// >::clone() const

undefined8 * __thiscall boost::exception_detail::clone_impl<>::clone(clone_impl<> *this)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
                    // catch() { ... } // from try @ 0046841c with catch @ 0046854c
  puVar1 = operator_new(0x38);
                    // try { // try from 00468574 to 0056859b has its CatchHandler @ 004685a0
  puVar1[1] = &PTR___cxa_pure_virtual_007bc9e0;
  *puVar1 = &PTR__exception_007cc4e8;
  plVar2 = *(long **)(this + 0x10);
  puVar1[2] = plVar2;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))();
  }
                    // catch() { ... } // from try @ 00468574 with catch @ 004685a0
                    // catch() { ... } // from try @ 004682dc with catch @ 004685a4
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(this + 0x28);
  uVar4 = *(undefined8 *)(this + 0x20);
  uVar3 = *(undefined8 *)(this + 0x18);
  puVar1[1] = &PTR__clone_impl_007cc450;
  *puVar1 = &PTR__clone_impl_007cc418;
  puVar1[4] = uVar4;
  puVar1[3] = uVar3;
                    // try { // try from 004685c8 to 005685ef has its CatchHandler @ 004685f4
  puVar1[6] = &PTR_clone_007cc470;
  return puVar1 + 6;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_weak_ptr>
// >::rethrow() const

void __thiscall boost::exception_detail::clone_impl<>::rethrow(clone_impl<> *this)

{
  clone_impl<> *this_00;
  
                    // catch() { ... } // from try @ 004685c8 with catch @ 004685f4
                    // catch() { ... } // from try @ 004683f0 with catch @ 004685f8
  this_00 = (clone_impl<> *)__cxa_allocate_exception(0x38);
  clone_impl(this_00,(clone_impl *)this);
                    // try { // try from 00468620 to 00568647 has its CatchHandler @ 00468694
                    // WARNING: Subroutine does not return
  __cxa_throw(this_00,&typeinfo,~clone_impl);
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_weak_ptr>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
                    // try { // try from 00468668 to 0056868f has its CatchHandler @ 004687d4
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
  std::exception::~exception((exception *)(this + -8));
  return;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_weak_ptr>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
                    // catch() { ... } // from try @ 00468620 with catch @ 00468694
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
                    // try { // try from 004686b8 to 005686df has its CatchHandler @ 004686e4
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
  std::exception::~exception((exception *)(this + -8));
  operator_delete((exception *)(this + -8));
  return;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_weak_ptr>
// >::clone() const

undefined8 * __thiscall boost::exception_detail::clone_impl<>::clone(clone_impl<> *this)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
                    // catch() { ... } // from try @ 004686b8 with catch @ 004686e4
                    // catch() { ... } // from try @ 004682b0 with catch @ 004686e8
  puVar1 = operator_new(0x38);
                    // try { // try from 0046870c to 00568733 has its CatchHandler @ 00468780
  puVar1[1] = &PTR___cxa_pure_virtual_007bc9e0;
  *puVar1 = &PTR__exception_007cc4e8;
  plVar2 = *(long **)(this + -0x20);
  puVar1[2] = plVar2;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))();
  }
  *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(this + -8);
  uVar4 = *(undefined8 *)(this + -0x10);
  uVar3 = *(undefined8 *)(this + -0x18);
                    // try { // try from 00468754 to 0056877b has its CatchHandler @ 004687d4
  puVar1[1] = &PTR__clone_impl_007cc450;
  *puVar1 = &PTR__clone_impl_007cc418;
  puVar1[4] = uVar4;
  puVar1[3] = uVar3;
  puVar1[6] = &PTR_clone_007cc470;
  return puVar1 + 6;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_weak_ptr>
// >::rethrow() const

void __thiscall boost::exception_detail::clone_impl<>::rethrow(clone_impl<> *this)

{
  clone_impl<> *this_00;
  
                    // try { // try from 004687a4 to 005687cb has its CatchHandler @ 004687d0
  this_00 = (clone_impl<> *)__cxa_allocate_exception(0x38);
  clone_impl(this_00,(clone_impl *)(this + -0x30));
                    // try { // try from 004687cc to 0056889b has its CatchHandler @ 004681f0
                    // WARNING: Subroutine does not return
                    // catch() { ... } // from try @ 004687a4 with catch @ 004687d0
  __cxa_throw(this_00,&typeinfo,~clone_impl);
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_weak_ptr>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
                    // catch() { ... } // from try @ 00468378 with catch @ 004687f0
                    // catch() { ... } // from try @ 00468464 with catch @ 004687f0
  *(undefined ***)(this + -0x28) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + -0x20) != (long *)0x0) {
    (**(code **)(**(long **)(this + -0x20) + 0x20))();
  }
  std::exception::~exception((exception *)(this + -0x30));
  return;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_weak_ptr>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)(this + -0x28) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + -0x20) != (long *)0x0) {
    (**(code **)(**(long **)(this + -0x20) + 0x20))();
  }
  std::exception::~exception((exception *)(this + -0x30));
  operator_delete((exception *)(this + -0x30));
  return;
}



// boost::exception_detail::error_info_injector<boost::bad_weak_ptr>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
                    // catch() { ... } // from try @ 00468908 with catch @ 004688a4
                    // catch() { ... } // from try @ 004689e4 with catch @ 004688a4
  *(undefined ***)(this + 8) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x10) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x10) + 0x20))();
  }
  std::exception::~exception((exception *)this);
  operator_delete(this);
  return;
}



// non-virtual thunk to
// boost::exception_detail::error_info_injector<boost::bad_weak_ptr>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
                    // try { // try from 004688e4 to 005688f7 has its CatchHandler @ 00468b5c
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
                    // try { // try from 004688f8 to 00568907 has its CatchHandler @ 00468ae4
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
                    // try { // try from 00468908 to 0056895f has its CatchHandler @ 004688a4
  std::exception::~exception((exception *)(this + -8));
  return;
}



// non-virtual thunk to
// boost::exception_detail::error_info_injector<boost::bad_weak_ptr>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
  std::exception::~exception((exception *)(this + -8));
                    // try { // try from 00468960 to 00568973 has its CatchHandler @ 00468b58
  operator_delete((exception *)(this + -8));
  return;
}



// boost::bad_weak_ptr::~bad_weak_ptr()

void __thiscall boost::bad_weak_ptr::~bad_weak_ptr(bad_weak_ptr *this)

{
                    // try { // try from 00468974 to 00568983 has its CatchHandler @ 00468aa4
  std::exception::~exception((exception *)this);
  operator_delete(this);
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_weak_ptr>
// >::clone_impl(boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_weak_ptr>
// > const&)

void __thiscall
boost::exception_detail::clone_impl<>::clone_impl(clone_impl<> *this,clone_impl *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
                    // try { // try from 004689c0 to 005689d3 has its CatchHandler @ 00468b54
  *(undefined ***)(this + 8) = &PTR___cxa_pure_virtual_007bc9e0;
  *(undefined ***)this = &PTR__exception_007cc4e8;
  plVar1 = *(long **)(param_1 + 0x10);
  *(long **)(this + 0x10) = plVar1;
                    // try { // try from 004689d4 to 005689e3 has its CatchHandler @ 00468a64
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x18))();
  }
                    // try { // try from 004689e4 to 00568b67 has its CatchHandler @ 004688a4
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  *(undefined ***)(this + 8) = &PTR__clone_impl_007cc450;
  *(undefined ***)this = &PTR__clone_impl_007cc418;
  *(undefined8 *)(this + 0x20) = uVar3;
  *(undefined8 *)(this + 0x18) = uVar2;
  *(undefined ***)(this + 0x30) = &PTR_clone_007cc470;
  return;
}



// boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf3<void,
// Caver::GuidePurchaseViewController, std::string const&, boost::shared_ptr<Caver::StoreProduct>
// const&, std::string const&>,
// boost::_bi::list4<boost::_bi::value<Caver::GuidePurchaseViewController*>, boost::arg<1>,
// boost::arg<2>, boost::arg<3> > > >::manage(boost::detail::function::function_buffer const&,
// boost::detail::function::function_buffer&,
// boost::detail::function::functor_manager_operation_type)

void boost::detail::function::functor_manager<>::manage
               (pointer_____offset_0x10___ *param_1,long *param_2,uint param_3)

{
  char *__s1;
  int iVar1;
  char *pcVar2;
  pointer_____offset_0x10___ puVar3;
  
  if (param_3 != 4) {
    if (param_3 < 2) {
      param_2[2] = (long)param_1[2];
      puVar3 = *param_1;
      param_2[1] = (long)param_1[1];
      *param_2 = (long)puVar3;
      return;
    }
    if (param_3 == 2) {
      return;
    }
    if (param_3 == 3) {
      pcVar2 = *(char **)(*param_2 + 8);
                    // catch() { ... } // from try @ 00468974 with catch @ 00468aa4
      __s1 = pcVar2 + 1;
      if (*pcVar2 != '*') {
        __s1 = pcVar2;
      }
      iVar1 = strcmp(__s1,
                     "N5boost3_bi6bind_tIvNS_4_mfi3mf3IvN5Caver27GuidePurchaseViewControllerERKSsRKNS_10shared_ptrINS4_12StoreProductEEES7_EENS0_5list4INS0_5valueIPS5_EENS_3argILi1EEENSI_ILi2EEENSI_ILi3EEEEEEE"
                    );
      if (iVar1 != 0) {
        param_1 = (pointer_____offset_0x10___ *)0x0;
      }
      goto LAB_00468a60;
    }
  }
  param_1 = &_bi::bind_t<>::typeinfo;
  *(undefined2 *)(param_2 + 1) = 0;
LAB_00468a60:
  *param_2 = (long)param_1;
  return;
                    // catch() { ... } // from try @ 004689d4 with catch @ 00468a64
}



// boost::detail::function::void_function_obj_invoker3<boost::_bi::bind_t<void,
// boost::_mfi::mf3<void, Caver::GuidePurchaseViewController, std::string const&,
// boost::shared_ptr<Caver::StoreProduct> const&, std::string const&>,
// boost::_bi::list4<boost::_bi::value<Caver::GuidePurchaseViewController*>, boost::arg<1>,
// boost::arg<2>, boost::arg<3> > >, void, std::string const&,
// boost::shared_ptr<Caver::StoreProduct> const&, std::string
// const&>::invoke(boost::detail::function::function_buffer&, std::string const&,
// boost::shared_ptr<Caver::StoreProduct> const&, std::string const&)

void boost::detail::function::void_function_obj_invoker3<>::invoke
               (function_buffer *param_1,string *param_2,shared_ptr *param_3,string *param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)param_1;
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
                    // catch() { ... } // from try @ 004688f8 with catch @ 00468ae4
    UNRECOVERED_JUMPTABLE =
         *(code **)(UNRECOVERED_JUMPTABLE +
                   *(long *)(*(long *)(param_1 + 0x10) + ((long)*(ulong *)(param_1 + 8) >> 1)));
  }
                    // WARNING: Could not recover jumptable at 0x00468ae8. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf3<void,
// Caver::GuidePurchaseViewController, std::string const&, bool, std::string const&>,
// boost::_bi::list4<boost::_bi::value<Caver::GuidePurchaseViewController*>, boost::arg<1>,
// boost::arg<2>, boost::arg<3> > > >::manage(boost::detail::function::function_buffer const&,
// boost::detail::function::function_buffer&,
// boost::detail::function::functor_manager_operation_type)

void boost::detail::function::functor_manager<>::manage
               (pointer_____offset_0x10___ *param_1,long *param_2,uint param_3)

{
  char *__s1;
  int iVar1;
  char *pcVar2;
  pointer_____offset_0x10___ puVar3;
  
  if (param_3 != 4) {
    if (param_3 < 2) {
      param_2[2] = (long)param_1[2];
      puVar3 = *param_1;
      param_2[1] = (long)param_1[1];
      *param_2 = (long)puVar3;
      return;
    }
    if (param_3 == 2) {
      return;
    }
    if (param_3 == 3) {
      pcVar2 = *(char **)(*param_2 + 8);
                    // catch() { ... } // from try @ 004689c0 with catch @ 00468b54
                    // catch() { ... } // from try @ 00468960 with catch @ 00468b58
                    // catch() { ... } // from try @ 004688e4 with catch @ 00468b5c
      __s1 = pcVar2 + 1;
      if (*pcVar2 != '*') {
        __s1 = pcVar2;
      }
      iVar1 = strcmp(__s1,
                     "N5boost3_bi6bind_tIvNS_4_mfi3mf3IvN5Caver27GuidePurchaseViewControllerERKSsbS7_EENS0_5list4INS0_5valueIPS5_EENS_3argILi1EEENSD_ILi2EEENSD_ILi3EEEEEEE"
                    );
      if (iVar1 != 0) {
        param_1 = (pointer_____offset_0x10___ *)0x0;
      }
      goto LAB_00468b14;
    }
  }
  param_1 = &_bi::bind_t<>::typeinfo;
  *(undefined2 *)(param_2 + 1) = 0;
LAB_00468b14:
  *param_2 = (long)param_1;
  return;
}



// boost::detail::function::void_function_obj_invoker3<boost::_bi::bind_t<void,
// boost::_mfi::mf3<void, Caver::GuidePurchaseViewController, std::string const&, bool, std::string
// const&>, boost::_bi::list4<boost::_bi::value<Caver::GuidePurchaseViewController*>, boost::arg<1>,
// boost::arg<2>, boost::arg<3> > >, void, std::string const&, bool, std::string
// const&>::invoke(boost::detail::function::function_buffer&, std::string const&, bool, std::string
// const&)

void boost::detail::function::void_function_obj_invoker3<>::invoke
               (function_buffer *param_1,string *param_2,bool param_3,string *param_4)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)param_1;
  plVar1 = (long *)(*(long *)(param_1 + 0x10) + ((long)*(ulong *)(param_1 + 8) >> 1));
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *plVar1);
  }
                    // WARNING: Could not recover jumptable at 0x00468ba0. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)(plVar1,param_2,param_3);
  return;
}



// boost::detail::function::functor_manager<boost::_bi::bind_t<void, boost::_mfi::mf2<void,
// Caver::GuidePurchaseViewController, std::vector<std::string, std::allocator<std::string > >
// const&, std::string const&>,
// boost::_bi::list3<boost::_bi::value<Caver::GuidePurchaseViewController*>, boost::arg<1>,
// boost::arg<2> > > >::manage(boost::detail::function::function_buffer const&,
// boost::detail::function::function_buffer&,
// boost::detail::function::functor_manager_operation_type)

void boost::detail::function::functor_manager<>::manage
               (pointer_____offset_0x10___ *param_1,long *param_2,uint param_3)

{
  char *__s1;
  int iVar1;
  char *pcVar2;
  pointer_____offset_0x10___ puVar3;
  
  if (param_3 != 4) {
    if (param_3 < 2) {
      param_2[2] = (long)param_1[2];
      puVar3 = *param_1;
      param_2[1] = (long)param_1[1];
      *param_2 = (long)puVar3;
      return;
    }
    if (param_3 == 2) {
      return;
    }
    if (param_3 == 3) {
      pcVar2 = *(char **)(*param_2 + 8);
      __s1 = pcVar2 + 1;
      if (*pcVar2 != '*') {
        __s1 = pcVar2;
      }
      iVar1 = strcmp(__s1,
                     "N5boost3_bi6bind_tIvNS_4_mfi3mf2IvN5Caver27GuidePurchaseViewControllerERKSt6vectorISsSaISsEERKSsEENS0_5list3INS0_5valueIPS5_EENS_3argILi1EEENSI_ILi2EEEEEEE"
                    );
      if (iVar1 != 0) {
        param_1 = (pointer_____offset_0x10___ *)0x0;
      }
      goto LAB_00468bcc;
    }
  }
  param_1 = &_bi::bind_t<>::typeinfo;
  *(undefined2 *)(param_2 + 1) = 0;
LAB_00468bcc:
  *param_2 = (long)param_1;
  return;
}



// boost::detail::function::void_function_obj_invoker2<boost::_bi::bind_t<void,
// boost::_mfi::mf2<void, Caver::GuidePurchaseViewController, std::vector<std::string,
// std::allocator<std::string > > const&, std::string const&>,
// boost::_bi::list3<boost::_bi::value<Caver::GuidePurchaseViewController*>, boost::arg<1>,
// boost::arg<2> > >, void, std::vector<std::string, std::allocator<std::string > > const&,
// std::string const&>::invoke(boost::detail::function::function_buffer&, std::vector<std::string,
// std::allocator<std::string > > const&, std::string const&)

void boost::detail::function::void_function_obj_invoker2<>::invoke
               (function_buffer *param_1,vector *param_2,string *param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)param_1;
  if ((*(ulong *)(param_1 + 8) & 1) != 0) {
    UNRECOVERED_JUMPTABLE =
         *(code **)(UNRECOVERED_JUMPTABLE +
                   *(long *)(*(long *)(param_1 + 0x10) + ((long)*(ulong *)(param_1 + 8) >> 1)));
  }
                    // WARNING: Could not recover jumptable at 0x00468c54. Too many branches
                    // WARNING: Treating indirect jump as call
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// Caver::HeroEquipmentManager::HeroEquipmentManager()



// void boost::throw_exception<boost::bad_lexical_cast>(boost::bad_lexical_cast const&)
// source: libswordigo_v1.4.12.so.c:483141-484173 (impl)
void boost::throw_exception<>(bad_lexical_cast *param_1)

{
  clone_impl<> *this;
  undefined **local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined **local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  this = (clone_impl<> *)__cxa_allocate_exception(0x48);
                    // try { // try from 0056b20c to 0066b233 has its CatchHandler @ 0056b308
  uStack_60 = *(undefined8 *)(param_1 + 0x10);
  local_68 = *(undefined8 *)(param_1 + 8);
  local_70 = &PTR__error_info_injector_007d4c10;
  local_58 = &PTR__error_info_injector_007d4c38;
  local_48 = 0;
  uStack_40 = 0;
  uStack_50 = 0;
  local_38 = 0xffffffff;
                    // try { // try from 0056b238 to 0066b23b has its CatchHandler @ 0056b330
  exception_detail::clone_impl<>::clone_impl(this,(error_info_injector *)&local_70);
                    // WARNING: Subroutine does not return
                    // try { // try from 0056b25c to 0066b283 has its CatchHandler @ 0056b300
  __cxa_throw(this,&exception_detail::clone_impl<>::typeinfo,
              exception_detail::clone_impl<>::~clone_impl);
}



// boost::detail::lexical_stream_limited_src<char, std::streambuf, std::char_traits<char>
// >::~lexical_stream_limited_src()

void __thiscall
boost::detail::lexical_stream_limited_src<>::~lexical_stream_limited_src
          (lexical_stream_limited_src<> *this)

{
  *(undefined ***)this = &PTR_FUN_007b7710;
  FUN_0063c0c8(this + 0x38);
  operator_delete(this);
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
                    // catch() { ... } // from try @ 0056b25c with catch @ 0056b300
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x20) != (long *)0x0) {
                    // catch() { ... } // from try @ 0056b20c with catch @ 0056b308
                    // catch() { ... } // from try @ 0056b1c4 with catch @ 0056b310
    (**(code **)(**(long **)(this + 0x20) + 0x20))();
  }
                    // catch() { ... } // from try @ 0056b17c with catch @ 0056b320
  std::bad_cast::~bad_cast((bad_cast *)this);
  return;
}



// boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
                    // catch() { ... } // from try @ 0056b238 with catch @ 0056b330
                    // catch() { ... } // from try @ 0056b138 with catch @ 0056b340
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x20) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x20) + 0x20))();
  }
  std::bad_cast::~bad_cast((bad_cast *)this);
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>
// >::clone_impl(boost::exception_detail::error_info_injector<boost::bad_lexical_cast> const&)

void __thiscall
boost::exception_detail::clone_impl<>::clone_impl(clone_impl<> *this,error_info_injector *param_1)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *(undefined ***)this = &PTR__bad_cast_007d4c58;
  uVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 8) = uVar3;
                    // try { // try from 0056b3b0 to 0066b4bf has its CatchHandler @ 0056b4e0
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_007bc9e0;
  plVar1 = *(long **)(param_1 + 0x20);
  *(long **)(this + 0x20) = plVar1;
  if (plVar1 == (long *)0x0) {
    plVar1 = (long *)0x0;
  }
  else {
    (**(code **)(*plVar1 + 0x18))();
    plVar1 = *(long **)(this + 0x20);
  }
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  *(undefined ***)this = &PTR__clone_impl_007d4b88;
  *(undefined ***)(this + 0x18) = &PTR__clone_impl_007d4bc0;
  *(undefined8 *)(this + 0x30) = uVar4;
  *(undefined8 *)(this + 0x28) = uVar3;
  *(undefined ***)(this + 0x40) = &PTR_clone_007d4be0;
  plVar2 = *(long **)(param_1 + 0x20);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x20))();
  }
  *(long **)(this + 0x20) = plVar2;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))(plVar2);
  }
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x28) = uVar3;
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
                    // try { // try from 0056b4c0 to 0066b4e3 has its CatchHandler @ 0056b0d0
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x20) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x20) + 0x20))();
  }
  std::bad_cast::~bad_cast((bad_cast *)this);
                    // catch() { ... } // from try @ 0056b3b0 with catch @ 0056b4e0
                    // catch() { ... } // from try @ 0056b4f8 with catch @ 0056b4e4
  operator_delete(this);
  return;
}



// boost::bad_lexical_cast::what() const

undefined * boost::bad_lexical_cast::what(void)

{
                    // try { // try from 0056b4f4 to 0066b4f7 has its CatchHandler @ 0056b508
                    // try { // try from 0056b4f8 to 0066b51b has its CatchHandler @ 0056b4e4
  return &DAT_00695c8e;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>
// >::clone() const

undefined8 * __thiscall boost::exception_detail::clone_impl<>::clone(clone_impl<> *this)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
                    // catch() { ... } // from try @ 0056b4f4 with catch @ 0056b508
  puVar1 = operator_new(0x48);
                    // try { // try from 0056b51c to 0066b553 has its CatchHandler @ 0056b51c
                    // catch() { ... } // from try @ 0056b51c with catch @ 0056b51c
                    // catch() { ... } // from try @ 0056b558 with catch @ 0056b51c
                    // catch() { ... } // from try @ 0056b5d0 with catch @ 0056b51c
                    // catch() { ... } // from try @ 0056b93c with catch @ 0056b51c
                    // catch() { ... } // from try @ 0056ba94 with catch @ 0056b51c
                    // catch() { ... } // from try @ 0056bcd4 with catch @ 0056b51c
                    // catch() { ... } // from try @ 0056be84 with catch @ 0056b51c
  *puVar1 = &PTR__bad_cast_007d4c58;
  uVar3 = *(undefined8 *)(this + 8);
  puVar1[2] = *(undefined8 *)(this + 0x10);
  puVar1[1] = uVar3;
  plVar2 = *(long **)(this + 0x20);
  puVar1[3] = &PTR___cxa_pure_virtual_007bc9e0;
  puVar1[4] = plVar2;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))();
  }
                    // try { // try from 0056b554 to 0066b557 has its CatchHandler @ 0056be24
                    // try { // try from 0056b558 to 0066b5cb has its CatchHandler @ 0056b51c
  *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(this + 0x38);
  uVar4 = *(undefined8 *)(this + 0x30);
  uVar3 = *(undefined8 *)(this + 0x28);
  *puVar1 = &PTR__clone_impl_007d4b88;
  puVar1[3] = &PTR__clone_impl_007d4bc0;
  puVar1[6] = uVar4;
  puVar1[5] = uVar3;
  puVar1[8] = &PTR_clone_007d4be0;
  return puVar1 + 8;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>
// >::rethrow() const

void __thiscall boost::exception_detail::clone_impl<>::rethrow(clone_impl<> *this)

{
  clone_impl<> *this_00;
  
  this_00 = (clone_impl<> *)__cxa_allocate_exception(0x48);
                    // try { // try from 0056b5cc to 0066b5cf has its CatchHandler @ 0056be20
                    // try { // try from 0056b5d0 to 0066b5df has its CatchHandler @ 0056b51c
  clone_impl(this_00,(clone_impl *)this);
                    // try { // try from 0056b5e0 to 0066b5f3 has its CatchHandler @ 0056be10
                    // WARNING: Subroutine does not return
  __cxa_throw(this_00,&typeinfo,~clone_impl);
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
                    // try { // try from 0056b608 to 0066b617 has its CatchHandler @ 0056bd40
                    // try { // try from 0056b618 to 0066b623 has its CatchHandler @ 0056bcdc
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
  std::bad_cast::~bad_cast((bad_cast *)(this + -0x18));
  return;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
                    // try { // try from 0056b664 to 0066b673 has its CatchHandler @ 0056be38
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
  std::bad_cast::~bad_cast((bad_cast *)(this + -0x18));
  operator_delete((bad_cast *)(this + -0x18));
  return;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>
// >::clone() const

undefined8 * __thiscall boost::exception_detail::clone_impl<>::clone(clone_impl<> *this)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = operator_new(0x48);
                    // try { // try from 0056b6b8 to 0066b6f7 has its CatchHandler @ 0056bb40
  *puVar1 = &PTR__bad_cast_007d4c58;
  uVar3 = *(undefined8 *)(this + -0x38);
  puVar1[2] = *(undefined8 *)(this + -0x30);
  puVar1[1] = uVar3;
  plVar2 = *(long **)(this + -0x20);
  puVar1[3] = &PTR___cxa_pure_virtual_007bc9e0;
  puVar1[4] = plVar2;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x18))();
  }
  *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(this + -8);
  uVar4 = *(undefined8 *)(this + -0x10);
  uVar3 = *(undefined8 *)(this + -0x18);
                    // try { // try from 0056b714 to 0066b73b has its CatchHandler @ 0056bb30
  *puVar1 = &PTR__clone_impl_007d4b88;
  puVar1[3] = &PTR__clone_impl_007d4bc0;
  puVar1[6] = uVar4;
  puVar1[5] = uVar3;
  puVar1[8] = &PTR_clone_007d4be0;
  return puVar1 + 8;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>
// >::rethrow() const

void __thiscall boost::exception_detail::clone_impl<>::rethrow(clone_impl<> *this)

{
  clone_impl<> *this_00;
  
  this_00 = (clone_impl<> *)__cxa_allocate_exception(0x48);
  clone_impl(this_00,(clone_impl *)(this + -0x40));
                    // WARNING: Subroutine does not return
  __cxa_throw(this_00,&typeinfo,~clone_impl);
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)(this + -0x28) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + -0x20) != (long *)0x0) {
    (**(code **)(**(long **)(this + -0x20) + 0x20))();
  }
  std::bad_cast::~bad_cast((bad_cast *)(this + -0x40));
  return;
}



// non-virtual thunk to
// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>
// >::~clone_impl()

void __thiscall boost::exception_detail::clone_impl<>::~clone_impl(clone_impl<> *this)

{
  *(undefined ***)(this + -0x28) = &PTR___cxa_pure_virtual_007bc9e0;
                    // try { // try from 0056b810 to 0066b817 has its CatchHandler @ 0056bafc
  if (*(long **)(this + -0x20) != (long *)0x0) {
    (**(code **)(**(long **)(this + -0x20) + 0x20))();
  }
  std::bad_cast::~bad_cast((bad_cast *)(this + -0x40));
                    // try { // try from 0056b82c to 0066b837 has its CatchHandler @ 0056bb8c
  operator_delete((bad_cast *)(this + -0x40));
  return;
}



// boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
                    // try { // try from 0056b858 to 0066b863 has its CatchHandler @ 0056bab8
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 0x20) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x20) + 0x20))();
  }
  std::bad_cast::~bad_cast((bad_cast *)this);
                    // try { // try from 0056b888 to 0066b88b has its CatchHandler @ 0056baec
  operator_delete(this);
  return;
}



// non-virtual thunk to
// boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
                    // try { // try from 0056b8ac to 0066b8b7 has its CatchHandler @ 0056bab0
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
  std::bad_cast::~bad_cast((bad_cast *)(this + -0x18));
  return;
}



// non-virtual thunk to
// boost::exception_detail::error_info_injector<boost::bad_lexical_cast>::~error_info_injector()

void __thiscall
boost::exception_detail::error_info_injector<>::~error_info_injector(error_info_injector<> *this)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_007bc9e0;
  if (*(long **)(this + 8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 8) + 0x20))();
  }
                    // try { // try from 0056b914 to 0066b93b has its CatchHandler @ 0056bb34
  std::bad_cast::~bad_cast((bad_cast *)(this + -0x18));
  operator_delete((bad_cast *)(this + -0x18));
  return;
}



// boost::bad_lexical_cast::~bad_lexical_cast()

void __thiscall boost::bad_lexical_cast::~bad_lexical_cast(bad_lexical_cast *this)

{
                    // try { // try from 0056b93c to 0066ba8b has its CatchHandler @ 0056b51c
  std::bad_cast::~bad_cast((bad_cast *)this);
  operator_delete(this);
  return;
}



// boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>
// >::clone_impl(boost::exception_detail::clone_impl<boost::exception_detail::error_info_injector<boost::bad_lexical_cast>
// > const&)

void __thiscall
boost::exception_detail::clone_impl<>::clone_impl(clone_impl<> *this,clone_impl *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *(undefined ***)this = &PTR__bad_cast_007d4c58;
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 8) = uVar2;
  *(undefined ***)(this + 0x18) = &PTR___cxa_pure_virtual_007bc9e0;
  plVar1 = *(long **)(param_1 + 0x20);
  *(long **)(this + 0x20) = plVar1;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x18))();
  }
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  uVar3 = *(undefined8 *)(param_1 + 0x30);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  *(undefined ***)this = &PTR__clone_impl_007d4b88;
  *(undefined ***)(this + 0x18) = &PTR__clone_impl_007d4bc0;
  *(undefined8 *)(this + 0x30) = uVar3;
  *(undefined8 *)(this + 0x28) = uVar2;
  *(undefined ***)(this + 0x40) = &PTR_clone_007d4be0;
  return;
}



// std::_Rb_tree<std::string, std::pair<std::string const,
// boost::intrusive_ptr<Caver::SceneObjectGroup> >, std::_Select1st<std::pair<std::string const,
// boost::intrusive_ptr<Caver::SceneObjectGroup> > >, std::less<std::string >,
// std::allocator<std::pair<std::string const, boost::intrusive_ptr<Caver::SceneObjectGroup> > >
// >::find(std::string const&)

_Rb_tree<> * __thiscall std::_Rb_tree<>::find(_Rb_tree<> *this,string *param_1)

{
  _Rb_tree<> *p_Var1;
  _Rb_tree<> *p_Var2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  size_t sVar6;
  void *__s2;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  _Rb_tree<> *p_Var9;
  
  p_Var1 = this + 8;
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    return p_Var1;
  }
  __s2 = *(void **)param_1;
  uVar8 = *(ulong *)((long)__s2 + -0x18);
  p_Var7 = p_Var1;
  p_Var9 = *(_Rb_tree<> **)(this + 0x10);
  do {
    while( true ) {
      uVar5 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar3 = uVar5 - uVar8;
      sVar6 = uVar8;
      if (uVar5 < uVar8 || lVar3 == 0) {
        sVar6 = uVar5;
      }
      iVar4 = memcmp(*(void **)(p_Var9 + 0x20),__s2,sVar6);
      if (iVar4 != 0) break;
      if (lVar3 < 0x80000000) {
        iVar4 = (int)lVar3;
        if (lVar3 < -0x7fffffff) {
          iVar4 = -0x80000000;
        }
        if (iVar4 < 0) goto LAB_0056ba58;
      }
LAB_0056ba7c:
      p_Var2 = p_Var9 + 0x10;
      p_Var7 = p_Var9;
      p_Var9 = *(_Rb_tree<> **)p_Var2;
      if (*(_Rb_tree<> **)p_Var2 == (_Rb_tree<> *)0x0) goto LAB_0056ba8c;
    }
    if (-1 < iVar4) goto LAB_0056ba7c;
LAB_0056ba58:
    p_Var2 = p_Var9 + 0x18;
    p_Var9 = *(_Rb_tree<> **)p_Var2;
  } while (*(_Rb_tree<> **)p_Var2 != (_Rb_tree<> *)0x0);
LAB_0056ba8c:
                    // try { // try from 0056ba8c to 0066ba93 has its CatchHandler @ 0056ba98
  if (p_Var7 == p_Var1) {
    return p_Var1;
  }
  uVar8 = *(ulong *)((long)*(void **)param_1 + -0x18);
                    // catch() { ... } // from try @ 0056b8ac with catch @ 0056bab0
  sVar6 = *(ulong *)((long)*(void **)(p_Var7 + 0x20) + -0x18);
  lVar3 = uVar8 - sVar6;
                    // catch() { ... } // from try @ 0056b858 with catch @ 0056bab8
  if (uVar8 < sVar6 || lVar3 == 0) {
    sVar6 = uVar8;
  }
  iVar4 = memcmp(*(void **)param_1,*(void **)(p_Var7 + 0x20),sVar6);
  if (iVar4 == 0) {
    if (0x7fffffff < lVar3) {
      return p_Var7;
    }
                    // try { // try from 0056badc to 0066bae3 has its CatchHandler @ 0056bae8
    iVar4 = (int)lVar3;
    if (lVar3 < -0x7fffffff) {
      iVar4 = -0x80000000;
    }
  }
                    // catch() { ... } // from try @ 0056badc with catch @ 0056bae8
  if (-1 < iVar4) {
                    // catch() { ... } // from try @ 0056b888 with catch @ 0056baec
                    // catch() { ... } // from try @ 0056b810 with catch @ 0056bafc
    return p_Var7;
  }
  return p_Var1;
}



// std::_Rb_tree<std::string, std::pair<std::string const,
// boost::intrusive_ptr<Caver::SceneObjectGroup> >, std::_Select1st<std::pair<std::string const,
// boost::intrusive_ptr<Caver::SceneObjectGroup> > >, std::less<std::string >,
// std::allocator<std::pair<std::string const, boost::intrusive_ptr<Caver::SceneObjectGroup> > >
// >::_M_get_insert_hint_unique_pos(std::_Rb_tree_const_iterator<std::pair<std::string const,
// boost::intrusive_ptr<Caver::SceneObjectGroup> > >, std::string const&)

undefined1  [16] __thiscall
std::_Rb_tree<>::_M_get_insert_hint_unique_pos(_Rb_tree<> *this,_Rb_tree<> *param_2,string *param_3)

{
  long lVar1;
  int iVar2;
  _Rb_tree<> *p_Var3;
  _Rb_tree<> *p_Var4;
  size_t sVar5;
  void *__s1;
  void *__s2;
  _Rb_tree<> *p_Var6;
  size_t __n;
  ulong uVar7;
  undefined1 auVar8 [16];
  
                    // try { // try from 0056bb20 to 0066bb27 has its CatchHandler @ 0056bb2c
                    // catch() { ... } // from try @ 0056bb20 with catch @ 0056bb2c
                    // catch() { ... } // from try @ 0056b714 with catch @ 0056bb30
                    // catch() { ... } // from try @ 0056b914 with catch @ 0056bb34
                    // catch() { ... } // from try @ 0056b8d4 with catch @ 0056bb38
  if (this + 8 == param_2) {
    if (*(long *)(this + 0x28) != 0) {
                    // try { // try from 0056bbb0 to 0066bbbb has its CatchHandler @ 0056bca8
      p_Var3 = *(_Rb_tree<> **)(this + 0x20);
      sVar5 = *(ulong *)((long)*(void **)param_3 + -0x18);
      uVar7 = *(ulong *)((long)*(void **)(p_Var3 + 0x20) + -0x18);
      lVar1 = uVar7 - sVar5;
      if (uVar7 < sVar5 || lVar1 == 0) {
        sVar5 = uVar7;
      }
      iVar2 = memcmp(*(void **)(p_Var3 + 0x20),*(void **)param_3,sVar5);
      if (iVar2 != 0) {
        if (-1 < iVar2) goto LAB_0056bcfc;
LAB_0056bccc:
                    // try { // try from 0056bccc to 0066bcd3 has its CatchHandler @ 0056bcd8
        p_Var6 = (_Rb_tree<> *)0x0;
        goto LAB_0056bd10;
      }
      if (lVar1 < 0x80000000) {
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
        if (iVar2 < 0) goto LAB_0056bccc;
      }
    }
LAB_0056bcfc:
    auVar8 = _M_get_insert_unique_pos(this,param_3);
    p_Var6 = auVar8._0_8_;
    p_Var3 = auVar8._8_8_;
  }
  else {
                    // catch() { ... } // from try @ 0056b6b8 with catch @ 0056bb40
    __s1 = *(void **)param_3;
    __s2 = *(void **)(param_2 + 0x20);
    __n = *(ulong *)((long)__s1 + -0x18);
    uVar7 = *(ulong *)((long)__s2 + -0x18);
    lVar1 = __n - uVar7;
    sVar5 = uVar7;
    if (__n < uVar7 || lVar1 == 0) {
      sVar5 = __n;
    }
                    // try { // try from 0056bb60 to 0066bb87 has its CatchHandler @ 0056be8c
    iVar2 = memcmp(__s1,__s2,sVar5);
    if (iVar2 == 0) {
                    // try { // try from 0056bbe0 to 0066bca3 has its CatchHandler @ 0056be8c
      if (lVar1 < 0x80000000) {
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
        goto joined_r0x0056bbf8;
      }
    }
    else {
joined_r0x0056bbf8:
      if (iVar2 < 0) {
        p_Var6 = *(_Rb_tree<> **)(this + 0x18);
        p_Var3 = p_Var6;
        if (p_Var6 == param_2) goto LAB_0056bd10;
        p_Var3 = (_Rb_tree<> *)FUN_0064c700(param_2);
                    // catch() { ... } // from try @ 0056b82c with catch @ 0056bb8c
        uVar7 = *(ulong *)((long)*(void **)(p_Var3 + 0x20) + -0x18);
        lVar1 = uVar7 - __n;
        if (uVar7 < __n || lVar1 == 0) {
          __n = uVar7;
        }
        iVar2 = memcmp(*(void **)(p_Var3 + 0x20),__s1,__n);
        if (iVar2 == 0) {
                    // catch() { ... } // from try @ 0056b618 with catch @ 0056bcdc
          if (0x7fffffff < lVar1) goto LAB_0056bcfc;
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
        }
        if (iVar2 < 0) {
          p_Var6 = (_Rb_tree<> *)0x0;
          if (*(long *)(p_Var3 + 0x18) != 0) {
            p_Var6 = param_2;
            p_Var3 = param_2;
          }
          goto LAB_0056bd10;
        }
        goto LAB_0056bcfc;
      }
    }
    lVar1 = uVar7 - __n;
    sVar5 = __n;
    if (uVar7 < __n || lVar1 == 0) {
      sVar5 = uVar7;
    }
    iVar2 = memcmp(__s2,__s1,sVar5);
    if (iVar2 == 0) {
      if (lVar1 < 0x80000000) {
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
        goto joined_r0x0056bca0;
      }
    }
    else {
joined_r0x0056bca0:
      if (iVar2 < 0) {
        p_Var3 = *(_Rb_tree<> **)(this + 0x20);
        if (p_Var3 == param_2) goto LAB_0056bccc;
        p_Var4 = (_Rb_tree<> *)FUN_0064c640(param_2);
        sVar5 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
        lVar1 = __n - sVar5;
        if (__n < sVar5 || lVar1 == 0) {
          sVar5 = __n;
        }
        iVar2 = memcmp(__s1,*(void **)(p_Var4 + 0x20),sVar5);
        if (iVar2 == 0) {
          if (0x7fffffff < lVar1) goto LAB_0056bcfc;
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
        }
        if (iVar2 < 0) {
          p_Var6 = (_Rb_tree<> *)0x0;
          p_Var3 = param_2;
          if (*(long *)(param_2 + 0x18) != 0) {
            p_Var6 = p_Var4;
            p_Var3 = p_Var4;
          }
          goto LAB_0056bd10;
        }
        goto LAB_0056bcfc;
      }
    }
    p_Var6 = param_2;
    p_Var3 = (_Rb_tree<> *)0x0;
                    // catch() { ... } // from try @ 0056bbb0 with catch @ 0056bca8
  }
LAB_0056bd10:
  auVar8._8_8_ = p_Var3;
  auVar8._0_8_ = p_Var6;
  return auVar8;
}



// std::_Rb_tree<std::string, std::pair<std::string const,
// boost::intrusive_ptr<Caver::SceneObjectGroup> >, std::_Select1st<std::pair<std::string const,
// boost::intrusive_ptr<Caver::SceneObjectGroup> > >, std::less<std::string >,
// std::allocator<std::pair<std::string const, boost::intrusive_ptr<Caver::SceneObjectGroup> > >
// >::_M_get_insert_unique_pos(std::string const&)

undefined1  [16] __thiscall
std::_Rb_tree<>::_M_get_insert_unique_pos(_Rb_tree<> *this,string *param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  _Rb_tree<> *p_Var4;
  size_t sVar5;
  _Rb_tree<> *p_Var6;
  void *__s1;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  undefined1 auVar9 [16];
  
  if (*(_Rb_tree<> **)(this + 0x10) == (_Rb_tree<> *)0x0) {
    p_Var6 = this + 8;
LAB_0056bdf4:
    if (p_Var6 == *(_Rb_tree<> **)(this + 0x18)) {
      p_Var7 = (_Rb_tree<> *)0x0;
      goto LAB_0056be64;
    }
    p_Var4 = (_Rb_tree<> *)FUN_0064c700(p_Var6);
  }
  else {
    __s1 = *(void **)param_1;
    uVar8 = *(ulong *)((long)__s1 + -0x18);
    p_Var4 = *(_Rb_tree<> **)(this + 0x10);
    do {
      while( true ) {
        p_Var6 = p_Var4;
        sVar5 = *(ulong *)((long)*(void **)(p_Var6 + 0x20) + -0x18);
        lVar1 = uVar8 - sVar5;
        if (uVar8 < sVar5 || lVar1 == 0) {
          sVar5 = uVar8;
        }
                    // catch() { ... } // from try @ 0056b5f4 with catch @ 0056bda0
        iVar3 = memcmp(__s1,*(void **)(p_Var6 + 0x20),sVar5);
        if (iVar3 != 0) break;
        if (lVar1 < 0x80000000) {
          iVar3 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar3 = -0x80000000;
          }
          if (iVar3 < 0) goto LAB_0056bdac;
        }
LAB_0056bdd4:
        bVar2 = false;
        p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        if (*(_Rb_tree<> **)(p_Var6 + 0x18) == (_Rb_tree<> *)0x0) goto LAB_0056bde4;
      }
      if (-1 < iVar3) goto LAB_0056bdd4;
LAB_0056bdac:
      bVar2 = true;
      p_Var4 = *(_Rb_tree<> **)(p_Var6 + 0x10);
    } while (*(_Rb_tree<> **)(p_Var6 + 0x10) != (_Rb_tree<> *)0x0);
LAB_0056bde4:
    p_Var4 = p_Var6;
    if (bVar2) goto LAB_0056bdf4;
  }
                    // catch() { ... } // from try @ 0056b5e0 with catch @ 0056be10
  uVar8 = *(ulong *)((long)*(void **)(p_Var4 + 0x20) + -0x18);
  sVar5 = *(ulong *)((long)*(void **)param_1 + -0x18);
  lVar1 = uVar8 - sVar5;
                    // catch() { ... } // from try @ 0056b5cc with catch @ 0056be20
  if (uVar8 < sVar5 || lVar1 == 0) {
    sVar5 = uVar8;
  }
                    // catch() { ... } // from try @ 0056b554 with catch @ 0056be24
  iVar3 = memcmp(*(void **)(p_Var4 + 0x20),*(void **)param_1,sVar5);
  if (iVar3 == 0) {
    if (0x7fffffff < lVar1) {
                    // catch() { ... } // from try @ 0056b664 with catch @ 0056be38
                    // catch() { ... } // from try @ 0056b73c with catch @ 0056be38
      p_Var6 = (_Rb_tree<> *)0x0;
      p_Var7 = p_Var4;
      goto LAB_0056be64;
    }
    iVar3 = (int)lVar1;
    if (lVar1 < -0x7fffffff) {
      iVar3 = -0x80000000;
    }
  }
                    // try { // try from 0056be5c to 0066be83 has its CatchHandler @ 0056be8c
  p_Var7 = (_Rb_tree<> *)0x0;
  if (-1 < iVar3) {
    p_Var6 = (_Rb_tree<> *)0x0;
    p_Var7 = p_Var4;
  }
LAB_0056be64:
  auVar9._8_8_ = p_Var6;
  auVar9._0_8_ = p_Var7;
                    // try { // try from 0056be84 to 0066be97 has its CatchHandler @ 0056b51c
  return auVar9;
}



// std::_Rb_tree<std::string, std::pair<std::string const,
// boost::intrusive_ptr<Caver::SceneObjectGroup> >, std::_Select1st<std::pair<std::string const,
// boost::intrusive_ptr<Caver::SceneObjectGroup> > >, std::less<std::string >,
// std::allocator<std::pair<std::string const, boost::intrusive_ptr<Caver::SceneObjectGroup> > >
// >::_M_create_node(std::pair<std::string const, boost::intrusive_ptr<Caver::SceneObjectGroup> >
// const&)

void * __thiscall std::_Rb_tree<>::_M_create_node(_Rb_tree<> *this,pair *param_1)

{
  void *pvVar1;
  long lVar2;
  
                    // catch() { ... } // from try @ 0056bb60 with catch @ 0056be8c
                    // catch() { ... } // from try @ 0056bbe0 with catch @ 0056be8c
                    // catch() { ... } // from try @ 0056be5c with catch @ 0056be8c
                    // try { // try from 0056be98 to 0066beeb has its CatchHandler @ 0056be98
                    // catch() { ... } // from try @ 0056be98 with catch @ 0056be98
                    // catch() { ... } // from try @ 0056bf10 with catch @ 0056be98
  pvVar1 = operator_new(0x30);
  FUN_0066a528((long)pvVar1 + 0x20,param_1);
  lVar2 = *(long *)(param_1 + 8);
  *(long *)((long)pvVar1 + 0x28) = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  return pvVar1;
}



// std::_Rb_tree<std::string, std::pair<std::string const,
// boost::intrusive_ptr<Caver::SceneObjectGroup> >, std::_Select1st<std::pair<std::string const,
// boost::intrusive_ptr<Caver::SceneObjectGroup> > >, std::less<std::string >,
// std::allocator<std::pair<std::string const, boost::intrusive_ptr<Caver::SceneObjectGroup> > >
// >::equal_range(std::string const&)

undefined1  [16] __thiscall std::_Rb_tree<>::equal_range(_Rb_tree<> *this,string *param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  size_t sVar4;
  _Rb_tree<> *p_Var5;
  _Rb_tree<> *p_Var6;
  void *__s2;
  void *__s1;
  _Rb_tree<> *p_Var7;
  ulong uVar8;
  size_t __n;
  _Rb_tree<> *p_Var9;
  undefined1 auVar10 [16];
  
                    // try { // try from 0056bf00 to 0066bf0f has its CatchHandler @ 0056bf9c
                    // try { // try from 0056bf10 to 0066c00f has its CatchHandler @ 0056be98
  p_Var5 = this + 8;
  p_Var7 = p_Var5;
  if (*(_Rb_tree<> **)(this + 0x10) != (_Rb_tree<> *)0x0) {
    __s2 = *(void **)param_1;
    uVar8 = *(ulong *)((long)__s2 + -0x18);
    p_Var6 = *(_Rb_tree<> **)(this + 0x10);
LAB_0056bf38:
    do {
      __s1 = *(void **)(p_Var6 + 0x20);
      __n = *(ulong *)((long)__s1 + -0x18);
      lVar1 = __n - uVar8;
      sVar4 = uVar8;
      if (__n < uVar8 || lVar1 == 0) {
        sVar4 = __n;
      }
      iVar2 = memcmp(__s1,__s2,sVar4);
      if (iVar2 == 0) {
        if (lVar1 < 0x80000000) {
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
          goto joined_r0x0056bf7c;
        }
LAB_0056bf80:
        lVar1 = uVar8 - __n;
        if (uVar8 < __n || lVar1 == 0) {
          __n = uVar8;
        }
        iVar2 = memcmp(__s2,__s1,__n);
        if (iVar2 == 0) {
                    // catch() { ... } // from try @ 0056bf00 with catch @ 0056bf9c
          if (lVar1 < 0x80000000) {
            iVar2 = (int)lVar1;
            if (lVar1 < -0x7fffffff) {
              iVar2 = -0x80000000;
            }
            goto LAB_0056bfa8;
          }
          p_Var9 = *(_Rb_tree<> **)(p_Var6 + 0x10);
        }
        else {
LAB_0056bfa8:
          p_Var9 = *(_Rb_tree<> **)(p_Var6 + 0x10);
          if (iVar2 < 0) {
            p_Var5 = p_Var6;
            p_Var7 = p_Var6;
            p_Var6 = p_Var9;
            if (p_Var9 == (_Rb_tree<> *)0x0) break;
            goto LAB_0056bf38;
          }
        }
        p_Var7 = *(_Rb_tree<> **)(p_Var6 + 0x18);
        goto joined_r0x0056bfec;
      }
joined_r0x0056bf7c:
      if (-1 < iVar2) goto LAB_0056bf80;
      p_Var9 = p_Var6 + 0x18;
      p_Var7 = p_Var5;
      p_Var6 = *(_Rb_tree<> **)p_Var9;
    } while (*(_Rb_tree<> **)p_Var9 != (_Rb_tree<> *)0x0);
  }
LAB_0056bfc0:
  auVar10._8_8_ = p_Var5;
  auVar10._0_8_ = p_Var7;
  return auVar10;
joined_r0x0056bfec:
  if (p_Var9 != (_Rb_tree<> *)0x0) {
    do {
      uVar3 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar1 = uVar3 - uVar8;
      sVar4 = uVar8;
                    // catch() { ... } // from try @ 0056beec with catch @ 0056c00c
      if (uVar3 < uVar8 || lVar1 == 0) {
        sVar4 = uVar3;
      }
                    // try { // try from 0056c010 to 0066c077 has its CatchHandler @ 0056c010
                    // catch() { ... } // from try @ 0056c010 with catch @ 0056c010
                    // catch() { ... } // from try @ 0056c168 with catch @ 0056c010
                    // catch() { ... } // from try @ 0056c2ac with catch @ 0056c010
                    // catch() { ... } // from try @ 0056c308 with catch @ 0056c010
                    // catch() { ... } // from try @ 0056c410 with catch @ 0056c010
      iVar2 = memcmp(*(void **)(p_Var9 + 0x20),__s2,sVar4);
      if (iVar2 == 0) {
        if (0x7fffffff < lVar1) goto LAB_0056c040;
        iVar2 = (int)lVar1;
        if (lVar1 < -0x7fffffff) {
          iVar2 = -0x80000000;
        }
      }
      if (-1 < iVar2) goto LAB_0056c040;
      p_Var9 = *(_Rb_tree<> **)(p_Var9 + 0x18);
      if (p_Var9 == (_Rb_tree<> *)0x0) break;
    } while( true );
  }
  goto joined_r0x0056c050;
LAB_0056c040:
  p_Var6 = p_Var9;
  p_Var9 = *(_Rb_tree<> **)(p_Var9 + 0x10);
  goto joined_r0x0056bfec;
joined_r0x0056c050:
  p_Var9 = p_Var7;
  p_Var7 = p_Var6;
  if (p_Var9 != (_Rb_tree<> *)0x0) {
    do {
      sVar4 = *(ulong *)((long)*(void **)(p_Var9 + 0x20) + -0x18);
      lVar1 = uVar8 - sVar4;
      if (uVar8 < sVar4 || lVar1 == 0) {
        sVar4 = uVar8;
      }
      iVar2 = memcmp(__s2,*(void **)(p_Var9 + 0x20),sVar4);
                    // try { // try from 0056c078 to 0066c07f has its CatchHandler @ 0056c3c8
      if (iVar2 == 0) {
        if (lVar1 < 0x80000000) {
          iVar2 = (int)lVar1;
          if (lVar1 < -0x7fffffff) {
            iVar2 = -0x80000000;
          }
          goto joined_r0x0056c0a4;
        }
      }
      else {
joined_r0x0056c0a4:
        if (iVar2 < 0) goto LAB_0056c080;
      }
      p_Var9 = *(_Rb_tree<> **)(p_Var9 + 0x18);
      if (p_Var9 == (_Rb_tree<> *)0x0) break;
    } while( true );
  }
  goto LAB_0056bfc0;
LAB_0056c080:
  p_Var7 = *(_Rb_tree<> **)(p_Var9 + 0x10);
  p_Var5 = p_Var9;
  goto joined_r0x0056c050;
}



// WARNING: Removing unreachable block (ram,0x0056c188)


// void boost::throw_exception<boost::gregorian::bad_month>(boost::gregorian::bad_month const&)
// source: libswordigo_v1.4.12.so.c:542689-542722 (impl)
void boost::throw_exception<>(bad_month *param_1)

{
  clone_impl<> *this;
  undefined **local_58;
  undefined1 auStack_50 [8];
  undefined **local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b54b4 with catch @ 005b55b0
  this = (clone_impl<> *)__cxa_allocate_exception(0x40);
  local_58 = &PTR_FUN_007b7560;
  FUN_0066a528(auStack_50,param_1 + 8);
                    // try { // try from 005b55e0 to 006b5607 has its CatchHandler @ 005b5624
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0xffffffff;
  local_58 = &PTR__error_info_injector_007d6f40;
  local_48 = &PTR__error_info_injector_007d6f68;
                    // try { // try from 005b5608 to 006b56bb has its CatchHandler @ 005b5484
  exception_detail::clone_impl<>::clone_impl(this,(error_info_injector *)&local_58);
                    // catch(type#1 @ 00000000) { ... } // from try @ 005b55e0 with catch @ 005b5624
                    // WARNING: Subroutine does not return
  __cxa_throw(this,&exception_detail::clone_impl<>::typeinfo,
              exception_detail::clone_impl<>::~clone_impl);
}



// WARNING: Removing unreachable block (ram,0x005b5744)


// void boost::throw_exception<boost::gregorian::bad_year>(boost::gregorian::bad_year const&)
// source: libswordigo_v1.4.12.so.c:543136-543167 (impl)
void boost::throw_exception<>(bad_year *param_1)

{
  clone_impl<> *this;
  undefined **local_58;
  undefined1 auStack_50 [8];
  undefined **local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
                    // try { // try from 005b5ee8 to 006b5f0f has its CatchHandler @ 005b60a0
  this = (clone_impl<> *)__cxa_allocate_exception(0x40);
  local_58 = &PTR_FUN_007b7560;
  FUN_0066a528(auStack_50,param_1 + 8);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
                    // try { // try from 005b5f30 to 006b5f57 has its CatchHandler @ 005b6090
  local_28 = 0xffffffff;
  local_58 = &PTR__error_info_injector_007d70d0;
  local_48 = &PTR__error_info_injector_007d70f8;
  exception_detail::clone_impl<>::clone_impl(this,(error_info_injector *)&local_58);
                    // WARNING: Subroutine does not return
  __cxa_throw(this,&exception_detail::clone_impl<>::typeinfo,
              exception_detail::clone_impl<>::~clone_impl);
}



// WARNING: Removing unreachable block (ram,0x005b6084)


// void boost::throw_exception<std::runtime_error>(std::runtime_error const&)
// source: libswordigo_v1.4.12.so.c:545596-545622 (impl)
void boost::throw_exception<>(runtime_error *param_1)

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
  local_58 = &PTR_FUN_007b7650;
  FUN_0066a528(auStack_50,param_1 + 8);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0xffffffff;
  local_58 = &PTR__error_info_injector_007d7430;
                    // catch() { ... } // from try @ 005b92ac with catch @ 005b9240
  local_48 = &PTR__error_info_injector_007d7458;
  exception_detail::clone_impl<>::clone_impl(this,(error_info_injector *)&local_58);
                    // WARNING: Subroutine does not return
  __cxa_throw(this,&exception_detail::clone_impl<>::typeinfo,
              exception_detail::clone_impl<>::~clone_impl);
}


