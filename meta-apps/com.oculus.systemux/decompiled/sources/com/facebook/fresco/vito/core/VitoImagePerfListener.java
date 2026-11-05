package com.facebook.fresco.vito.core;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: VitoImagePerfListener.kt */
@Metadata
/* loaded from: classes.dex */
public interface VitoImagePerfListener {
    void onDrawableReconfigured(@NotNull FrescoDrawableInterface frescoDrawableInterface);

    void onIgnoreFailure(@NotNull FrescoDrawableInterface frescoDrawableInterface);

    void onIgnoreResult(@NotNull FrescoDrawableInterface frescoDrawableInterface);

    void onImageError(@NotNull FrescoDrawableInterface frescoDrawableInterface);

    void onImageFetch(@NotNull FrescoDrawableInterface frescoDrawableInterface);

    void onImageMount(@NotNull FrescoDrawableInterface frescoDrawableInterface);

    void onImageRelease(@NotNull FrescoDrawableInterface frescoDrawableInterface);

    void onImageSuccess(@NotNull FrescoDrawableInterface frescoDrawableInterface, boolean z);

    void onImageUnmount(@NotNull FrescoDrawableInterface frescoDrawableInterface);

    void onReleaseImmediately(@NotNull FrescoDrawableInterface frescoDrawableInterface);

    void onScheduleReleaseNextFrame(@NotNull FrescoDrawableInterface frescoDrawableInterface);
}
