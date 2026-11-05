package com.facebook.fresco.vito.listener;

import android.graphics.drawable.Drawable;
import com.facebook.imagepipeline.image.ImageInfo;
import kotlin.Metadata;
import org.jetbrains.annotations.Nullable;

/* compiled from: ImageListener.kt */
@Metadata
/* loaded from: classes.dex */
public interface ImageListener {
    void onFailure(long j, @Nullable Drawable drawable, @Nullable Throwable th);

    void onFinalImageSet(long j, int i, @Nullable ImageInfo imageInfo, @Nullable Drawable drawable);

    void onIntermediateImageFailed(long j, @Nullable Throwable th);

    void onIntermediateImageSet(long j, @Nullable ImageInfo imageInfo);

    void onPlaceholderSet(long j, @Nullable Drawable drawable);

    void onRelease(long j);

    void onSubmit(long j, @Nullable Object obj);
}
