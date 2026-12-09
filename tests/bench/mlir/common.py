"""Helpers shared by the scripts of this directory."""
import os
import subprocess


def cpu_time(argv):
    """Runs `argv` with its output discarded and returns its user plus system CPU time. Fails if it fails."""
    p = subprocess.Popen(argv, stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    _, status, ru = os.wait4(p.pid, 0)
    p.returncode = os.waitstatus_to_exitcode(status)
    if p.returncode != 0:
        raise RuntimeError(f"failed: {' '.join(argv)}")
    return ru.ru_utime + ru.ru_stime
