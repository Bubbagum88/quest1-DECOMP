package com.oculus.os;

/* loaded from: classes.dex */
public class ForegroundAppInfo {
    public String packageName;
    public int pid;
    public String processName;
    public int uid;

    public ForegroundAppInfo(int i, int i2, String str, String str2) {
        this.pid = i;
        this.uid = i2;
        this.processName = str;
        this.packageName = str2;
    }
}
