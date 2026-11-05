package com.facebook.fresco.vito.core.impl.debug;

import androidx.annotation.ColorInt;
import java.util.Map;
import kotlin.Metadata;
import kotlin.TuplesKt;
import kotlin.collections.MapsKt;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: DebugOverlayImageOriginColor.kt */
@Metadata
/* loaded from: classes.dex */
public final class DebugOverlayImageOriginColor {

    @NotNull
    public static final DebugOverlayImageOriginColor INSTANCE = new DebugOverlayImageOriginColor();

    @NotNull
    private static final Map<String, Integer> imageOriginColorMap = MapsKt.hashMapOf(TuplesKt.to("unknown", -7829368), TuplesKt.to("network", -65536), TuplesKt.to("disk", -256), TuplesKt.to("memory_encoded", -256), TuplesKt.to("memory_bitmap", -16711936), TuplesKt.to("local", -16711936));

    private DebugOverlayImageOriginColor() {
    }

    @JvmStatic
    @ColorInt
    public static final int getImageOriginColor(@NotNull String imageOrigin) {
        Intrinsics.checkNotNullParameter(imageOrigin, "imageOrigin");
        Integer num = imageOriginColorMap.get(imageOrigin);
        if (num != null) {
            return num.intValue();
        }
        return -1;
    }
}
