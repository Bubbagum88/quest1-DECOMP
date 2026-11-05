package com.oculus.common.frescoutil;

import android.graphics.drawable.Animatable;
import androidx.annotation.Nullable;
import com.facebook.drawee.controller.BaseControllerListener;
import com.facebook.imagepipeline.image.ImageInfo;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FrescoControllerListener extends BaseControllerListener<ImageInfo> {
    private final FrescoImageReadyCallback mCallback;

    public interface FrescoImageReadyCallback {
        void onImageReady();
    }

    public FrescoControllerListener(FrescoImageReadyCallback frescoImageReadyCallback) {
        this.mCallback = frescoImageReadyCallback;
    }

    @Override // com.facebook.drawee.controller.BaseControllerListener, com.facebook.drawee.controller.ControllerListener
    public void onFinalImageSet(String str, @Nullable ImageInfo imageInfo, @Nullable Animatable animatable) {
        FrescoImageReadyCallback frescoImageReadyCallback = this.mCallback;
        if (frescoImageReadyCallback != null) {
            frescoImageReadyCallback.onImageReady();
        }
    }
}
