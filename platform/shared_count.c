// boost::detail::shared_count::shared_count<Caver::MapViewNode>(Caver::MapViewNode*)
// source: libswordigo_v1.4.12.so.c:436225-436238 (impl)
void __thiscall boost::detail::shared_count::shared_count<>(shared_count *this,MapViewNode *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = operator_new(0x20);
  puVar1[3] = param_1;
  puVar1[2] = 1;
  puVar1[1] = 1;
  *puVar1 = &PTR__sp_counted_base_007d2eb8;
  *(undefined8 **)this = puVar1;
  return;
}


