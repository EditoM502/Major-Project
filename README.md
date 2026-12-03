# Major-Project
First draft

Class Diagram
class Button{
    -pin : int
    +Button(pin: int)
    +isPressed()
}
class Led{
    -pin : int
    -on : bool
    +turnon()  void
    +turnoff()  void
}
class Timer{
     -startTime : unsigned long
    -running : bool
    +Timer()
    +start(nowMS : unsigned long) void
    +stop(nowMS : unsigned long) unsigned long
    +isRunning() bool
}
class ScoreBoard{
-MAX_Rounds = 20: int
-long[] times: unsigned
-roundCount: int
-falseStarts : int
+ScoreBoard()
+addScore(timeMS: unsigned long): void
+addFalseStart(): void
+getBestTime() : unsigned long
+getAverage() : double
+getRoundCount : int
+getFalseStartCount() : int
}
