package com.facebook.fresco.vito.core.impl;

import com.facebook.fresco.vito.core.FrescoDrawableInterface;
import com.facebook.fresco.vito.core.VitoImagePerfListener;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: BaseVitoImagePerfListener.kt */
@Metadata
/* loaded from: classes.dex */
public class BaseVitoImagePerfListener implements VitoImagePerfListener {
    @Override // com.facebook.fresco.vito.core.VitoImagePerfListener
    public void onDrawableReconfigured(@NotNull FrescoDrawableInterface drawable) {
        Intrinsics.checkNotNullParameter(drawable, "drawable");
    }

    @Override // com.facebook.fresco.vito.core.VitoImagePerfListener
    public void onIgnoreFailure(@NotNull FrescoDrawableInterface drawable) {
        Intrinsics.checkNotNullParameter(drawable, "drawable");
    }

    @Override // com.facebook.fresco.vito.core.VitoImagePerfListener
    public void onIgnoreResult(@NotNull FrescoDrawableInterface drawable) {
        Intrinsics.checkNotNullParameter(drawable, "drawable");
    }

    @Override // com.facebook.fresco.vito.core.VitoImagePerfListener
    public void onImageError(@NotNull FrescoDrawableInterface drawable) {
        Intrinsics.checkNotNullParameter(drawable, "drawable");
    }

    @Override // com.facebook.fresco.vito.core.VitoImagePerfListener
    public void onImageFetch(@NotNull FrescoDrawableInterface drawable) {
        Intrinsics.checkNotNullParameter(drawable, "drawable");
    }

    @Override // com.facebook.fresco.vito.core.VitoImagePerfListener
    public void onImageMount(@NotNull FrescoDrawableInterface drawable) {
        Intrinsics.checkNotNullParameter(drawable, "drawable");
    }

    @Override // com.facebook.fresco.vito.core.VitoImagePerfListener
    public void onImageRelease(@NotNull FrescoDrawableInterface drawable) {
        Intrinsics.checkNotNullParameter(drawable, "drawable");
    }

    @Override // com.facebook.fresco.vito.core.VitoImagePerfListener
    public void onImageSuccess(@NotNull FrescoDrawableInterface drawable, boolean z) {
        Intrinsics.checkNotNullParameter(drawable, "drawable");
    }

    @Override // com.facebook.fresco.vito.core.VitoImagePerfListener
    public void onImageUnmount(@NotNull FrescoDrawableInterface drawable) {
        Intrinsics.checkNotNullParameter(drawable, "drawable");
    }

    @Override // com.facebook.fresco.vito.core.VitoImagePerfListener
    public void onReleaseImmediately(@NotNull FrescoDrawableInterface drawable) {
        Intrinsics.checkNotNullParameter(drawable, "drawable");
    }

    @Override // com.facebook.fresco.vito.core.VitoImagePerfListener
    public void onScheduleReleaseNextFrame(@NotNull FrescoDrawableInterface drawable) {
        Intrinsics.checkNotNullParameter(drawable, "drawable");
    }
}
