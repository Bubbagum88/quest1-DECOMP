package com.facebook.imagepipeline.request;

import android.net.Uri;
import com.facebook.common.internal.Fn;
import com.facebook.imagepipeline.common.BytesRange;
import com.facebook.imagepipeline.common.ImageDecodeOptions;
import com.facebook.imagepipeline.common.Priority;
import com.facebook.imagepipeline.common.ResizeOptions;
import com.facebook.imagepipeline.common.RotationOptions;
import java.io.File;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes.dex */
public class ImageRequest {
    public static final Fn<ImageRequest, Uri> REQUEST_TO_URI_FN = new Object() { // from class: com.facebook.imagepipeline.request.ImageRequest.1
    };
    public static boolean sCacheHashcode;
    public static boolean sUseCachedHashcodeInEquals;

    @Nullable
    public final BytesRange mBytesRange;
    public final CacheChoice mCacheChoice;
    public int mCachesDisabled;

    @Nullable
    public final Boolean mDecodePrefetches;
    public final int mDelayMs;
    public int mHashcode;
    public final ImageDecodeOptions mImageDecodeOptions;
    public final boolean mIsDiskCacheEnabled;
    public final boolean mIsMemoryCacheEnabled;
    public final boolean mLoadThumbnailOnly;
    public final boolean mLocalThumbnailPreviewsEnabled;
    public final RequestLevel mLowestPermittedRequestLevel;

    @Nullable
    public final Postprocessor mPostprocessor;
    public final boolean mProgressiveRenderingEnabled;
    public final Priority mRequestPriority;

    @Nullable
    public final ResizeOptions mResizeOptions;

    @Nullable
    public final Boolean mResizingAllowedOverride;
    public final RotationOptions mRotationOptions;

    @Nullable
    public File mSourceFile;
    public final Uri mSourceUri;

    public enum CacheChoice {
        SMALL,
        DEFAULT
    }

    public @interface CachesLocationsMasks {
    }

    public enum RequestLevel {
        FULL_FETCH(1),
        DISK_CACHE(2),
        ENCODED_MEMORY_CACHE(3),
        BITMAP_MEMORY_CACHE(4);

        public int mValue;

        RequestLevel(int i) {
            this.mValue = i;
        }

        public static RequestLevel getMax(RequestLevel requestLevel, RequestLevel requestLevel2) {
            return requestLevel.getValue() <= requestLevel2.getValue() ? requestLevel2 : requestLevel;
        }

        public int getValue() {
            return this.mValue;
        }
    }
}
