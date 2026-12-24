# Put this file and lessons.py in game/, with the package under game/python-packages/.
init python:
    import os
    import lessons

label steam_lesson:
    python:
        try:
            result = lessons.run(os.getenv("OPENSTEAMWORKS_LESSON", "version"))
        except Exception as error:
            result = str(error)
    "[result!q]"
    return
