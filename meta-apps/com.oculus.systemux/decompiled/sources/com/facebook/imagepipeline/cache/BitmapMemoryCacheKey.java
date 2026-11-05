package com.facebook.imagepipeline.cache;

import com.facebook.cache.common.CacheKey;
import com.facebook.common.time.RealtimeSinceBootClock;
import com.facebook.common.util.HashCodeUtil;
import com.facebook.imagepipeline.common.ImageDecodeOptions;
import com.facebook.imagepipeline.common.ResizeOptions;
import com.facebook.imagepipeline.common.RotationOptions;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: BitmapMemoryCacheKey.kt */
@Metadata
/* loaded from: classes.dex */
public final class BitmapMemoryCacheKey implements CacheKey {

    @Nullable
    private Object callerContext;
    private final int hash;

    @NotNull
    private final ImageDecodeOptions imageDecodeOptions;
    private final long inBitmapCacheSince;

    @Nullable
    private final CacheKey postprocessorCacheKey;

    @Nullable
    private final String postprocessorName;

    @Nullable
    private final ResizeOptions resizeOptions;

    @NotNull
    private final RotationOptions rotationOptions;

    @NotNull
    private final String sourceString;

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!(obj instanceof BitmapMemoryCacheKey)) {
            return false;
        }
        BitmapMemoryCacheKey bitmapMemoryCacheKey = (BitmapMemoryCacheKey) obj;
        return Intrinsics.areEqual(this.sourceString, bitmapMemoryCacheKey.sourceString) && Intrinsics.areEqual(this.resizeOptions, bitmapMemoryCacheKey.resizeOptions) && Intrinsics.areEqual(this.rotationOptions, bitmapMemoryCacheKey.rotationOptions) && Intrinsics.areEqual(this.imageDecodeOptions, bitmapMemoryCacheKey.imageDecodeOptions) && Intrinsics.areEqual(this.postprocessorCacheKey, bitmapMemoryCacheKey.postprocessorCacheKey) && Intrinsics.areEqual(this.postprocessorName, bitmapMemoryCacheKey.postprocessorName);
    }

    @Override // com.facebook.cache.common.CacheKey
    public boolean isResourceIdForDebugging() {
        return false;
    }

    @NotNull
    public String toString() {
        return "BitmapMemoryCacheKey(sourceString=" + this.sourceString + ", resizeOptions=" + this.resizeOptions + ", rotationOptions=" + this.rotationOptions + ", imageDecodeOptions=" + this.imageDecodeOptions + ", postprocessorCacheKey=" + this.postprocessorCacheKey + ", postprocessorName=" + this.postprocessorName + ')';
    }

    public BitmapMemoryCacheKey(@NotNull String sourceString, @Nullable ResizeOptions resizeOptions, @NotNull RotationOptions rotationOptions, @NotNull ImageDecodeOptions imageDecodeOptions, @Nullable CacheKey cacheKey, @Nullable String str) {
        Intrinsics.checkNotNullParameter(sourceString, "sourceString");
        Intrinsics.checkNotNullParameter(rotationOptions, "rotationOptions");
        Intrinsics.checkNotNullParameter(imageDecodeOptions, "imageDecodeOptions");
        this.sourceString = sourceString;
        this.resizeOptions = resizeOptions;
        this.rotationOptions = rotationOptions;
        this.imageDecodeOptions = imageDecodeOptions;
        this.postprocessorCacheKey = cacheKey;
        this.postprocessorName = str;
        Integer numValueOf = Integer.valueOf(this.sourceString.hashCode());
        ResizeOptions resizeOptions2 = this.resizeOptions;
        this.hash = HashCodeUtil.hashCode(numValueOf, Integer.valueOf(resizeOptions2 != null ? resizeOptions2.hashCode() : 0), Integer.valueOf(this.rotationOptions.hashCode()), this.imageDecodeOptions, this.postprocessorCacheKey, this.postprocessorName);
        this.inBitmapCacheSince = RealtimeSinceBootClock.get().now();
    }

    public final void setCallerContext(@Nullable Object obj) {
        this.callerContext = obj;
    }

    public int hashCode() {
        return this.hash;
    }

    @Override // com.facebook.cache.common.CacheKey
    @NotNull
    public String getUriString() {
        return this.sourceString;
    }
}
