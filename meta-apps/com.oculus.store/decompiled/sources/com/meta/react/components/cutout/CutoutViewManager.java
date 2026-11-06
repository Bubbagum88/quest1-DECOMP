package com.meta.react.components.cutout;

import X.C12060fs;
import X.C2EV;
import X.C2EX;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;

/* loaded from: classes.dex */
public final class CutoutViewManager extends ViewGroupManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<C2EV> A00;

    public CutoutViewManager() {
        super(null);
        this.A00 = new C2EX(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C2EV> A0P() {
        return this.A00;
    }

    @ReactProp(name = "clipMarginBottom")
    public void setClipMarginBottom(C2EV c2ev, float f) {
        C12060fs.A0P(c2ev, 0);
        c2ev.setClipMarginBottom(f);
    }

    @ReactProp(name = "clipMarginLeft")
    public void setClipMarginLeft(C2EV c2ev, float f) {
        C12060fs.A0P(c2ev, 0);
        c2ev.setClipMarginLeft(f);
    }

    @ReactProp(name = "clipMarginRight")
    public void setClipMarginRight(C2EV c2ev, float f) {
        C12060fs.A0P(c2ev, 0);
        c2ev.setClipMarginRight(f);
    }

    @ReactProp(name = "clipMarginTop")
    public void setClipMarginTop(C2EV c2ev, float f) {
        C12060fs.A0P(c2ev, 0);
        c2ev.setClipMarginTop(f);
    }
}
