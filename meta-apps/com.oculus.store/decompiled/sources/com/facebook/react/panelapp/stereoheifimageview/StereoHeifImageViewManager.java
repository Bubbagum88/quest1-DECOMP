package com.facebook.react.panelapp.stereoheifimageview;

import X.AnonymousClass262;
import X.AnonymousClass266;
import X.C12060fs;
import X.C12230gM;
import X.C15550ms;
import X.C15560mt;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.view.View;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.Map;

/* loaded from: classes.dex */
public final class StereoHeifImageViewManager extends SimpleViewManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<C15560mt> A00;

    public StereoHeifImageViewManager() {
        super(null);
        this.A00 = new C15550ms(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C15560mt> A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        return C12230gM.A01("topFileDisparity", C12230gM.A02("registrationName", "onFileDisparity"), C12230gM.A04("topLoadStart", C12230gM.A02("registrationName", "onLoadStart")), C12230gM.A04("topLoadEnd", C12230gM.A02("registrationName", "onLoadEnd")), C12230gM.A04("topError", C12230gM.A02("registrationName", "onError")));
    }

    @ReactProp(name = "boundSurfaceName")
    public void setBoundSurfaceName(C15560mt c15560mt, String str) {
        C12060fs.A0P(c15560mt, 0);
        c15560mt.A0F.A0A(str);
    }

    @ReactProp(defaultBoolean = false, name = "crossEyed")
    public void setCrossEyed(C15560mt c15560mt, boolean z) {
        C12060fs.A0P(c15560mt, 0);
        AnonymousClass262<AnonymousClass266> anonymousClass262 = c15560mt.A0F;
        if (anonymousClass262.A0D != z) {
            anonymousClass262.A0D = z;
            AnonymousClass262.A04(anonymousClass262);
        }
    }

    @ReactProp(defaultFloat = 0.0f, name = "disparity")
    public void setDisparity(C15560mt c15560mt, float f) {
        C12060fs.A0P(c15560mt, 0);
        AnonymousClass262<AnonymousClass266> anonymousClass262 = c15560mt.A0F;
        if (anonymousClass262.A01 != f) {
            anonymousClass262.A01 = f;
            View view = anonymousClass262.A07;
            if (view == null) {
                view = anonymousClass262.A0S;
            } else {
                anonymousClass262.A0H = true;
            }
            view.invalidate();
        }
    }

    @ReactProp(defaultBoolean = false, name = "enableHeadposeParallax")
    public void setEnableHeadposeParallax(C15560mt c15560mt, boolean z) {
        C12060fs.A0P(c15560mt, 0);
        c15560mt.setEnableHeadposeParallax(z);
    }

    @ReactProp(defaultBoolean = false, name = "forceMono")
    public void setForceMono(C15560mt c15560mt, boolean z) {
        C12060fs.A0P(c15560mt, 0);
        AnonymousClass262<AnonymousClass266> anonymousClass262 = c15560mt.A0F;
        if (anonymousClass262.A0G != z) {
            anonymousClass262.A0G = z;
            AnonymousClass262.A04(anonymousClass262);
        }
    }

    @ReactProp(defaultFloat = 1.0f, name = "headposeParallaxAmount")
    public void setHeadposeParallaxAmount(C15560mt c15560mt, float f) {
        C12060fs.A0P(c15560mt, 0);
        c15560mt.setHeadposeParallaxAmount(f);
    }

    @ReactProp(defaultBoolean = true, name = "headposeParallaxTracking")
    public void setHeadposeParallaxTracking(C15560mt c15560mt, boolean z) {
        C12060fs.A0P(c15560mt, 0);
        c15560mt.setHeadposeParallaxTracking(z);
    }

    @ReactProp(defaultBoolean = false, name = "keepAlpha")
    public void setKeepAlpha(C15560mt c15560mt, boolean z) {
        C12060fs.A0P(c15560mt, 0);
        AnonymousClass262<AnonymousClass266> anonymousClass262 = c15560mt.A0F;
        if (anonymousClass262.A0I != z) {
            anonymousClass262.A0I = z;
            AnonymousClass262.A04(anonymousClass262);
        }
    }

    @ReactProp(defaultInt = 0, name = "popOut")
    public void setPopOut(C15560mt c15560mt, int i) {
        C12060fs.A0P(c15560mt, 0);
        AnonymousClass262<AnonymousClass266> anonymousClass262 = c15560mt.A0F;
        if (anonymousClass262.A03 != i) {
            anonymousClass262.A03 = i;
            AnonymousClass262.A04(anonymousClass262);
        }
    }

    @ReactProp(defaultFloat = 1.0f, name = "popOutBlur")
    public void setPopOutBlur(C15560mt c15560mt, float f) {
        C12060fs.A0P(c15560mt, 0);
        c15560mt.A0F.A07(f);
    }

    @ReactProp(defaultBoolean = true, name = "popOutParallax")
    public void setPopOutParallax(C15560mt c15560mt, boolean z) {
        C12060fs.A0P(c15560mt, 0);
        AnonymousClass262<AnonymousClass266> anonymousClass262 = c15560mt.A0F;
        if (anonymousClass262.A0K != z) {
            anonymousClass262.A0K = z;
            AnonymousClass262.A04(anonymousClass262);
        }
    }

    @ReactProp(name = "source")
    public void setSource(C15560mt c15560mt, ReadableMap readableMap) {
        C12060fs.A0P(c15560mt, 0);
        c15560mt.setSource(readableMap != null ? readableMap.getString("uri") : null);
    }
}
