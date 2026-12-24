global.lessonResult = import('../lessons.mjs')
  .then(({ run }) => run(process.env.OPENSTEAMWORKS_LESSON || 'version'))
  .catch(error => error.message)
