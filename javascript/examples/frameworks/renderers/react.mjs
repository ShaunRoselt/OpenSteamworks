import { createElement as h } from 'react'
import { createRoot } from 'react-dom/client'
import { flushSync } from 'react-dom'

function Lesson({ name, result }) {
  return h('article', null, h('h1', null, name), h('pre', null, result))
}
const data = await window.lesson.read()
const root = createRoot(document.querySelector('#lesson'))
flushSync(() => root.render(h(Lesson, data)))
