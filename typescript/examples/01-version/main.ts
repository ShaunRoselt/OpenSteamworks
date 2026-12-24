import { load } from '../../index.ts'

const version: number = load().Version()
console.log(version)
