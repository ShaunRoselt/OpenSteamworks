package web

import (
	"fmt"
	"unsafe"
)

func Request(route string, fields map[string]string, key string, partner bool) ([]byte, error) {
	var mode uint8
	if partner {
		mode = 1
	}
	p := WebCreate(mode, key)
	if p == nil {
		return nil, fmt.Errorf("invalid web request")
	}
	defer WebFree(p)
	for k, v := range fields {
		if WebAdd(p, k, v) == 0 {
			return nil, fmt.Errorf("invalid field")
		}
	}
	code := WebSend(p, route)
	if code < 200 || code > 299 {
		return nil, fmt.Errorf("Steam HTTP %d %s", code, WebError(p))
	}
	return append([]byte(nil), unsafe.Slice((*byte)(WebData(p)), WebSize(p))...), nil
}
