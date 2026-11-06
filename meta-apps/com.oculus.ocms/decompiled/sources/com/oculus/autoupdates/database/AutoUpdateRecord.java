package com.oculus.autoupdates.database;

/* loaded from: classes2.dex */
public class AutoUpdateRecord {
    public int mAttempts;
    public final String mPackageName;
    public final int mVersionCode;

    public AutoUpdateRecord(String str, int i, int i2) {
        this.mPackageName = str;
        this.mVersionCode = i;
        this.mAttempts = i2;
    }
}
