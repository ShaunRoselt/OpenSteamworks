module steam_protocol
  use iso_c_binding
  implicit none
  private
  public :: protocol_open, request, protocol_close

  interface
    type(c_ptr) function protocol_open() bind(C, name="osw_ProtocolOpen")
      import
    end function
    type(c_ptr) function send_json(client, json) bind(C, name="osw_ProtocolRequest")
      import
      type(c_ptr), value :: client
      character(kind=c_char) :: json(*)
    end function
    subroutine protocol_close(client) bind(C, name="osw_ProtocolClose")
      import
      type(c_ptr), value :: client
    end subroutine
    integer(c_size_t) function length_of(text) bind(C, name="strlen")
      import
      type(c_ptr), value :: text
    end function
  end interface
contains
  function request(client, json) result(reply)
    type(c_ptr), value :: client
    character(*), intent(in) :: json
    character(:), allocatable :: reply
    character(kind=c_char), pointer :: bytes(:)
    type(c_ptr) :: address
    address = send_json(client, json // c_null_char)
    call c_f_pointer(address, bytes, [length_of(address)])
    reply = transfer(bytes, repeat(' ',size(bytes)))
  end function
end module
