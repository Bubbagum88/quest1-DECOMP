package com.facebook.fresco.vito.core;

import android.content.res.Resources;
import com.facebook.cache.common.CacheKey;
import com.facebook.common.internal.Objects;
import com.facebook.fresco.vito.options.ImageOptions;
import com.facebook.fresco.vito.source.ImageSource;
import com.facebook.imagepipeline.request.ImageRequest;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: VitoImageRequest.kt */
@Metadata
/* loaded from: classes.dex */
public final class VitoImageRequest {

    @JvmField
    @Nullable
    public final CacheKey finalImageCacheKey;

    @JvmField
    @Nullable
    public final ImageRequest finalImageRequest;

    @JvmField
    @NotNull
    public final ImageOptions imageOptions;

    @JvmField
    @NotNull
    public final ImageSource imageSource;

    @JvmField
    @NotNull
    public final Resources resources;

    public VitoImageRequest(@NotNull Resources resources, @NotNull ImageSource imageSource, @NotNull ImageOptions imageOptions, @Nullable ImageRequest imageRequest, @Nullable CacheKey cacheKey) {
        Intrinsics.checkNotNullParameter(resources, "resources");
        Intrinsics.checkNotNullParameter(imageSource, "imageSource");
        Intrinsics.checkNotNullParameter(imageOptions, "imageOptions");
        this.resources = resources;
        this.imageSource = imageSource;
        this.imageOptions = imageOptions;
        this.finalImageRequest = imageRequest;
        this.finalImageCacheKey = cacheKey;
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || !Intrinsics.areEqual(getClass(), obj.getClass())) {
            return false;
        }
        VitoImageRequest vitoImageRequest = (VitoImageRequest) obj;
        return this.resources == vitoImageRequest.resources && Objects.equal(this.imageSource, vitoImageRequest.imageSource) && Objects.equal(this.imageOptions, vitoImageRequest.imageOptions);
    }

    public final boolean equalsIfHasImage(@Nullable VitoImageRequest vitoImageRequest, boolean z) {
        boolean zEqual;
        if (this == vitoImageRequest) {
            return true;
        }
        if (vitoImageRequest != null && this.resources == vitoImageRequest.resources && Objects.equal(this.imageSource, vitoImageRequest.imageSource)) {
            if (z) {
                zEqual = this.imageOptions.equalsForActualImage(vitoImageRequest.imageOptions);
            } else {
                zEqual = Objects.equal(this.imageOptions, vitoImageRequest.imageOptions);
            }
            if (zEqual) {
                return true;
            }
        }
        return false;
    }

    public int hashCode() {
        return (((this.resources.hashCode() * 31) + this.imageSource.hashCode()) * 31) + this.imageOptions.hashCode();
    }
}
