package com.facebook.react.views.switchview;

import X.C12060fs;
import X.C1H9;
import X.C2GP;
import X.C2Ge;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.view.View;
import android.widget.CompoundButton;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;

/* loaded from: classes.dex */
public final class ReactSwitchManager extends BaseViewManager implements InterfaceC11770fL {
    public static final CompoundButton.OnCheckedChangeListener A01 = new CompoundButton.OnCheckedChangeListener() { // from class: X.210
        @Override // android.widget.CompoundButton.OnCheckedChangeListener
        public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
            C12060fs.A0P(compoundButton, 0);
            C1H7 c1h7A09 = C12060fs.A09(compoundButton);
            C1HA.A04(c1h7A09).A42(new C20U(C1HA.A00(c1h7A09), compoundButton.getId(), z));
        }
    };
    public final InterfaceC12320gf<C2GP> A00;

    public ReactSwitchManager() {
        super(null);
        this.A00 = new C2Ge(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C2GP> A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0a(View view, C1H9 c1h9) {
        CompoundButton compoundButton = (CompoundButton) view;
        C12060fs.A0P(compoundButton, 1);
        compoundButton.setOnCheckedChangeListener(A01);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setBackgroundColor(View view, int i) {
        C12060fs.A0P(view, 0);
        view.setBackgroundColor(i);
    }

    @ReactProp(defaultBoolean = false, name = "disabled")
    public void setDisabled(C2GP c2gp, boolean z) {
        C12060fs.A0P(c2gp, 0);
        c2gp.setEnabled(!z);
    }

    @ReactProp(defaultBoolean = true, name = "enabled")
    public void setEnabled(C2GP c2gp, boolean z) {
        C12060fs.A0P(c2gp, 0);
        c2gp.setEnabled(z);
    }

    @ReactProp(name = "on")
    public void setOn(C2GP c2gp, boolean z) {
        C12060fs.A0P(c2gp, 0);
        c2gp.setOnCheckedChangeListener(null);
        c2gp.setOn(z);
        c2gp.setOnCheckedChangeListener(A01);
    }

    @ReactProp(customType = "Color", name = "thumbColor")
    public void setThumbColor(C2GP c2gp, Integer num) {
        C12060fs.A0P(c2gp, 0);
        c2gp.setThumbColor(num);
    }

    @ReactProp(customType = "Color", name = "thumbTintColor")
    public void setThumbTintColor(C2GP c2gp, Integer num) {
        C12060fs.A0P(c2gp, 0);
        c2gp.setThumbColor(num);
    }

    @ReactProp(customType = "Color", name = "trackColorForFalse")
    public void setTrackColorForFalse(C2GP c2gp, Integer num) {
        C12060fs.A0P(c2gp, 0);
        c2gp.setTrackColorForFalse(num);
    }

    @ReactProp(customType = "Color", name = "trackColorForTrue")
    public void setTrackColorForTrue(C2GP c2gp, Integer num) {
        C12060fs.A0P(c2gp, 0);
        c2gp.setTrackColorForTrue(num);
    }

    @ReactProp(customType = "Color", name = "trackTintColor")
    public void setTrackTintColor(C2GP c2gp, Integer num) {
        C12060fs.A0P(c2gp, 0);
        c2gp.setTrackColor(num);
    }

    @ReactProp(name = "value")
    public void setValue(C2GP c2gp, boolean z) {
        C12060fs.A0P(c2gp, 0);
        c2gp.setOnCheckedChangeListener(null);
        c2gp.setOn(z);
        c2gp.setOnCheckedChangeListener(A01);
    }
}
