// boost::shared_ptr<Caver::GameEvent>::shared_ptr<Caver::GameEvent>(Caver::GameEvent*)
// source: libswordigo_v1.4.12.so.c:370643-370665 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,GameEvent *param_1)

{
  undefined8 *puVar1;
  
                    // try { // try from 004b3a84 to 005b3a8f has its CatchHandler @ 004b3878
                    // catch(type#1 @ 00000000) { ... } // from try @ 004b3a78 with catch @ 004b3a8c
  *(GameEvent **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007cee58;
  *(undefined8 **)(this + 8) = puVar1;
  detail::sp_enable_shared_from_this(this,param_1,param_1);
  return;
}



// Caver::GameEvent::ProcessEvents()



