const { name, result } = await window.lesson.read()
const heading = document.createElement('h1')
heading.textContent = name
const message = document.createElement('pre')
message.textContent = result
document.querySelector('#lesson').append(heading, message)
