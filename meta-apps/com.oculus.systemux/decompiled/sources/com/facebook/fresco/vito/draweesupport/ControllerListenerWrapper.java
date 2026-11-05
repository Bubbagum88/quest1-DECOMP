package com.facebook.fresco.vito.draweesupport;

import android.graphics.drawable.Animatable;
import android.graphics.drawable.Drawable;
import com.facebook.drawee.controller.ControllerListener;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.imagepipeline.image.ImageInfo;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.PropagatesNullable;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ControllerListenerWrapper.kt */
@Metadata
/* loaded from: classes.dex */
public final class ControllerListenerWrapper implements ImageListener {

    @NotNull
    public static final Companion Companion = new Companion(null);

    @NotNull
    private final ControllerListener<ImageInfo> controllerListener;

    @JvmStatic
    @Nullable
    public static final ControllerListenerWrapper create(@PropagatesNullable @Nullable ControllerListener<ImageInfo> controllerListener) {
        return Companion.create(controllerListener);
    }

    @Override // com.facebook.fresco.vito.listener.ImageListener
    public void onPlaceholderSet(long j, @Nullable Drawable drawable) {
    }

    public ControllerListenerWrapper(@NotNull ControllerListener<ImageInfo> controllerListener) {
        Intrinsics.checkNotNullParameter(controllerListener, "controllerListener");
        this.controllerListener = controllerListener;
    }

    @Override // com.facebook.fresco.vito.listener.ImageListener
    public void onSubmit(long j, @Nullable Object obj) {
        this.controllerListener.onSubmit(Companion.toStringId(j), Assertions.nullsafeFIXME(obj, "Legacy ControllerListener is not nullsafe"));
    }

    @Override // com.facebook.fresco.vito.listener.ImageListener
    public void onFinalImageSet(long j, int i, @Nullable ImageInfo imageInfo, @Nullable Drawable drawable) {
        ControllerListener<ImageInfo> controllerListener = this.controllerListener;
        String stringId = Companion.toStringId(j);
        boolean z = drawable instanceof Animatable;
        Object obj = drawable;
        if (!z) {
            obj = null;
        }
        controllerListener.onFinalImageSet(stringId, imageInfo, (Animatable) obj);
    }

    @Override // com.facebook.fresco.vito.listener.ImageListener
    public void onIntermediateImageSet(long j, @Nullable ImageInfo imageInfo) {
        this.controllerListener.onIntermediateImageSet(Companion.toStringId(j), imageInfo);
    }

    @Override // com.facebook.fresco.vito.listener.ImageListener
    public void onIntermediateImageFailed(long j, @Nullable Throwable th) {
        this.controllerListener.onIntermediateImageFailed(Companion.toStringId(j), (Throwable) Assertions.nullsafeFIXME(th, "Legacy ControllerListener is not nullsafe"));
    }

    @Override // com.facebook.fresco.vito.listener.ImageListener
    public void onFailure(long j, @Nullable Drawable drawable, @Nullable Throwable th) {
        this.controllerListener.onFailure(Companion.toStringId(j), (Throwable) Assertions.nullsafeFIXME(th, "Legacy ControllerListener is not nullsafe"));
    }

    @Override // com.facebook.fresco.vito.listener.ImageListener
    public void onRelease(long j) {
        this.controllerListener.onRelease(Companion.toStringId(j));
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (!Intrinsics.areEqual(getClass(), obj != null ? obj.getClass() : null)) {
            return false;
        }
        Intrinsics.checkNotNull(obj, "null cannot be cast to non-null type com.facebook.fresco.vito.draweesupport.ControllerListenerWrapper");
        return Intrinsics.areEqual(this.controllerListener, ((ControllerListenerWrapper) obj).controllerListener);
    }

    public int hashCode() {
        return this.controllerListener.hashCode();
    }

    /* compiled from: ControllerListenerWrapper.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        @Nullable
        public final ControllerListenerWrapper create(@PropagatesNullable @Nullable ControllerListener<ImageInfo> controllerListener) {
            if (controllerListener != null) {
                return new ControllerListenerWrapper(controllerListener);
            }
            return null;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final String toStringId(long j) {
            StringBuilder sb = new StringBuilder();
            sb.append('v');
            sb.append(j);
            return sb.toString();
        }
    }
}
