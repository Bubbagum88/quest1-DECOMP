package com.facebook.react.panelapp.ocherovideoplayer.controls;

import X.AbstractC11960fg;
import X.C11250eS;
import X.C11840fU;
import X.C11970fh;
import X.C12060fs;
import X.C12230gM;
import X.C31671fY;
import X.InterfaceC11770fL;
import X.InterfaceC11790fN;
import X.InterfaceC12320gf;
import X.InterfaceC24901Fq;
import X.InterfaceC25191Hl;
import android.view.View;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class OCHeroMediaControlsViewManager extends ViewGroupManager implements InterfaceC25191Hl, InterfaceC24901Fq, InterfaceC11770fL {
    public final C11250eS A00;
    public final InterfaceC12320gf<OCHeroMediaControlsContainerView> A01;
    public final InterfaceC11790fN A02;

    public OCHeroMediaControlsViewManager() {
        super(null);
        this.A01 = new C11840fU(this);
        C11970fh c11970fhA01 = AbstractC11960fg.A01(new C31671fY(null));
        this.A02 = c11970fhA01;
        this.A00 = new C11250eS(c11970fhA01, true);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<OCHeroMediaControlsContainerView> A0P() {
        return this.A01;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = new LinkedHashMap<>();
        }
        C12230gM c12230gM = new C12230gM("registrationName", "onClickBackwardButton");
        mapA0S.put("topClickBackwardButton", Collections.singletonMap(c12230gM.first, c12230gM.second));
        C12230gM c12230gM2 = new C12230gM("registrationName", "onClickForwardButton");
        mapA0S.put("topClickForwardButton", Collections.singletonMap(c12230gM2.first, c12230gM2.second));
        C12230gM c12230gM3 = new C12230gM("registrationName", "onClickPlayPauseButton");
        mapA0S.put("topClickPlayPauseButton", Collections.singletonMap(c12230gM3.first, c12230gM3.second));
        C12230gM c12230gM4 = new C12230gM("registrationName", "onClickProgressBar");
        mapA0S.put("topClickProgressBar", Collections.singletonMap(c12230gM4.first, c12230gM4.second));
        C12230gM c12230gM5 = new C12230gM("registrationName", "onClickVolumeButton");
        mapA0S.put("topClickVolumeButton", Collections.singletonMap(c12230gM5.first, c12230gM5.second));
        return mapA0S;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0V(View view) {
        OCHeroMediaControlsContainerView oCHeroMediaControlsContainerView = (OCHeroMediaControlsContainerView) view;
        C12060fs.A0P(oCHeroMediaControlsContainerView, 0);
        super.A0V(oCHeroMediaControlsContainerView);
        AbstractC11960fg.A02(oCHeroMediaControlsContainerView.A04);
    }

    @Override // X.InterfaceC24901Fq
    public final void AIL(boolean z) {
    }

    @Override // X.AbstractC24531Cs, com.facebook.react.bridge.NativeModule
    public final void invalidate() {
        onHostDestroy();
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostDestroy() {
        new Thread(new Runnable() { // from class: X.0fa
            public static final String __redex_internal_original_name = "OCHeroMediaControlsViewManager$onHostDestroy$1";

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.A00.ADu();
            }
        }).start();
        AbstractC11960fg.A02(this.A02);
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostPause() {
        this.A00.AFe();
    }

    @Override // X.InterfaceC25191Hl
    public final void onHostResume() {
        this.A00.AGs();
    }

    @ReactProp(name = "controlTooltipsEnabled")
    public void setControlTooltipsEnabled(OCHeroMediaControlsContainerView oCHeroMediaControlsContainerView, boolean z) {
        C12060fs.A0P(oCHeroMediaControlsContainerView, 0);
        oCHeroMediaControlsContainerView.setControlTooltipsEnabled(z);
    }

    @ReactProp(name = "playerID")
    public void setPlayerID(OCHeroMediaControlsContainerView oCHeroMediaControlsContainerView, int i) {
        C12060fs.A0P(oCHeroMediaControlsContainerView, 0);
        if (i != -1) {
            oCHeroMediaControlsContainerView.setPlayerID(i);
        }
    }

    @ReactProp(name = "volumeEnabled")
    public void setVolumeEnabled(OCHeroMediaControlsContainerView oCHeroMediaControlsContainerView, boolean z) {
        C12060fs.A0P(oCHeroMediaControlsContainerView, 0);
        oCHeroMediaControlsContainerView.setVolumeEnabled(z);
    }
}
