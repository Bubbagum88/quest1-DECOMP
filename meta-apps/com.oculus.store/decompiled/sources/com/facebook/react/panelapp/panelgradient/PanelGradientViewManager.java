package com.facebook.react.panelapp.panelgradient;

import X.AbstractC45632Hc;
import X.C12060fs;
import X.C1H9;
import X.C2GF;
import X.C2JQ;
import X.EnumC45952Ir;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.view.View;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.annotations.ReactPropGroup;

/* loaded from: classes.dex */
public final class PanelGradientViewManager extends SimpleViewManager implements InterfaceC11770fL {
    public PanelGradientViewManager() {
        super(null);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0O(C1H9 c1h9) {
        C12060fs.A0P(c1h9, 0);
        return new C2GF(c1h9);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C2GF> A0P() {
        return new C2JQ(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "PanelGradientView";
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setBackgroundColor(View view, int i) {
        C12060fs.A0P(view, 0);
        view.setBackgroundColor(i);
    }

    @ReactPropGroup(names = {"borderRadius", "borderTopLeftRadius", "borderTopRightRadius", "borderBottomRightRadius", "borderBottomLeftRadius", "borderTopStartRadius", "borderTopEndRadius", "borderBottomStartRadius", "borderBottomEndRadius", "borderEndEndRadius", "borderEndStartRadius", "borderStartEndRadius", "borderStartStartRadius"})
    public final void setBorderRadius(C2GF c2gf, int i, Dynamic dynamic) throws NumberFormatException {
        C12060fs.A0P(c2gf, 0);
        C12060fs.A0P(dynamic, 2);
        c2gf.setBorderRadius(EnumC45952Ir.values()[i], AbstractC45632Hc.A00(dynamic, false));
    }
}
