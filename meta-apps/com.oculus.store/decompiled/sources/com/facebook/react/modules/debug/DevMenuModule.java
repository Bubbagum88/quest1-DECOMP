package com.facebook.react.modules.debug;

import X.AbstractC05910Op;
import X.AbstractC25031Gj;
import X.C12060fs;
import X.C22N;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "DevMenu")
/* loaded from: classes.dex */
public final class DevMenuModule extends AbstractC25031Gj {
    public final C22N A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public DevMenuModule(AbstractC05910Op abstractC05910Op, C22N c22n) {
        super(abstractC05910Op);
        C12060fs.A0P(c22n, 1);
        this.A00 = c22n;
    }

    @Override // X.AbstractC25031Gj
    public final void reload() {
    }

    @Override // X.AbstractC25031Gj
    public final void setHotLoadingEnabled(boolean z) {
    }

    @Override // X.AbstractC25031Gj
    public final void setProfilingEnabled(boolean z) {
    }

    @Override // X.AbstractC25031Gj
    public final void show() {
    }
}
