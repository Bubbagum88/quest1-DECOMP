package com.oculus.magic.sdk;

import android.view.Surface;
import androidx.annotation.Nullable;

/* loaded from: classes2.dex */
public interface PanelAppStreamer {
    void destroy();

    void destroyLayer(String str);

    @Nullable
    InputFrameOverride getInputFrameOverride(String str, float f, float f2);

    void handleSystemDialogEvent(String str);

    void overrideDisplayScale(double d);

    Surface registerLayerSurface(Surface surface, String str, Integer num, Integer num2);

    Surface registerLayerSurface(Surface surface, String str, Integer num, Integer num2, LayerType layerType);

    Surface registerLayerSurface(Surface surface, String str, Integer num, Integer num2, @Nullable Float f, @Nullable Float f2, @Nullable Float f3, LayerType layerType);

    void registerLifecycleEventHandler(LifecycleEventHandler lifecycleEventHandler);

    void setLayerPositionPixels(String str, float f, float f2, float f3);

    void setLayerSize(String str, int i, int i2);
}
