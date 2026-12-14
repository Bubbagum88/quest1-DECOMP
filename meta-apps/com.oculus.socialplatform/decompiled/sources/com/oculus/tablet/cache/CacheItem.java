package com.oculus.tablet.cache;

import com.facebook.infer.annotation.Nullsafe;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CacheItem {
    public final byte[] mBytes;
    public long mExpirationTimeSeconds = -1;
    public final String mKey;

    public CacheItem(String str, byte[] bArr) {
        this.mKey = str;
        this.mBytes = bArr;
    }

    public byte[] getBytes() {
        return this.mBytes;
    }

    public long getExpirationTime() {
        return this.mExpirationTimeSeconds;
    }

    public String getKey() {
        return this.mKey;
    }

    public boolean isExpired() {
        return AnonymousClass001.A1R(((System.currentTimeMillis() / 1000) > this.mExpirationTimeSeconds ? 1 : ((System.currentTimeMillis() / 1000) == this.mExpirationTimeSeconds ? 0 : -1)));
    }

    public void setExpirationTime(long j) {
        this.mExpirationTimeSeconds = j;
    }
}
