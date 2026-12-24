require 'gosu'
require_relative 'lessons'

class Demo < Gosu::Window
  def initialize
    super(660, 360)
    self.caption = 'OpenSteamworks'
    @result = steam_lesson
    @font = Gosu::Font.new(20)
  end

  def draw
    @result.each_line.with_index do |line, row|
      @font.draw_text(line.chomp, 24, 24 + row * 28, 0)
    end
  end
end

Demo.new.show
