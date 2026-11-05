package com.facebook.fresco.vito.core.impl.debug;

import com.facebook.fresco.ui.common.ControllerListener2;
import com.facebook.fresco.vito.core.impl.FrescoDrawable2;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public class NoOpDebugOverlayFactory2 implements DebugOverlayFactory2 {
    @Override // com.facebook.fresco.vito.core.impl.debug.DebugOverlayFactory2
    public void update(FrescoDrawable2 frescoDrawable2, @Nullable ControllerListener2.Extras extras) {
    }
}
