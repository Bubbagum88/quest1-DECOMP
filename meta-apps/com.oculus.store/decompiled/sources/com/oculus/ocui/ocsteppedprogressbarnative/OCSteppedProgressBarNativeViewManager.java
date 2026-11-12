package com.oculus.ocui.ocsteppedprogressbarnative;

import X.C12060fs;
import X.C2GB;
import X.C2IW;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;

/* loaded from: classes.dex */
public final class OCSteppedProgressBarNativeViewManager extends SimpleViewManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<C2GB> A00;

    public OCSteppedProgressBarNativeViewManager() {
        super(null);
        this.A00 = new C2IW(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C2GB> A0P() {
        return this.A00;
    }

    @ReactProp(name = "completedSteps")
    public void setCompletedSteps(C2GB c2gb, int i) {
        C12060fs.A0P(c2gb, 0);
        c2gb.setCompletedSteps(i);
    }

    @ReactProp(name = "numOfSteps")
    public void setNumOfSteps(C2GB c2gb, int i) {
        C12060fs.A0P(c2gb, 0);
        c2gb.setNumOfSteps(i);
    }

    @ReactProp(name = "showProgressPercentage")
    public void setShowProgressPercentage(C2GB c2gb, boolean z) {
        C12060fs.A0P(c2gb, 0);
        c2gb.A0A.setVisibility(z ? 0 : 8);
    }
}
