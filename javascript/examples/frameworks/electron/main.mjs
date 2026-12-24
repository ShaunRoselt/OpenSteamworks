import { app } from 'electron'
import { run } from '../lessons.mjs'
import { start } from './window.mjs'
start(run).catch(error => { console.error(error); app.exit(1) })
