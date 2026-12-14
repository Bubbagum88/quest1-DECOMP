package com.facebook.react.panelapp.marker;

import X.AnonymousClass000;
import X.C0OD;
import X.C0OL;
import X.C0OX;
import android.view.View;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.UIManagerHelper;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class PanelAppMarkerViewManager extends SimpleViewManager {
    public static final Map A02;
    public final long A00;
    public final C0OL A01 = new C0OL(this) { // from class: X.0Cq
        @Override // X.C0OL
        public final void A00(View view, Object obj, String str) {
            if (str.equals("active")) {
                ((C0OX) view).setActive(obj == null ? true : AnonymousClass000.A1V(obj));
            } else if (str.equals("markerName")) {
                ((C0OX) view).A02 = obj == null ? null : (String) obj;
            } else {
                super.A00(view, obj, str);
            }
        }
    };

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "PanelAppMarkerView";
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void addEventEmitters(C0OD c0od, View view) {
        C0OX c0ox = (C0OX) view;
        c0ox.A01 = UIManagerHelper.A04(c0ox, c0od);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return new C0OX(c0od, this.A00);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final C0OL getDelegate() {
        return this.A01;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map getExportedCustomDirectEventTypeConstants() {
        return A02;
    }

    @ReactProp(name = "active")
    public /* bridge */ /* synthetic */ void setActive(View view, boolean z) {
        ((C0OX) view).setActive(z);
    }

    @ReactProp(name = "markerName")
    public /* bridge */ /* synthetic */ void setMarkerName(View view, String str) {
        ((C0OX) view).A02 = str;
    }

    static {
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put("topOnDisplay", AnonymousClass000.A0l("registrationName", "onDisplay"));
        A02 = A0j;
    }

    public PanelAppMarkerViewManager(long j) {
        this.A00 = j;
    }

    @ReactProp(name = "active")
    public void setActive(C0OX c0ox, boolean z) {
        c0ox.setActive(z);
    }

    @ReactProp(name = "markerName")
    public void setMarkerName(C0OX c0ox, String str) {
        c0ox.A02 = str;
    }
}
