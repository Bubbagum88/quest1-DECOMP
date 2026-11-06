package com.facebook.react.panelapp;

import X.AbstractC05910Op;
import X.AbstractC21850zv;
import X.AbstractC25841Lg;
import com.facebook.react.module.annotations.ReactModule;

@ReactModule(name = "StatusBarManager")
/* loaded from: classes.dex */
public final class PanelAppStatusBarModule extends AbstractC21850zv {
    public PanelAppStatusBarModule(AbstractC05910Op abstractC05910Op) {
        super(abstractC05910Op);
    }

    @Override // X.AbstractC21850zv
    public final void setHidden(boolean z) {
        AbstractC25841Lg.A06("ReactNative", "PanelAppStatusBarModule does not support setHidden");
    }

    @Override // X.AbstractC21850zv
    public final void setStyle(String str) {
        AbstractC25841Lg.A06("ReactNative", "PanelAppStatusBarModule does not support setStyle");
    }
}
