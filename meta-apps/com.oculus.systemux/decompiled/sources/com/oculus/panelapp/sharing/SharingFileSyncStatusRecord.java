package com.oculus.panelapp.sharing;

/* loaded from: classes2.dex */
public class SharingFileSyncStatusRecord {
    private final String mId;
    private final String mKey;
    private final long mTTL;

    public SharingFileSyncStatusRecord(String str, String str2, long j) {
        this.mId = str;
        this.mKey = str2;
        this.mTTL = j;
    }

    public String getId() {
        return this.mId;
    }

    public String getKey() {
        return this.mKey;
    }

    public long getTTL() {
        return this.mTTL;
    }
}
