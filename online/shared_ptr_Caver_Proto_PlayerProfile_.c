// boost::shared_ptr<Caver::Proto::PlayerProfile>::shared_ptr<Caver::Proto::PlayerProfile>(Caver::Proto::PlayerProfile*)
// source: libswordigo_v1.4.12.so.c:547717-547733 (impl)
void __thiscall boost::shared_ptr<>::shared_ptr<>(shared_ptr<> *this,PlayerProfile *param_1)

{
  undefined8 *puVar1;
  
  *(PlayerProfile **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  puVar1 = operator_new(0x20);
                    // catch() { ... } // from try @ 005bba98 with catch @ 005bbb2c
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d7aa8;
  *(undefined8 **)(this + 8) = puVar1;
  detail::sp_enable_shared_from_this(this,param_1,param_1);
  return;
}


