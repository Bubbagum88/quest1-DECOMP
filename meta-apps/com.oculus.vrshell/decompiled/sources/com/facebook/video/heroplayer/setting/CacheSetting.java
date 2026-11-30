package com.facebook.video.heroplayer.setting;

import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CacheSetting implements Serializable {
    public final boolean allowOldCacheCleanup;
    public final boolean bypassUpgrade;
    public final String cacheDirectory;
    public final boolean cacheFileSizeCall;
    public final int cacheInstrumentationEventBatchPeriodS;
    public final int cacheInstrumentationHighRamItemLimit;
    public final int cacheInstrumentationLowRamItemLimit;
    public final int cacheInstrumentationSamplingRate;
    public final int cacheSizeInBytes;
    public final boolean delayInitCache;
    public final boolean enableCacheInstrumentation;
    public final boolean enableOnlyCacheEvictionInstrumentation;
    public final boolean enableShardCachedFiles;
    public final boolean enableUtilisationInstrumentation;
    public final boolean fixReadWriteBlock;
    public final int numSubDirectory;
    public final String oldCacheDirectory;
    public final double perVideoLRUMaxPercent;
    public final int perVideoLRUMinOffset;
    public final boolean perVideoLruProtectPrefetchCacheConcurrentFix;
    public final double protectPrefetchCacheMaxPercent;
    public final int protectPrefetchCacheMinOffset;
    public final boolean simpleCacheSynchronizeInitializeByClass;
    public final boolean skipCacheBeforeInited;
    public final long skipDeadSpanLockThresholdMs;
    public final boolean skipEscapeCacheKey;
    public final boolean skipRegex;
    public final long timeToLiveEvictionIntervalBackgroundMs;
    public final long timeToLiveEvictionIntervalForegroundMs;
    public final long timeToLiveMs;
    public final boolean useFbLruCacheEvictor;
    public final boolean usePerVideoLruCache;
    public final boolean usePerVideoLruProtectPrefetchCacheEvictor;
    public final boolean useSimpleCacheLoadV2;

    public static class Builder {
        boolean mAllowOldCacheCleanup;
        String mCacheDirectory;
        String mOldCacheDirectory;
        boolean mSimpleCacheSynchronizeInitializeByClass;
        boolean mSkipCacheBeforeInited;
        long mSkipDeadSpanLockThresholdMs;
        int mCacheSizeInBytes = 104857600;
        boolean mUseFbLruCacheEvictor = true;
        private boolean mOnlyDemoteVideoWhenFetching = false;
        boolean mUsePerVideoLruProtectPrefetchCacheEvictor = false;
        int mProtectPrefetchMinOffset = 1048576;
        double mProtectPrefetchMaxPercent = 0.3d;
        boolean mUsePerVideoLruCache = false;
        boolean mDelayInitCache = false;
        int mPerVideoLRUMinOffset = 0;
        double mPerVideoLRUMaxPercent = 0.1d;
        boolean mBypassUpgrade = false;
        boolean mSkipEscapeCacheKey = false;
        boolean mSkipRegex = false;
        boolean mCacheFileSizeCall = false;
        long mTimeToLiveMs = 0;
        long mTimeToLiveEvictionIntervalForegroundMs = 60000;
        long mTimeToLiveEvictionIntervalBackgroundMs = 3600000;
        boolean mFixReadWriteBlock = false;
        boolean mEnableCacheInstrumentation = false;
        int mCacheInstrumentationEventBatchPeriodS = 0;
        int mCacheInstrumentationLowRamItemLimit = -1;
        int mCacheInstrumentationHighRamItemLimit = -1;
        boolean mEnableShardCachedFiles = false;
        int mNumSubDirectory = 10;
        boolean mEnableOnlyCacheEvictionInstrumentation = false;
        boolean mEnableUtilisationInstrumentation = false;
        int mCacheInstrumentationSamplingRate = 1;
        boolean mUseSimpleCacheLoadV2 = false;
        boolean mPerVideoLruProtectPrefetchCacheConcurrentFix = false;
    }

    public CacheSetting(String str, String str2, boolean z, int i, boolean z2, boolean z3, int i2, double d, boolean z4, boolean z5, int i3, double d2, boolean z6, boolean z7, boolean z8, boolean z9, long j, long j2, long j3, boolean z10, boolean z11, int i4, int i5, int i6, boolean z12, int i7, boolean z13, boolean z14, boolean z15, int i8, long j4, boolean z16, boolean z17, boolean z18) {
        this.cacheDirectory = str;
        this.oldCacheDirectory = str2;
        this.allowOldCacheCleanup = z;
        this.cacheSizeInBytes = i;
        this.useFbLruCacheEvictor = z2;
        this.usePerVideoLruProtectPrefetchCacheEvictor = z3;
        this.protectPrefetchCacheMinOffset = i2;
        this.protectPrefetchCacheMaxPercent = d;
        this.usePerVideoLruCache = z4;
        this.delayInitCache = z5;
        this.perVideoLRUMinOffset = i3;
        this.perVideoLRUMaxPercent = d2;
        this.bypassUpgrade = z6;
        this.skipEscapeCacheKey = z7;
        this.skipRegex = z8;
        this.cacheFileSizeCall = z9;
        this.timeToLiveMs = j;
        this.timeToLiveEvictionIntervalForegroundMs = j2;
        this.timeToLiveEvictionIntervalBackgroundMs = j3;
        this.fixReadWriteBlock = z10;
        this.enableCacheInstrumentation = z11;
        this.cacheInstrumentationEventBatchPeriodS = i4;
        this.cacheInstrumentationLowRamItemLimit = i5;
        this.cacheInstrumentationHighRamItemLimit = i6;
        this.enableShardCachedFiles = z12;
        this.numSubDirectory = i7;
        this.skipCacheBeforeInited = z13;
        this.enableOnlyCacheEvictionInstrumentation = z14;
        this.enableUtilisationInstrumentation = z15;
        this.cacheInstrumentationSamplingRate = i8;
        this.skipDeadSpanLockThresholdMs = j4;
        this.useSimpleCacheLoadV2 = z16;
        this.simpleCacheSynchronizeInitializeByClass = z17;
        this.perVideoLruProtectPrefetchCacheConcurrentFix = z18;
    }
}
