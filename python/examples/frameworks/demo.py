"""One small read before the UI starts. Keep a long-running game's session open instead."""
import os
from lessons import run

def read():
    lesson = os.environ.get("OPENSTEAMWORKS_LESSON", "version")
    try:
        return f"{lesson.title()}\n\n{run(lesson)}"
    except Exception as error:
        return f"{lesson.title()}\n\n{error}"
