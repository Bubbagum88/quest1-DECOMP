package com.facebook.fresco.vito.core;

import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import com.facebook.common.callercontext.ContextChain;
import com.facebook.fresco.ui.common.OnFadeListener;
import com.facebook.fresco.vito.listener.ImageListener;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FrescoController2.kt */
@Metadata
/* loaded from: classes.dex */
public interface FrescoController2 {
    @NotNull
    <T extends Drawable & FrescoDrawableInterface> T createDrawable();

    boolean fetch(@NotNull FrescoDrawableInterface frescoDrawableInterface, @NotNull VitoImageRequest vitoImageRequest, @Nullable Object obj, @Nullable ContextChain contextChain, @Nullable ImageListener imageListener, @Nullable OnFadeListener onFadeListener, @Nullable Rect rect);

    void release(@NotNull FrescoDrawableInterface frescoDrawableInterface);

    void releaseImmediately(@NotNull FrescoDrawableInterface frescoDrawableInterface);
}
