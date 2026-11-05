package com.facebook.imagepipeline.cache;

import com.facebook.common.internal.Supplier;
import com.facebook.imagepipeline.cache.MemoryCache;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import org.jetbrains.annotations.NotNull;

/* compiled from: AnimatedCache.kt */
@Metadata
/* loaded from: classes.dex */
public final class AnimatedCache {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private final float evictionRatio;

    @NotNull
    private final LruCountingMemoryCache<String, AnimationFrames> lruCache;
    private final int maxCacheEntrySize;
    private final int sizeBytes;

    public AnimatedCache(int i) {
        this.sizeBytes = ApkUpdateInfoContract.UPDATE_TYPE_FULL * i;
        this.evictionRatio = i < 90 ? 0.15f : 0.3f;
        double d = this.sizeBytes;
        Double.isNaN(d);
        this.maxCacheEntrySize = (int) (d * 0.1d);
        this.lruCache = new LruCountingMemoryCache<>(new ValueDescriptor() { // from class: com.facebook.imagepipeline.cache.AnimatedCache$lruCache$1
            @Override // com.facebook.imagepipeline.cache.ValueDescriptor
            public final int getSizeInBytes(AnimationFrames animationFrames) {
                return animationFrames.getSizeBytes();
            }
        }, new MemoryCache.CacheTrimStrategy() { // from class: com.facebook.imagepipeline.cache.AnimatedCache$lruCache$2
        }, new Supplier() { // from class: com.facebook.imagepipeline.cache.AnimatedCache$lruCache$3
            @Override // com.facebook.common.internal.Supplier
            @NotNull
            public final MemoryCacheParams get() {
                return new MemoryCacheParams(this.this$0.sizeBytes, Integer.MAX_VALUE, (int) (this.this$0.sizeBytes * this.this$0.evictionRatio), 50, this.this$0.maxCacheEntrySize, TimeUnit.SECONDS.toMillis(5L));
            }
        }, null, false, false);
    }

    /* compiled from: AnimatedCache.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
