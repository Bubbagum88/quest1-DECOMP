package com.facebook.react.panelapp.marker;

import X.C12060fs;
import X.C12230gM;
import X.C1H9;
import X.C21U;
import X.C424721z;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.view.View;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class PanelAppMarkerViewManager extends SimpleViewManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<C21U> A00;

    public PanelAppMarkerViewManager() {
        super(null);
        this.A00 = new C424721z(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0O(C1H9 c1h9) {
        C12060fs.A0P(c1h9, 0);
        return new C21U(c1h9);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C21U> A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = new LinkedHashMap<>();
        }
        C12230gM c12230gM = new C12230gM("registrationName", "onDisplay");
        mapA0S.put("topDisplay", Collections.singletonMap(c12230gM.first, c12230gM.second));
        return mapA0S;
    }

    @ReactProp(name = "active")
    public void setActive(C21U c21u, boolean z) {
        C12060fs.A0P(c21u, 0);
        c21u.setActive(z);
    }

    @ReactProp(name = "markerName")
    public void setMarkerName(C21U c21u, String str) {
        C12060fs.A0P(c21u, 0);
        c21u.A00 = str;
    }
}
