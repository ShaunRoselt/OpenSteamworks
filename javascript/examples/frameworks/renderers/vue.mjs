import { createApp, h } from 'vue'
const { name, result } = await window.lesson.read()
createApp({
  render: () => h('article', [h('h1', name), h('pre', result)])
}).mount('#lesson')
