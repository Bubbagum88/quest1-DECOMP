package com.oculus.tablet.cache;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CacheItem {
    private final byte[] mBytes;
    private long mExpirationTimeSeconds = -1;
    private final String mKey;

    public CacheItem(String str, byte[] bArr) {
        this.mKey = str;
        this.mBytes = bArr;
    }

    public boolean isExpired() {
        return System.currentTimeMillis() / 1000 > this.mExpirationTimeSeconds;
    }

    public byte[] getBytes() {
        return this.mBytes;
    }

    public long getExpirationTime() {
        return this.mExpirationTimeSeconds;
    }

    public void setExpirationTime(long j) {
        this.mExpirationTimeSeconds = j;
    }

    public String getKey() {
        return this.mKey;
    }
}
