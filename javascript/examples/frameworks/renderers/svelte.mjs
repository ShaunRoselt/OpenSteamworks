import { mount } from 'svelte'
import Lesson from './Lesson.svelte'

mount(Lesson, { target: document.querySelector('#lesson'), props: await window.lesson.read() })
