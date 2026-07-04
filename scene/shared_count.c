// boost::detail::shared_count::shared_count<Caver::ObjectLibrary>(Caver::ObjectLibrary*)
// source: libswordigo_v1.4.12.so.c:473624-473638 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,ObjectLibrary *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d4758;
  *(undefined8 **)this = puVar1;
  return;
}


// boost::detail::shared_count::shared_count<Caver::SceneGridLayer>(Caver::SceneGridLayer*)
// source: libswordigo_v1.4.12.so.c:485036-485050 (impl)
void __thiscall
boost::detail::shared_count::shared_count<>(shared_count *this,SceneGridLayer *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d4c80;
  *(undefined8 **)this = puVar1;
  return;
}


