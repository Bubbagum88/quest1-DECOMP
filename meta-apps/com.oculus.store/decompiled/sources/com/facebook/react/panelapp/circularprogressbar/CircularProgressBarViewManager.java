package com.facebook.react.panelapp.circularprogressbar;

import X.C12060fs;
import X.C2G0;
import X.C45652Hf;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.view.View;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;

/* loaded from: classes.dex */
public final class CircularProgressBarViewManager extends SimpleViewManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<C2G0> A00;

    public CircularProgressBarViewManager() {
        super(null);
        this.A00 = new C45652Hf(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C2G0> A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setBackgroundColor(View view, int i) {
        C2G0 c2g0 = (C2G0) view;
        C12060fs.A0P(c2g0, 0);
        c2g0.setBarColor(i);
    }

    @ReactProp(name = "barWidth")
    public void setBarWidth(C2G0 c2g0, int i) {
        C12060fs.A0P(c2g0, 0);
        c2g0.setBarWidth(i);
    }

    @ReactProp(name = "barWidthPercent")
    public void setBarWidthPercent(C2G0 c2g0, double d) {
        C12060fs.A0P(c2g0, 0);
        c2g0.setBarWidthPercent(d);
    }

    @ReactProp(customType = "Color", name = "gradientColorA")
    public void setGradientColorA(C2G0 c2g0, Integer num) {
        C12060fs.A0P(c2g0, 0);
        if (num != null) {
            c2g0.setGradientColorA(num.intValue());
        }
    }

    @ReactProp(customType = "Color", name = "gradientColorB")
    public void setGradientColorB(C2G0 c2g0, Integer num) {
        C12060fs.A0P(c2g0, 0);
        if (num != null) {
            c2g0.setGradientColorB(num.intValue());
        }
    }

    @ReactProp(name = "progress")
    public void setProgress(C2G0 c2g0, double d) {
        C12060fs.A0P(c2g0, 0);
        c2g0.setProgress(d);
    }

    @ReactProp(name = "radius")
    public void setRadius(C2G0 c2g0, int i) {
        C12060fs.A0P(c2g0, 0);
        c2g0.setRadius(i);
    }
}
