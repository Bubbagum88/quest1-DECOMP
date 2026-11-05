package com.facebook.fresco.vito.core;

import com.facebook.drawee.drawable.VisibilityCallback;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FrescoDrawableInterface.kt */
@Metadata
/* loaded from: classes.dex */
public interface FrescoDrawableInterface {
    @Nullable
    Object getCallerContext();

    long getImageId();

    @NotNull
    VitoImagePerfListener getImagePerfListener();

    @Nullable
    VitoImageRequest getImageRequest();

    @Nullable
    Runnable getRefetchRunnable();

    void setRefetchRunnable(@Nullable Runnable runnable);

    void setVisibilityCallback(@Nullable VisibilityCallback visibilityCallback);
}
