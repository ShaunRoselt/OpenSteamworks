import { app } from 'electron'
import { run } from '../lessons.ts'
import { start } from '../../../../javascript/examples/frameworks/electron/window.mjs'
start(run).catch(error => { console.error(error); app.exit(1) })
