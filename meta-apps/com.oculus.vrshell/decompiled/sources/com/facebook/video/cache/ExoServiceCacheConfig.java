package com.facebook.video.cache;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ExoServiceCacheConfig {
    public final String mCacheDirectory;
    public final int mCacheSize;
    public final boolean mEnableDelayInitCache;
    public final String mOldCacheDirectory;
    public final boolean mUseFbLruCacheEvictor;
    public final boolean mUsePerVideoLruCache;
    public final boolean mUsePerVideoLruProtectPrefetchCacheEvictor;

    public ExoServiceCacheConfig(String str, String str2, int i, boolean z, boolean z2, boolean z3, boolean z4) {
        this.mCacheDirectory = str;
        this.mOldCacheDirectory = str2;
        this.mCacheSize = i;
        this.mUseFbLruCacheEvictor = z;
        this.mUsePerVideoLruProtectPrefetchCacheEvictor = z2;
        this.mUsePerVideoLruCache = z3;
        this.mEnableDelayInitCache = z4;
    }
}
