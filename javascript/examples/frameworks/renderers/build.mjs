import { readFile, writeFile, mkdir } from 'node:fs/promises'
import { build } from 'esbuild'
import { compile } from 'svelte/compiler'

await mkdir('dist', { recursive: true })
const html = await readFile('../electron/index.html', 'utf8')
await writeFile('dist/style.css', await readFile('../electron/style.css'))
for (const name of ['react', 'vue', 'svelte']) {
  await build({
    entryPoints: [name + '.mjs'], outfile: 'dist/' + name + '.js', bundle: true,
    format: 'esm', conditions: ['browser'], define: { 'process.env.NODE_ENV': '"production"' },
    plugins: [{ name: 'svelte', setup(builder) {
      builder.onLoad({ filter: /\.svelte$/ }, async ({ path }) => ({
        contents: compile(await readFile(path, 'utf8'), { filename: path }).js.code
      }))
    }}]
  })
  await writeFile('dist/' + name + '.html', html.replace('view.mjs', name + '.js'))
}
