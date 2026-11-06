package com.facebook.react.panelapp.stereoview;

import X.AbstractC10410d4;
import X.AbstractC11350ec;
import X.AbstractC24531Cs;
import X.AnonymousClass000;
import X.AnonymousClass035;
import X.AnonymousClass262;
import X.C11300eX;
import X.C12060fs;
import X.C1IR;
import X.C1IT;
import X.C1IU;
import X.C1VU;
import X.C24K;
import X.C2O2;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.app.Activity;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.ArrayList;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class StereoViewManager extends ViewGroupManager implements InterfaceC11770fL {
    public final C1IU A00;
    public final C2O2<Activity, View, C24K> A01;
    public final InterfaceC12320gf<C1IR> A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    /* JADX WARN: Multi-variable type inference failed */
    public StereoViewManager(C2O2<? super Activity, ? super View, ? extends C24K> c2o2, C1IU c1iu) {
        super(null);
        C12060fs.A0P(c2o2, 0);
        this.A01 = c2o2;
        this.A00 = c1iu;
        this.A02 = new C1IT(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C1IR> A0P() {
        return this.A02;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void A0f(View view, float f) {
        AnonymousClass262 anonymousClass262A0D = AbstractC24531Cs.A0D((C1IR) view);
        if (anonymousClass262A0D.A00 != f) {
            anonymousClass262A0D.A00 = f;
            AnonymousClass262.A04(anonymousClass262A0D);
        }
    }

    @ReactProp(name = "blurContextLabels")
    public void setBlurContextLabels(C1IR c1ir, ReadableArray readableArray) {
        ArrayList arrayListA0t;
        C12060fs.A0P(c1ir, 0);
        if (readableArray != null) {
            C11300eX c11300eXA02 = AbstractC11350ec.A02(0, readableArray.size());
            arrayListA0t = AnonymousClass000.A0t();
            Iterator<Integer> it = c11300eXA02.iterator();
            while (it.hasNext()) {
                AbstractC24531Cs.A0G(readableArray, it, arrayListA0t);
            }
        } else {
            arrayListA0t = null;
        }
        c1ir.A04.A0B(arrayListA0t);
    }

    @ReactProp(name = "boundSurfaceName")
    public void setBoundSurfaceName(C1IR c1ir, String str) {
        C12060fs.A0P(c1ir, 0);
        if (str != null && str.startsWith("dynamicsurface")) {
            throw AbstractC10410d4.A01("boundSurfaceName should not refer to a dynamic view, got ", str);
        }
        c1ir.A04.A0A(str);
    }

    @ReactProp(name = "crossEyed")
    public void setCrossEyed(C1IR c1ir, boolean z) {
        AnonymousClass262 anonymousClass262A0D = AbstractC24531Cs.A0D(c1ir);
        if (anonymousClass262A0D.A0D != z) {
            anonymousClass262A0D.A0D = z;
            AnonymousClass262.A04(anonymousClass262A0D);
        }
    }

    @ReactProp(name = "disableCutout")
    public void setDisableCutout(C1IR c1ir, boolean z) {
        AnonymousClass262 anonymousClass262A0D = AbstractC24531Cs.A0D(c1ir);
        if (anonymousClass262A0D.A0F != z) {
            anonymousClass262A0D.A0F = z;
            AnonymousClass262.A04(anonymousClass262A0D);
        }
    }

    @ReactProp(name = "disparity")
    public void setDisparity(C1IR c1ir, float f) {
        AnonymousClass262 anonymousClass262A0D = AbstractC24531Cs.A0D(c1ir);
        if (anonymousClass262A0D.A01 != f) {
            anonymousClass262A0D.A01 = f;
            View view = anonymousClass262A0D.A07;
            if (view == null) {
                view = anonymousClass262A0D.A0S;
            } else {
                anonymousClass262A0D.A0H = true;
            }
            view.invalidate();
        }
    }

    @ReactProp(name = "enableHeadposeParallax")
    public void setEnableHeadposeParallax(C1IR c1ir, boolean z) {
        C12060fs.A0P(c1ir, 0);
        c1ir.setEnableHeadposeParallax(z);
    }

    @ReactProp(name = "enableInput")
    public void setEnableInput(C1IR c1ir, boolean z) {
    }

    @ReactProp(name = "enableProgressiveBlur")
    public void setEnableProgressiveBlur(C1IR c1ir, boolean z) {
    }

    @ReactProp(name = "forceMono")
    public void setForceMono(C1IR c1ir, boolean z) {
        AnonymousClass262 anonymousClass262A0D = AbstractC24531Cs.A0D(c1ir);
        if (anonymousClass262A0D.A0G != z) {
            anonymousClass262A0D.A0G = z;
            AnonymousClass262.A04(anonymousClass262A0D);
        }
    }

    @ReactProp(defaultBoolean = true, name = "headposeParallaxTracking")
    public void setHeadposeParallaxTracking(C1IR c1ir, boolean z) {
        C12060fs.A0P(c1ir, 0);
        c1ir.setHeadposeParallaxTracking(z);
    }

    @ReactProp(name = "inlineOnMove")
    public void setInlineOnMove(C1IR c1ir, boolean z) {
    }

    @ReactProp(name = "keepAlpha")
    public void setKeepAlpha(C1IR c1ir, boolean z) {
        AnonymousClass262 anonymousClass262A0D = AbstractC24531Cs.A0D(c1ir);
        if (anonymousClass262A0D.A0I != z) {
            anonymousClass262A0D.A0I = z;
            AnonymousClass262.A04(anonymousClass262A0D);
        }
    }

    @ReactProp(name = "origin")
    public void setOrigin(C1IR c1ir, String str) {
        Integer num;
        C12060fs.A0P(c1ir, 0);
        if (str != null) {
            if (str.equals("background")) {
                num = C1VU.A00;
            } else {
                if (!str.equals("foreground")) {
                    throw AbstractC10410d4.A01("Unsupported StereoView origin type: ", str);
                }
                num = C1VU.A01;
            }
            AnonymousClass262<C1IR> anonymousClass262 = c1ir.A04;
            if (anonymousClass262.A07 != null && num != anonymousClass262.A0V.A02) {
                throw AnonymousClass000.A0Y("Delegate.setOrigin: origin cannot be changed while attached to another layer");
            }
            anonymousClass262.A0V.A02 = num;
        }
    }

    @ReactProp(name = "popOut")
    public void setPopOut(C1IR c1ir, int i) {
        AnonymousClass262 anonymousClass262A0D = AbstractC24531Cs.A0D(c1ir);
        if (anonymousClass262A0D.A03 != i) {
            anonymousClass262A0D.A03 = i;
            AnonymousClass262.A04(anonymousClass262A0D);
        }
    }

    @ReactProp(name = "popOutBlur")
    public void setPopOutBlur(C1IR c1ir, float f) {
        AbstractC24531Cs.A0D(c1ir).A07(f);
    }

    @ReactProp(name = "popOutParallax")
    public void setPopOutParallax(C1IR c1ir, boolean z) {
        AnonymousClass262 anonymousClass262A0D = AbstractC24531Cs.A0D(c1ir);
        if (anonymousClass262A0D.A0K != z) {
            anonymousClass262A0D.A0K = z;
            AnonymousClass262.A04(anonymousClass262A0D);
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @ReactProp(name = "stereoMode")
    public void setStereoMode(C1IR c1ir, String str) {
        Integer num;
        C12060fs.A0P(c1ir, 0);
        if (str != null) {
            switch (str.hashCode()) {
                case -1206894722:
                    if (str.equals("multiView")) {
                        num = C1VU.A0N;
                        break;
                    }
                    throw AbstractC10410d4.A01("Unsupported stereo mode: ", str);
                case -716098592:
                    if (str.equals("topBottom")) {
                        num = C1VU.A0C;
                        break;
                    }
                    throw AbstractC10410d4.A01("Unsupported stereo mode: ", str);
                case 3357411:
                    if (str.equals("mono")) {
                        num = C1VU.A00;
                        break;
                    }
                    throw AbstractC10410d4.A01("Unsupported stereo mode: ", str);
                case 1729633877:
                    if (str.equals("leftRight")) {
                        num = C1VU.A01;
                        break;
                    }
                    throw AbstractC10410d4.A01("Unsupported stereo mode: ", str);
                default:
                    throw AbstractC10410d4.A01("Unsupported stereo mode: ", str);
            }
            AnonymousClass262<C1IR> anonymousClass262 = c1ir.A04;
            if (anonymousClass262.A0A != num) {
                anonymousClass262.A0A = num;
                AnonymousClass262.A04(anonymousClass262);
            }
        }
    }

    @ReactProp(name = "surfaceDensity")
    public void setSurfaceDensity(C1IR c1ir, float f) {
    }

    @ReactProp(name = "surfaceHeight")
    public void setSurfaceHeight(C1IR c1ir, int i) {
    }

    @ReactProp(name = "surfaceWidth")
    public void setSurfaceWidth(C1IR c1ir, int i) {
    }

    public /* synthetic */ StereoViewManager(C2O2 c2o2, C1IU c1iu, int i, AnonymousClass035 anonymousClass035) {
        this(c2o2, (i & 2) != 0 ? null : c1iu);
    }
}
