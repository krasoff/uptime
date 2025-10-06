A small console utility that displays the **system uptime**
(how long Windows has been running since the last reboot).

---

## Description

Recently I needed to check my Windows uptime — and surprisingly,
there wasn't a simple built-in way to do it.
You can get it only by parsing the full system info output,
which takes more time than it should.

So this tiny program was written to show uptime instantly.

---

## Usage

```
uptime.exe -h
Usage: C:\dev\uptime.exe [options]
  Shows time since OS boot as days, hours, minutes, seconds.
  -s, --sec   Print uptime as total seconds number.
  -h, --help  Show this help message.
```

Example output:

```
C:\dev\uptime.exe
0 days 04 hrs 42 mins 28 secs
```

Or as total seconds:

```
C:\dev\uptime.exe --sec
16952
```

---

## Tip

If you add the program's folder to your **PATH environment variable**,
you can simply run it from any terminal by typing `uptime`
