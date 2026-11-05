package com.facebook.fresco.vito.core.impl;

import android.graphics.drawable.Drawable;
import com.facebook.fresco.ui.common.BaseControllerListener2;
import com.facebook.fresco.ui.common.ControllerListener2;
import com.facebook.fresco.ui.common.VitoUtils;
import com.facebook.fresco.vito.core.CombinedImageListener;
import com.facebook.fresco.vito.core.VitoImageRequest;
import com.facebook.fresco.vito.core.VitoImageRequestListener;
import com.facebook.fresco.vito.listener.ImageListener;
import com.facebook.imagepipeline.image.ImageInfo;
import java.io.Closeable;
import java.io.IOException;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: CombinedImageListenerImpl.kt */
@Metadata
/* loaded from: classes.dex */
public final class CombinedImageListenerImpl implements CombinedImageListener {

    @Nullable
    private ControllerListener2<ImageInfo> controllerListener2 = BaseControllerListener2.getNoOpListener();

    @Nullable
    private ImageListener imageListener;

    @Nullable
    private ControllerListener2<ImageInfo> imagePerfControllerListener;

    @Nullable
    private VitoImageRequestListener vitoImageRequestListener;

    @Nullable
    public ImageListener getImageListener() {
        return this.imageListener;
    }

    public void setImageListener(@Nullable ImageListener imageListener) {
        this.imageListener = imageListener;
    }

    public void setVitoImageRequestListener(@Nullable VitoImageRequestListener vitoImageRequestListener) {
        this.vitoImageRequestListener = vitoImageRequestListener;
    }

    public final void setImagePerfControllerListener(@Nullable ControllerListener2<ImageInfo> controllerListener2) {
        this.imagePerfControllerListener = controllerListener2;
    }

    @Override // com.facebook.fresco.vito.core.VitoImageRequestListener
    public void onSubmit(long j, @NotNull VitoImageRequest imageRequest, @Nullable Object obj, @Nullable ControllerListener2.Extras extras) {
        Intrinsics.checkNotNullParameter(imageRequest, "imageRequest");
        VitoImageRequestListener vitoImageRequestListener = this.vitoImageRequestListener;
        if (vitoImageRequestListener != null) {
            vitoImageRequestListener.onSubmit(j, imageRequest, obj, extras);
        }
        ImageListener imageListener = getImageListener();
        if (imageListener != null) {
            imageListener.onSubmit(j, obj);
        }
        String stringId = VitoUtils.getStringId(j);
        Intrinsics.checkNotNullExpressionValue(stringId, "getStringId(id)");
        ControllerListener2<ImageInfo> controllerListener2 = this.controllerListener2;
        if (controllerListener2 != null) {
            controllerListener2.onSubmit(stringId, obj, extras);
        }
        ControllerListener2<ImageInfo> controllerListener22 = this.imagePerfControllerListener;
        if (controllerListener22 != null) {
            controllerListener22.onSubmit(stringId, obj, extras);
        }
    }

    @Override // com.facebook.fresco.vito.core.VitoImageRequestListener
    public void onPlaceholderSet(long j, @NotNull VitoImageRequest imageRequest, @Nullable Drawable drawable) {
        Intrinsics.checkNotNullParameter(imageRequest, "imageRequest");
        VitoImageRequestListener vitoImageRequestListener = this.vitoImageRequestListener;
        if (vitoImageRequestListener != null) {
            vitoImageRequestListener.onPlaceholderSet(j, imageRequest, drawable);
        }
        ImageListener imageListener = getImageListener();
        if (imageListener != null) {
            imageListener.onPlaceholderSet(j, drawable);
        }
    }

    @Override // com.facebook.fresco.vito.core.VitoImageRequestListener
    public void onFinalImageSet(long j, @NotNull VitoImageRequest imageRequest, int i, @Nullable ImageInfo imageInfo, @Nullable ControllerListener2.Extras extras, @Nullable Drawable drawable) {
        Intrinsics.checkNotNullParameter(imageRequest, "imageRequest");
        VitoImageRequestListener vitoImageRequestListener = this.vitoImageRequestListener;
        if (vitoImageRequestListener != null) {
            vitoImageRequestListener.onFinalImageSet(j, imageRequest, i, imageInfo, extras, drawable);
        }
        ImageListener imageListener = getImageListener();
        if (imageListener != null) {
            imageListener.onFinalImageSet(j, i, imageInfo, drawable);
        }
        String stringId = VitoUtils.getStringId(j);
        Intrinsics.checkNotNullExpressionValue(stringId, "getStringId(id)");
        ControllerListener2<ImageInfo> controllerListener2 = this.controllerListener2;
        if (controllerListener2 != null) {
            controllerListener2.onFinalImageSet(stringId, imageInfo, extras);
        }
        ControllerListener2<ImageInfo> controllerListener22 = this.imagePerfControllerListener;
        if (controllerListener22 != null) {
            controllerListener22.onFinalImageSet(stringId, imageInfo, extras);
        }
    }

    @Override // com.facebook.fresco.vito.core.VitoImageRequestListener
    public void onIntermediateImageSet(long j, @NotNull VitoImageRequest imageRequest, @Nullable ImageInfo imageInfo) {
        Intrinsics.checkNotNullParameter(imageRequest, "imageRequest");
        VitoImageRequestListener vitoImageRequestListener = this.vitoImageRequestListener;
        if (vitoImageRequestListener != null) {
            vitoImageRequestListener.onIntermediateImageSet(j, imageRequest, imageInfo);
        }
        ImageListener imageListener = getImageListener();
        if (imageListener != null) {
            imageListener.onIntermediateImageSet(j, imageInfo);
        }
        String stringId = VitoUtils.getStringId(j);
        Intrinsics.checkNotNullExpressionValue(stringId, "getStringId(id)");
        ControllerListener2<ImageInfo> controllerListener2 = this.controllerListener2;
        if (controllerListener2 != null) {
            controllerListener2.onIntermediateImageSet(stringId, imageInfo);
        }
        ControllerListener2<ImageInfo> controllerListener22 = this.imagePerfControllerListener;
        if (controllerListener22 != null) {
            controllerListener22.onIntermediateImageSet(stringId, imageInfo);
        }
    }

    @Override // com.facebook.fresco.vito.core.VitoImageRequestListener
    public void onIntermediateImageFailed(long j, @NotNull VitoImageRequest imageRequest, @Nullable Throwable th) {
        Intrinsics.checkNotNullParameter(imageRequest, "imageRequest");
        VitoImageRequestListener vitoImageRequestListener = this.vitoImageRequestListener;
        if (vitoImageRequestListener != null) {
            vitoImageRequestListener.onIntermediateImageFailed(j, imageRequest, th);
        }
        ImageListener imageListener = getImageListener();
        if (imageListener != null) {
            imageListener.onIntermediateImageFailed(j, th);
        }
        String stringId = VitoUtils.getStringId(j);
        Intrinsics.checkNotNullExpressionValue(stringId, "getStringId(id)");
        ControllerListener2<ImageInfo> controllerListener2 = this.controllerListener2;
        if (controllerListener2 != null) {
            controllerListener2.onIntermediateImageFailed(stringId);
        }
        ControllerListener2<ImageInfo> controllerListener22 = this.imagePerfControllerListener;
        if (controllerListener22 != null) {
            controllerListener22.onIntermediateImageFailed(stringId);
        }
    }

    @Override // com.facebook.fresco.vito.core.VitoImageRequestListener
    public void onFailure(long j, @NotNull VitoImageRequest imageRequest, @Nullable Drawable drawable, @Nullable Throwable th, @Nullable ControllerListener2.Extras extras) {
        Intrinsics.checkNotNullParameter(imageRequest, "imageRequest");
        VitoImageRequestListener vitoImageRequestListener = this.vitoImageRequestListener;
        if (vitoImageRequestListener != null) {
            vitoImageRequestListener.onFailure(j, imageRequest, drawable, th, extras);
        }
        ImageListener imageListener = getImageListener();
        if (imageListener != null) {
            imageListener.onFailure(j, drawable, th);
        }
        String stringId = VitoUtils.getStringId(j);
        Intrinsics.checkNotNullExpressionValue(stringId, "getStringId(id)");
        ControllerListener2<ImageInfo> controllerListener2 = this.controllerListener2;
        if (controllerListener2 != null) {
            controllerListener2.onFailure(stringId, th, extras);
        }
        ControllerListener2<ImageInfo> controllerListener22 = this.imagePerfControllerListener;
        if (controllerListener22 != null) {
            controllerListener22.onFailure(stringId, th, extras);
        }
    }

    @Override // com.facebook.fresco.vito.core.VitoImageRequestListener
    public void onRelease(long j, @NotNull VitoImageRequest imageRequest, @Nullable ControllerListener2.Extras extras) {
        Intrinsics.checkNotNullParameter(imageRequest, "imageRequest");
        VitoImageRequestListener vitoImageRequestListener = this.vitoImageRequestListener;
        if (vitoImageRequestListener != null) {
            vitoImageRequestListener.onRelease(j, imageRequest, extras);
        }
        ImageListener imageListener = getImageListener();
        if (imageListener != null) {
            imageListener.onRelease(j);
        }
        String stringId = VitoUtils.getStringId(j);
        Intrinsics.checkNotNullExpressionValue(stringId, "getStringId(id)");
        ControllerListener2<ImageInfo> controllerListener2 = this.controllerListener2;
        if (controllerListener2 != null) {
            controllerListener2.onRelease(stringId, extras);
        }
        ControllerListener2<ImageInfo> controllerListener22 = this.imagePerfControllerListener;
        if (controllerListener22 != null) {
            controllerListener22.onRelease(stringId, extras);
        }
    }

    @Override // com.facebook.fresco.vito.core.VitoImageRequestListener
    public void onEmptyEvent(@Nullable Object obj) {
        VitoImageRequestListener vitoImageRequestListener = this.vitoImageRequestListener;
        if (vitoImageRequestListener != null) {
            vitoImageRequestListener.onEmptyEvent(obj);
        }
        ControllerListener2<ImageInfo> controllerListener2 = this.controllerListener2;
        if (controllerListener2 != null) {
            controllerListener2.onEmptyEvent(obj);
        }
        ControllerListener2<ImageInfo> controllerListener22 = this.imagePerfControllerListener;
        if (controllerListener22 != null) {
            controllerListener22.onEmptyEvent(obj);
        }
    }

    public void onReset() throws IOException {
        try {
            ControllerListener2<ImageInfo> controllerListener2 = this.imagePerfControllerListener;
            Closeable closeable = controllerListener2 instanceof Closeable ? (Closeable) controllerListener2 : null;
            if (closeable != null) {
                closeable.close();
            }
        } catch (IOException unused) {
        }
    }
}
