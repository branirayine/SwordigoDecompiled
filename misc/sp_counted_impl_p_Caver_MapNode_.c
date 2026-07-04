// boost::detail::sp_counted_impl_p<Caver::MapNode>::dispose()
// source: libswordigo_v1.4.12.so.c:377870-377883 (impl)
void __thiscall boost::detail::sp_counted_impl_p<>::dispose(sp_counted_impl_p<> *this)

{
  MapNode *this_00;
  
  this_00 = *(MapNode **)(this + 0x18);
  if (this_00 != (MapNode *)0x0) {
    Caver::MapNode::~MapNode(this_00);
                    // catch() { ... } // from try @ 004bd0b0 with catch @ 004bde34
    operator_delete(this_00);
    return;
  }
  return;
}


// boost::detail::sp_counted_impl_p<Caver::MapNode>::get_deleter(std::type_info const&)
// source: libswordigo_v1.4.12.so.c:377889-377893 (impl)
undefined8 boost::detail::sp_counted_impl_p<>::get_deleter(type_info *param_1)

{
  return 0;
}


