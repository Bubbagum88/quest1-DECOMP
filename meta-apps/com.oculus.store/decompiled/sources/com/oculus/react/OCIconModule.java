package com.oculus.react;

import X.AbstractC05910Op;
import X.AbstractC15100m0;
import X.AbstractC16150o7;
import X.C12060fs;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "OCIconModule")
/* loaded from: classes.dex */
public final class OCIconModule extends AbstractC15100m0 {
    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OCIconModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
        C12060fs.A0P(abstractC05910Op, 0);
    }

    @Override // X.AbstractC15100m0
    public final Double getResourceId(String str) {
        C12060fs.A0P(str, 0);
        AbstractC05910Op abstractC05910Op = this.A01;
        AbstractC16150o7.A04(abstractC05910Op, "Tried to get ReactApplicationContext even though NativeModule wasn't instantiated with one");
        C12060fs.A0L(abstractC05910Op);
        int identifier = abstractC05910Op.getResources().getIdentifier(str, "drawable", abstractC05910Op.getPackageName());
        if (identifier != 0) {
            return Double.valueOf(identifier);
        }
        return null;
    }
}
