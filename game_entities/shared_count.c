// boost::detail::shared_count::shared_count<Caver::Item>(Caver::Item*)
// source: libswordigo_v1.4.12.so.c:357042-357073 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,Item *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
                    // catch() { ... } // from try @ 004a1050 with catch @ 004a116c
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007ce388;
  *(undefined8 **)this = puVar1;
                    // try { // try from 004a1198 to 005a11a3 has its CatchHandler @ 004a11ac
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Item>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// boost::detail::sp_counted_impl_p<Caver::Item>::dispose()



// boost::detail::shared_count::shared_count<Caver::EntityClass>(Caver::EntityClass*)
// source: libswordigo_v1.4.12.so.c:369046-369084 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,EntityClass *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  puVar2 = operator_new(0x20);
                    // try { // try from 004b20d8 to 005b20db has its CatchHandler @ 004b215c
  puVar2[3] = param_1;
  puVar2[2] = 1;
  puVar2[1] = 1;
  *puVar2 = &PTR__sp_counted_base_007cedb8;
  *(undefined8 **)this = puVar2;
                    // try { // try from 004b2100 to 005b2103 has its CatchHandler @ 004b2154
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::detail::sp_counted_impl_p<Caver::EntityClass>::~sp_counted_impl_p()

void __thiscall boost::detail::sp_counted_impl_p<>::~sp_counted_impl_p(sp_counted_impl_p<> *this)

{
  operator_delete(this);
  return;
}



// WARNING: Removing unreachable block (ram,0x004b22b8)


