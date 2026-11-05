package com.facebook.fresco.vito.core.impl.debug;

import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import com.facebook.common.internal.Supplier;
import com.facebook.fresco.ui.common.ControllerListener2;
import com.facebook.fresco.vito.core.FrescoDrawableInterface;
import com.facebook.fresco.vito.core.impl.FrescoDrawable2;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class BaseDebugOverlayFactory2 implements DebugOverlayFactory2 {
    private final Supplier<Boolean> mDebugOverlayEnabled;

    protected abstract void setData(DebugOverlayDrawable debugOverlayDrawable, FrescoDrawableInterface frescoDrawableInterface, @Nullable ControllerListener2.Extras extras);

    public BaseDebugOverlayFactory2(Supplier<Boolean> supplier) {
        this.mDebugOverlayEnabled = supplier;
    }

    @Override // com.facebook.fresco.vito.core.impl.debug.DebugOverlayFactory2
    public void update(FrescoDrawable2 frescoDrawable2, @Nullable ControllerListener2.Extras extras) {
        if (this.mDebugOverlayEnabled.get().booleanValue()) {
            DebugOverlayDrawable debugOverlayDrawableExtractOrCreate = extractOrCreate(frescoDrawable2);
            debugOverlayDrawableExtractOrCreate.reset();
            setData(debugOverlayDrawableExtractOrCreate, frescoDrawable2, extras);
        }
    }

    private static DebugOverlayDrawable extractOrCreate(FrescoDrawable2 frescoDrawable2) {
        Drawable overlayDrawable = frescoDrawable2.getOverlayDrawable();
        if (overlayDrawable instanceof DebugOverlayDrawable) {
            return (DebugOverlayDrawable) overlayDrawable;
        }
        if (overlayDrawable instanceof DebugOverlayDrawableWrapper) {
            return ((DebugOverlayDrawableWrapper) overlayDrawable).getDebugOverlayDrawable();
        }
        DebugOverlayDrawable debugOverlayDrawable = new DebugOverlayDrawable("v2");
        if (overlayDrawable != null) {
            frescoDrawable2.setOverlayDrawable(new DebugOverlayDrawableWrapper(overlayDrawable, debugOverlayDrawable));
        } else {
            frescoDrawable2.setOverlayDrawable(debugOverlayDrawable);
        }
        return debugOverlayDrawable;
    }

    private static class DebugOverlayDrawableWrapper extends LayerDrawable {
        private final DebugOverlayDrawable mDebugOverlayDrawable;

        public DebugOverlayDrawableWrapper(Drawable drawable, DebugOverlayDrawable debugOverlayDrawable) {
            super(new Drawable[]{drawable, debugOverlayDrawable});
            this.mDebugOverlayDrawable = debugOverlayDrawable;
        }

        public DebugOverlayDrawable getDebugOverlayDrawable() {
            return this.mDebugOverlayDrawable;
        }
    }
}
