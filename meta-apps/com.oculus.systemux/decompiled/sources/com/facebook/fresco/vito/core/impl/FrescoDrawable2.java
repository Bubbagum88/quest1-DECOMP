package com.facebook.fresco.vito.core.impl;

import android.graphics.PointF;
import android.graphics.Rect;
import android.graphics.drawable.Animatable;
import android.graphics.drawable.Drawable;
import com.facebook.drawee.components.DeferredReleaser;
import com.facebook.drawee.drawable.FadeDrawable;
import com.facebook.drawee.drawable.ScaleTypeDrawable;
import com.facebook.drawee.drawable.ScalingUtils;
import com.facebook.drawee.drawable.VisibilityCallback;
import com.facebook.fresco.vito.core.FrescoDrawableInterface;
import java.io.Closeable;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FrescoDrawable2.kt */
@Metadata
/* loaded from: classes.dex */
public abstract class FrescoDrawable2 extends FadeDrawable implements Drawable.Callback, DeferredReleaser.Releasable, FrescoDrawableInterface, Closeable {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @Nullable
    private Rect viewportDimensions;

    @Nullable
    private VisibilityCallback visibilityCallback;

    public abstract int getActualImageHeightPx();

    public abstract int getActualImageWidthPx();

    public FrescoDrawable2() {
        super(new Drawable[4], false, 1);
    }

    @Nullable
    public final Rect getViewportDimensions() {
        return this.viewportDimensions;
    }

    public final void setViewportDimensions(@Nullable Rect rect) {
        this.viewportDimensions = rect;
    }

    public boolean hasImage() {
        return getDrawable(1) != null;
    }

    @Nullable
    public Drawable setOverlayDrawable(@Nullable Drawable drawable) {
        Drawable drawable2 = setDrawable(3, drawable);
        showLayerImmediately(3);
        return drawable2;
    }

    @Nullable
    public final Drawable setProgressDrawable(@Nullable Drawable drawable) {
        return setDrawable(2, drawable);
    }

    public final void setProgress(float f) {
        Drawable drawable = getDrawable(2);
        if (drawable == null) {
            return;
        }
        if (f >= 0.999f) {
            Companion.maybeStopAnimation(drawable);
        } else {
            Companion.maybeStartAnimation(drawable);
        }
        drawable.setLevel(Math.round(f * 10000));
    }

    @Nullable
    public final Drawable setPlaceholderDrawable(@Nullable Drawable drawable) {
        return setDrawable(0, drawable);
    }

    public final void fadeInImage(int i) {
        setTransitionDuration(i);
        beginBatchMode();
        fadeOutLayer(0);
        fadeOutLayer(2);
        fadeInLayer(1);
        endBatchMode();
    }

    public final void showImageImmediately() {
        beginBatchMode();
        hideLayerImmediately(0);
        hideLayerImmediately(2);
        showLayerImmediately(1);
        endBatchMode();
    }

    public final void showProgressImmediately() {
        showLayerImmediately(2);
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() {
        Companion.maybeStopAnimation(getDrawable(0));
        for (int i = 0; i < 4; i++) {
            setDrawable(i, null);
        }
    }

    @Override // com.facebook.drawee.drawable.ArrayDrawable, android.graphics.drawable.Drawable
    public boolean setVisible(boolean z, boolean z2) {
        VisibilityCallback visibilityCallback = this.visibilityCallback;
        if (visibilityCallback != null) {
            visibilityCallback.onVisibilityChange(z);
        }
        return super.setVisible(z, z2);
    }

    @Override // com.facebook.fresco.vito.core.FrescoDrawableInterface
    public void setVisibilityCallback(@Nullable VisibilityCallback visibilityCallback) {
        this.visibilityCallback = visibilityCallback;
    }

    @Nullable
    public final Drawable getOverlayDrawable() {
        return getDrawable(3);
    }

    @Nullable
    public final ScalingUtils.ScaleType getActualImageScaleType() {
        Drawable drawable = getDrawable(1);
        if (drawable instanceof ScaleTypeDrawable) {
            return ((ScaleTypeDrawable) drawable).getScaleType();
        }
        return null;
    }

    @Nullable
    public final PointF getActualImageFocusPoint() {
        Drawable drawable = getDrawable(1);
        if (drawable instanceof ScaleTypeDrawable) {
            return ((ScaleTypeDrawable) drawable).getFocusPoint();
        }
        return null;
    }

    /* compiled from: FrescoDrawable2.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Multi-variable type inference failed */
        public final void maybeStopAnimation(Drawable drawable) {
            if (drawable instanceof Animatable) {
                ((Animatable) drawable).stop();
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        /* JADX WARN: Multi-variable type inference failed */
        public final void maybeStartAnimation(Drawable drawable) {
            if (drawable instanceof Animatable) {
                ((Animatable) drawable).start();
            }
        }
    }
}
