// boost::shared_ptr<Caver::QuestText>::shared_ptr<Caver::QuestText>(Caver::QuestText*)
// source: libswordigo_v1.4.12.so.c:322288-322312 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,QuestText *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(QuestText **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
                    // catch() { ... } // from try @ 004636b0 with catch @ 00463824
  puVar2 = operator_new(0x20);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  puVar2[1] = 1;
  *puVar2 = &PTR__sp_counted_base_007cbd78;
  *(undefined8 **)(this + 8) = puVar2;
  detail::sp_enable_shared_from_this(this,param_1,param_1);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


