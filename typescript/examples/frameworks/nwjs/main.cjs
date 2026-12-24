global.lessonResult = import('../lessons.ts')
  .then(({ run }) => run(process.env.OPENSTEAMWORKS_LESSON || 'version'))
  .catch(error => error.message)
