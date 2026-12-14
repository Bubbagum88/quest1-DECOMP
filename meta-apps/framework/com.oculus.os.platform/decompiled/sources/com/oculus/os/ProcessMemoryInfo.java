package com.oculus.os;

/* loaded from: classes.dex */
public final class ProcessMemoryInfo {
    public final String Name;
    public final int Pid;
    public final long Pss;

    public ProcessMemoryInfo(int i, String str, long j) {
        this.Pid = i;
        this.Name = str;
        this.Pss = j;
    }
}
