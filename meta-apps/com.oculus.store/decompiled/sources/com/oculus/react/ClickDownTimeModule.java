package com.oculus.react;

import X.AbstractC05910Op;
import X.AbstractC16150o7;
import X.AbstractC16590ox;
import X.AbstractC16600oz;
import X.C12060fs;
import android.app.Activity;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "ClickDownTimeModule")
/* loaded from: classes.dex */
public final class ClickDownTimeModule extends AbstractC16600oz {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public ClickDownTimeModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
    }

    @Override // X.AbstractC16600oz
    public final double getClickDownTime() {
        AbstractC05910Op abstractC05910Op = this.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        Activity activityA00 = abstractC05910Op.A00();
        if (activityA00 == null) {
            return 0.0d;
        }
        return AbstractC16590ox.A00.get(activityA00) != null ? r0.longValue() : 0L;
    }
}
