package com.facebook.video.heroplayer.ipc;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import java.io.Serializable;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CacheInstrumentationEvent implements Serializable {
    public final String mAssetUrl;
    public final String mCacheName;
    public final long mCachedRangeEnd;
    public final long mCachedRangeStart;
    public final String mEvictionReason;
    public final String mKey;
    public final long mLength;
    public final long mNewLength;
    public final long mNewPosition;
    public final Op mOperation;
    public final long mPosition;
    public final String mRequestType;
    public final long mRequestedRangeEnd;
    public final long mRequestedRangeStart;
    public final String mSourceModule;
    public final long mTimestamp;

    public enum Op {
        SPAN_ADDED,
        SPAN_REMOVED,
        SPAN_TOUCHED,
        CACHE_PARTIAL_HIT,
        CACHE_PARTIAL_MISS,
        CACHE_HIT,
        CACHE_MISS,
        CACHE_UNKNOWN
    }

    public CacheInstrumentationEvent(Op op, String str, String str2, String str3, String str4, String str5, long j, long j2, long j3, long j4, String str6) {
        this.mOperation = op;
        this.mCacheName = str;
        this.mSourceModule = str2;
        this.mRequestType = str3;
        this.mKey = str4;
        this.mPosition = j;
        this.mLength = j2;
        this.mNewPosition = j3;
        this.mNewLength = j4;
        this.mEvictionReason = str6;
        this.mRequestedRangeStart = 0L;
        this.mRequestedRangeEnd = 0L;
        this.mCachedRangeStart = 0L;
        this.mCachedRangeEnd = 0L;
        this.mTimestamp = System.currentTimeMillis();
        this.mAssetUrl = str5;
    }

    public CacheInstrumentationEvent(Op op, String str, String str2, String str3, String str4, String str5, long j, long j2, Pair<Long, Long> pair) {
        this.mOperation = op;
        this.mCacheName = str;
        this.mSourceModule = str2;
        this.mRequestType = str3;
        this.mKey = str4;
        this.mRequestedRangeStart = j;
        this.mRequestedRangeEnd = j2;
        this.mCachedRangeStart = pair == null ? -1L : ((Long) pair.first).longValue();
        this.mCachedRangeEnd = pair != null ? ((Long) pair.second).longValue() : -1L;
        this.mPosition = 0L;
        this.mLength = 0L;
        this.mNewPosition = 0L;
        this.mNewLength = 0L;
        this.mEvictionReason = null;
        this.mTimestamp = System.currentTimeMillis();
        this.mAssetUrl = str5;
    }

    public final String toString() {
        switch (this.mOperation) {
            case SPAN_TOUCHED:
                if (this.mPosition == this.mNewPosition && this.mLength == this.mNewLength) {
                    return String.format(Locale.US, "[SPAN HIT] - %s [%d, %d]", this.mKey, Long.valueOf(this.mPosition), Long.valueOf(this.mPosition + this.mLength));
                }
                return String.format(Locale.US, "[SPAN_TOUCHED] - %s [%d, %d],[%d,%d]", this.mKey, Long.valueOf(this.mPosition), Long.valueOf(this.mPosition + this.mLength), Long.valueOf(this.mNewPosition), Long.valueOf(this.mNewPosition + this.mNewLength));
            case SPAN_ADDED:
            case SPAN_REMOVED:
                return String.format(Locale.US, "[%s][%s][%s] - %s [%d, %d] ", this.mSourceModule, this.mRequestType, this.mOperation.name(), this.mKey, Long.valueOf(this.mPosition), Long.valueOf(this.mPosition + this.mLength));
            case CACHE_HIT:
            case CACHE_MISS:
            case CACHE_PARTIAL_HIT:
            case CACHE_PARTIAL_MISS:
                return String.format(Locale.US, "[%s][%s] Requested %s, cached %s", this.mRequestType, this.mOperation, Pair.create(Long.valueOf(this.mRequestedRangeStart), Long.valueOf(this.mRequestedRangeEnd)), Pair.create(Long.valueOf(this.mCachedRangeStart), Long.valueOf(this.mCachedRangeEnd)));
            default:
                return "Unknown. Err-roar";
        }
    }
}
