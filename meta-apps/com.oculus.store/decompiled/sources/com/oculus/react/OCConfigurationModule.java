package com.oculus.react;

import X.AbstractC05910Op;
import X.AbstractC24981Gb;
import X.C12060fs;
import X.C1GV;
import X.C1GY;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "OCConfigurationModule")
/* loaded from: classes.dex */
public final class OCConfigurationModule extends C1GV {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OCConfigurationModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
    }

    @Override // X.C1GV
    public final boolean isCurrentThemeAtLeast(double d) {
        return AbstractC24981Gb.A00(C1GY.A00.A00((int) d));
    }
}
