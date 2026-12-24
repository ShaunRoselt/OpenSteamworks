package native

import "unsafe"

type Event struct {
	ID     int32
	Call   uint64
	Failed bool
	Data   []byte
}

func Pump(handler func(Event)) {
	RunFrame()
	for id := Poll(); id != 0; id = Poll() {
		data := append([]byte(nil), unsafe.Slice((*byte)(EventData()), EventSize())...)
		handler(Event{id, EventCall(), EventFailed() != 0, data})
	}
}
