require "../../src/steam"

Steam::Session.with do
  name = Steam::Session::Friends.get_persona_name
  puts name
end
