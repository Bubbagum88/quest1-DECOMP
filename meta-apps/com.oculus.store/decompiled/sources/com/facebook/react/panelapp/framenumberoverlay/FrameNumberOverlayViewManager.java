package com.facebook.react.panelapp.framenumberoverlay;

import X.C1FI;
import X.C27S;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.SimpleViewManager;

@ReactModule(name = "FrameNumberOverlayView")
/* loaded from: classes.dex */
public final class FrameNumberOverlayViewManager extends SimpleViewManager implements InterfaceC11770fL {
    public final C1FI<C27S, FrameNumberOverlayViewManager> A00;

    public FrameNumberOverlayViewManager() {
        super(null);
        this.A00 = new C1FI(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C27S> A0P() {
        return this.A00;
    }
}
