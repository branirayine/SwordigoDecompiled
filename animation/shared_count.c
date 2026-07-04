// boost::detail::shared_count::shared_count<Caver::GUIAnimation>(Caver::GUIAnimation*)
// source: libswordigo_v1.4.12.so.c:312502-312516 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,GUIAnimation *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cb7d8;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::SkeletonInstance>(Caver::SkeletonInstance*)
// source: libswordigo_v1.4.12.so.c:458375-458389 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,SkeletonInstance *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d4118;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::Skeleton>(Caver::Skeleton*)
// source: libswordigo_v1.4.12.so.c:462674-462713 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,Skeleton *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
                    // try { // try from 00550800 to 0065080b has its CatchHandler @ 00550850
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  puVar2 = operator_new(0x20);
                    // try { // try from 00550830 to 00650833 has its CatchHandler @ 00550884
  puVar2[3] = param_1;
  puVar2[2] = 1;
  puVar2[1] = 1;
  *puVar2 = &PTR__sp_counted_base_007d4258;
  *(undefined8 **)this = puVar2;
                    // catch() { ... } // from try @ 00550800 with catch @ 00550850
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::detail::sp_counted_impl_p<Caver::Skeleton>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// WARNING: Removing unreachable block (ram,0x005509cc)


// boost::detail::shared_count::shared_count<Caver::KeyframeAnimation>(Caver::KeyframeAnimation*)
// source: libswordigo_v1.4.12.so.c:462797-462837 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,KeyframeAnimation *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  puVar2 = operator_new(0x20);
                    // catch() { ... } // from try @ 00550a18 with catch @ 00550a78
  puVar2[3] = param_1;
  puVar2[2] = 1;
  puVar2[1] = 1;
  *puVar2 = &PTR__sp_counted_base_007d42a8;
  *(undefined8 **)this = puVar2;
                    // try { // try from 00550a98 to 00650abf has its CatchHandler @ 00550ac8
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::detail::sp_counted_impl_p<Caver::KeyframeAnimation>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
                    // try { // try from 00550bfc to 00650c07 has its CatchHandler @ 00550c14
}



// WARNING: Removing unreachable block (ram,0x00550cd8)


