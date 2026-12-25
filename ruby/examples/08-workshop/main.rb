require_relative '../../steam'

raise Steam.Session.Error unless Steam.Session.Init.zero?
begin
  count = Steam.Session.Workshop.GetNumSubscribedItems(0)
  puts "Subscriptions: #{count}"
  if count > 0
    item = Steam.Session.Workshop.FirstSubscribedItem()
    if item != 0
      puts "Published file ID: #{item}"
      puts "State flags: #{Steam.Session.Workshop.GetItemState(item)}"
    end
  end
ensure
  Steam.Session.Shutdown
end
