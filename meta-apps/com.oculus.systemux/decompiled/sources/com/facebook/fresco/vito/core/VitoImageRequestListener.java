package com.facebook.fresco.vito.core;

import android.graphics.drawable.Drawable;
import com.facebook.fresco.ui.common.ControllerListener2;
import com.facebook.imagepipeline.image.ImageInfo;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: VitoImageRequestListener.kt */
@Metadata
/* loaded from: classes.dex */
public interface VitoImageRequestListener {
    void onEmptyEvent(@Nullable Object obj);

    void onFailure(long j, @NotNull VitoImageRequest vitoImageRequest, @Nullable Drawable drawable, @Nullable Throwable th, @Nullable ControllerListener2.Extras extras);

    void onFinalImageSet(long j, @NotNull VitoImageRequest vitoImageRequest, int i, @Nullable ImageInfo imageInfo, @Nullable ControllerListener2.Extras extras, @Nullable Drawable drawable);

    void onIntermediateImageFailed(long j, @NotNull VitoImageRequest vitoImageRequest, @Nullable Throwable th);

    void onIntermediateImageSet(long j, @NotNull VitoImageRequest vitoImageRequest, @Nullable ImageInfo imageInfo);

    void onPlaceholderSet(long j, @NotNull VitoImageRequest vitoImageRequest, @Nullable Drawable drawable);

    void onRelease(long j, @NotNull VitoImageRequest vitoImageRequest, @Nullable ControllerListener2.Extras extras);

    void onSubmit(long j, @NotNull VitoImageRequest vitoImageRequest, @Nullable Object obj, @Nullable ControllerListener2.Extras extras);
}
