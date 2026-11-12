package com.facebook.react.views.modal;

import X.AnonymousClass000;
import X.AnonymousClass208;
import X.AnonymousClass242;
import X.C11750fI;
import X.C12060fs;
import X.C12230gM;
import X.C1H9;
import X.C1HA;
import X.C22P;
import X.C24S;
import X.C429223z;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.content.DialogInterface;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.Map;

@ReactModule(name = "RCTModalHostView")
/* loaded from: classes.dex */
public final class ReactModalHostManager extends ViewGroupManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<C429223z> A00;

    public ReactModalHostManager() {
        super(null);
        this.A00 = new AnonymousClass242(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C429223z> A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ Object A0Q(View view, C11750fI c11750fI, C22P c22p) {
        C429223z c429223z = (C429223z) view;
        C12060fs.A0U(c429223z, c22p);
        c429223z.setStateWrapper(c22p);
        return null;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = AnonymousClass000.A0y();
        }
        mapA0S.put("topRequestClose", C12230gM.A02("registrationName", "onRequestClose"));
        mapA0S.put("topShow", C12230gM.A02("registrationName", "onShow"));
        mapA0S.put("topDismiss", C12230gM.A02("registrationName", "onDismiss"));
        mapA0S.put("topOrientationChange", C12230gM.A02("registrationName", "onOrientationChange"));
        return mapA0S;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0V(View view) {
        C429223z c429223z = (C429223z) view;
        C12060fs.A0P(c429223z, 0);
        super.A0V(c429223z);
        C12060fs.A08(c429223z).A0D(c429223z);
        C429223z.A01(c429223z);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0W(View view) {
        C429223z c429223z = (C429223z) view;
        C12060fs.A0P(c429223z, 0);
        super.A0W(c429223z);
        c429223z.A02();
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0a(View view, final C1H9 c1h9) {
        final C429223z c429223z = (C429223z) view;
        C12060fs.A0T(c1h9, c429223z);
        final AnonymousClass208 anonymousClass208A04 = C1HA.A04(c1h9);
        c429223z.A02 = new C24S(c1h9, anonymousClass208A04, c429223z);
        c429223z.A00 = new DialogInterface.OnShowListener() { // from class: X.246
            @Override // android.content.DialogInterface.OnShowListener
            public final void onShow(DialogInterface dialogInterface) {
                anonymousClass208A04.A42(new C24Z(C1HA.A00(c1h9), c429223z.getId()));
            }
        };
        c429223z.setEventDispatcher(anonymousClass208A04);
    }

    @ReactProp(name = "allowSwipeDismissal")
    public void setAllowSwipeDismissal(C429223z c429223z, boolean z) {
    }

    @ReactProp(name = "animationType")
    public void setAnimationType(C429223z c429223z, String str) {
        C12060fs.A0P(c429223z, 0);
        if (str != null) {
            c429223z.setAnimationType(str);
        }
    }

    @ReactProp(name = "hardwareAccelerated")
    public void setHardwareAccelerated(C429223z c429223z, boolean z) {
        C12060fs.A0P(c429223z, 0);
        c429223z.setHardwareAccelerated(z);
    }

    @ReactProp(name = "identifier")
    public void setIdentifier(C429223z c429223z, int i) {
    }

    @ReactProp(name = "navigationBarTranslucent")
    public void setNavigationBarTranslucent(C429223z c429223z, boolean z) {
        C12060fs.A0P(c429223z, 0);
        c429223z.setNavigationBarTranslucent(z);
    }

    @ReactProp(name = "presentationStyle")
    public void setPresentationStyle(C429223z c429223z, String str) {
    }

    @ReactProp(name = "statusBarTranslucent")
    public void setStatusBarTranslucent(C429223z c429223z, boolean z) {
        C12060fs.A0P(c429223z, 0);
        c429223z.setStatusBarTranslucent(z);
    }

    @ReactProp(name = "supportedOrientations")
    public void setSupportedOrientations(C429223z c429223z, ReadableArray readableArray) {
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setTestId(View view, String str) {
        C429223z c429223z = (C429223z) view;
        C12060fs.A0P(c429223z, 0);
        super.setTestId(c429223z, str);
        c429223z.setDialogRootViewGroupTestId(str);
    }

    @ReactProp(name = "transparent")
    public void setTransparent(C429223z c429223z, boolean z) {
        C12060fs.A0P(c429223z, 0);
        c429223z.A03 = z;
    }

    @ReactProp(name = "visible")
    public void setVisible(C429223z c429223z, boolean z) {
    }
}
