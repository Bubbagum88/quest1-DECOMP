package com.facebook.fresco.vito.core.impl.debug;

import android.graphics.Rect;
import com.facebook.common.internal.Supplier;
import com.facebook.fresco.ui.common.ControllerListener2;
import com.facebook.fresco.ui.common.VitoUtils;
import com.facebook.fresco.vito.core.FrescoDrawableInterface;
import com.facebook.fresco.vito.core.VitoImageRequest;
import com.facebook.fresco.vito.core.impl.FrescoDrawable2;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Locale;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public class DefaultDebugOverlayFactory2 extends BaseDebugOverlayFactory2 {
    public DefaultDebugOverlayFactory2(Supplier<Boolean> supplier) {
        super(supplier);
    }

    @Override // com.facebook.fresco.vito.core.impl.debug.BaseDebugOverlayFactory2
    protected void setData(DebugOverlayDrawable debugOverlayDrawable, FrescoDrawableInterface frescoDrawableInterface, @Nullable ControllerListener2.Extras extras) {
        setBasicData(debugOverlayDrawable, frescoDrawableInterface);
        setImageRequestData(debugOverlayDrawable, frescoDrawableInterface.getImageRequest());
        setImageOriginData(debugOverlayDrawable, extras);
    }

    private static void setBasicData(DebugOverlayDrawable debugOverlayDrawable, FrescoDrawableInterface frescoDrawableInterface) {
        debugOverlayDrawable.addDebugData("ID", VitoUtils.getStringId(frescoDrawableInterface.getImageId()));
        if (frescoDrawableInterface instanceof FrescoDrawable2) {
            FrescoDrawable2 frescoDrawable2 = (FrescoDrawable2) frescoDrawableInterface;
            Rect bounds = frescoDrawable2.getBounds();
            debugOverlayDrawable.addDebugData("D", formatDimensions(bounds.width(), bounds.height()));
            debugOverlayDrawable.addDebugData("I", formatDimensions(frescoDrawable2.getActualImageWidthPx(), frescoDrawable2.getActualImageHeightPx()));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x0024  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void setImageOriginData(com.facebook.fresco.vito.core.impl.debug.DebugOverlayDrawable r4, @javax.annotation.Nullable com.facebook.fresco.ui.common.ControllerListener2.Extras r5) {
        /*
            java.lang.String r0 = "origin_sub"
            java.lang.String r1 = "origin"
            java.lang.String r2 = "unknown"
            if (r5 == 0) goto L24
            java.util.Map<java.lang.String, java.lang.Object> r3 = r5.datasourceExtras
            if (r3 != 0) goto L11
            java.util.Map<java.lang.String, java.lang.Object> r3 = r5.shortcutExtras
        L11:
            if (r3 == 0) goto L24
            java.lang.Object r5 = r3.get(r1)
            java.lang.String r2 = java.lang.String.valueOf(r5)
            java.lang.Object r5 = r3.get(r0)
            java.lang.String r5 = java.lang.String.valueOf(r5)
            goto L25
        L24:
            r5 = r2
        L25:
            int r3 = com.facebook.fresco.vito.core.impl.debug.DebugOverlayImageOriginColor.getImageOriginColor(r2)
            r4.addDebugData(r1, r2, r3)
            r1 = -7829368(0xffffffffff888888, float:NaN)
            r4.addDebugData(r0, r5, r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.fresco.vito.core.impl.debug.DefaultDebugOverlayFactory2.setImageOriginData(com.facebook.fresco.vito.core.impl.debug.DebugOverlayDrawable, com.facebook.fresco.ui.common.ControllerListener2$Extras):void");
    }

    private static void setImageRequestData(DebugOverlayDrawable debugOverlayDrawable, @Nullable VitoImageRequest vitoImageRequest) {
        if (vitoImageRequest == null) {
            return;
        }
        debugOverlayDrawable.addDebugData("scale", String.valueOf(vitoImageRequest.imageOptions.getActualImageScaleType()));
    }

    protected static String formatDimensions(int i, int i2) {
        return String.format(Locale.US, "%dx%d", Integer.valueOf(i), Integer.valueOf(i2));
    }
}
