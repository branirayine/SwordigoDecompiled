// boost::shared_ptr<Caver::LevelState>::shared_ptr<Caver::LevelState>(Caver::LevelState*)
// source: libswordigo_v1.4.12.so.c:372621-372652 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,LevelState *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(LevelState **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar2 = operator_new(0x20);
  puVar2[3] = param_1;
  puVar2[2] = 1;
  puVar2[1] = 1;
  *puVar2 = &PTR__sp_counted_base_007cef98;
  *(undefined8 **)(this + 8) = puVar2;
                    // try { // try from 004b6c48 to 005b6c7f has its CatchHandler @ 004b6c48
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b6c48 with catch @ 004b6c48
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b6ca0 with catch @ 004b6c48
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b6cdc with catch @ 004b6c48
  detail::sp_enable_shared_from_this(this,param_1,param_1);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// WARNING: Removing unreachable block (ram,0x004b7004)


