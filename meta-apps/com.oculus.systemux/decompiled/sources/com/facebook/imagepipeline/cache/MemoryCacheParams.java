package com.facebook.imagepipeline.cache;

import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.JvmOverloads;
import kotlin.jvm.internal.DefaultConstructorMarker;

/* compiled from: MemoryCacheParams.kt */
@Metadata
/* loaded from: classes.dex */
public final class MemoryCacheParams {

    @JvmField
    public final int maxCacheEntries;

    @JvmField
    public final int maxCacheEntrySize;

    @JvmField
    public final int maxCacheSize;

    @JvmField
    public final int maxEvictionQueueEntries;

    @JvmField
    public final int maxEvictionQueueSize;

    @JvmField
    public final long paramsCheckIntervalMs;

    @JvmOverloads
    public MemoryCacheParams(int i, int i2, int i3, int i4, int i5) {
        this(i, i2, i3, i4, i5, 0L, 32, null);
    }

    @JvmOverloads
    public MemoryCacheParams(int i, int i2, int i3, int i4, int i5, long j) {
        this.maxCacheSize = i;
        this.maxCacheEntries = i2;
        this.maxEvictionQueueSize = i3;
        this.maxEvictionQueueEntries = i4;
        this.maxCacheEntrySize = i5;
        this.paramsCheckIntervalMs = j;
    }

    public /* synthetic */ MemoryCacheParams(int i, int i2, int i3, int i4, int i5, long j, int i6, DefaultConstructorMarker defaultConstructorMarker) {
        this(i, i2, i3, i4, i5, (i6 & 32) != 0 ? TimeUnit.MINUTES.toMillis(5L) : j);
    }
}
