package com.oculus.react.horizonossdkversion;

import X.AbstractC05910Op;
import X.AbstractC18720tf;
import X.C12060fs;
import X.C1F3;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "HorizonOsSdkVersion")
/* loaded from: classes.dex */
public final class HorizonOsSdkVersionModule extends C1F3 {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public HorizonOsSdkVersionModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
    }

    @Override // X.C1F3
    public final boolean isAtOrAbove(double d) {
        return AbstractC18720tf.A00((int) d);
    }
}
