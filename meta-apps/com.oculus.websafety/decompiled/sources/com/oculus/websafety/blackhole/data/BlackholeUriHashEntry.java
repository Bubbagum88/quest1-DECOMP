package com.oculus.websafety.blackhole.data;

/* loaded from: classes.dex */
public class BlackholeUriHashEntry {
    private String hash;
    private long timeStamp;

    public BlackholeUriHashEntry(String str, long j) {
        this.hash = str;
        this.timeStamp = j;
    }

    public String getHash() {
        return this.hash;
    }

    public long getTimeStamp() {
        return this.timeStamp;
    }
}
