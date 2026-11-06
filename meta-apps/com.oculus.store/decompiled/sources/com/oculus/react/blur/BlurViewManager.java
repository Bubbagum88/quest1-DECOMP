package com.oculus.react.blur;

import X.AbstractC25841Lg;
import X.AnonymousClass002;
import X.AnonymousClass035;
import X.AnonymousClass264;
import X.C11750fI;
import X.C12060fs;
import X.C1H9;
import X.C1IW;
import X.C22P;
import X.C26C;
import X.C26E;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.graphics.Shader;
import android.os.Build;
import android.view.View;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class BlurViewManager extends ViewGroupManager implements InterfaceC11770fL {
    public static final boolean A04 = AnonymousClass002.A1P(Build.VERSION.SDK_INT, 31);
    public String A00;
    public String A01;
    public final C1IW A02;
    public final InterfaceC12320gf<C26C> A03;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public BlurViewManager(C1IW c1iw) {
        super(null);
        C12060fs.A0P(c1iw, 0);
        this.A02 = c1iw;
        this.A03 = new C26E(this);
        this.A01 = "backgroundMask";
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0N(C11750fI c11750fI, C22P c22p, C1H9 c1h9, int i) {
        C12060fs.A0P(c1h9, 1);
        this.A01 = "backgroundMask";
        this.A00 = null;
        if (c11750fI != null) {
            ReadableMap readableMap = c11750fI.A00;
            String string = readableMap.getString("type");
            if (string != null) {
                this.A01 = string;
            }
            this.A00 = readableMap.getString("contextLabel");
        }
        View viewA0N = super.A0N(c11750fI, c22p, c1h9, i);
        C12060fs.A0L(viewA0N);
        return viewA0N;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C26C> A0P() {
        return this.A03;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0V(View view) {
        C26C c26c = (C26C) view;
        C12060fs.A0P(c26c, 0);
        super.A0V(c26c);
        c26c.A02();
    }

    @ReactProp(name = "blurOpacity")
    public void setBlurOpacity(C26C c26c, float f) {
        C12060fs.A0P(c26c, 0);
        c26c.setBlurOpacity(f);
    }

    @ReactProp(name = "contextLabel")
    public void setContextLabel(C26C c26c, String str) {
        C12060fs.A0P(c26c, 0);
        c26c.setContextLabel(str);
    }

    @ReactProp(defaultBoolean = false, name = "enableBlurCaptureCropping")
    public void setEnableBlurCaptureCropping(C26C c26c, boolean z) {
        C12060fs.A0P(c26c, 0);
        c26c.setEnableBlurCaptureCropping(z);
    }

    @ReactProp(name = "enableOpacityIsolation")
    public void setEnableOpacityIsolation(C26C c26c, boolean z) {
        C12060fs.A0P(c26c, 0);
        c26c.setEnableOpacityIsolation(z);
    }

    @ReactProp(name = "maskBorderRadius")
    public void setMaskBorderRadius(C26C c26c, float f) {
        C12060fs.A0P(c26c, 0);
        c26c.setMaskBorderRadius(f);
    }

    @ReactProp(name = "progressiveConfig")
    public void setProgressiveConfig(C26C c26c, ReadableMap readableMap) {
        C12060fs.A0P(c26c, 0);
        c26c.setProgressiveConfig(readableMap);
    }

    @ReactProp(name = "radius")
    public void setRadius(C26C c26c, float f) {
        C12060fs.A0P(c26c, 0);
        if (A04) {
            c26c.setRadius(f);
        } else {
            AbstractC25841Lg.A05("BlurViewManager", "Blur effect requires Android API version of 31 or above.");
        }
    }

    @ReactProp(name = "tileMode")
    public void setTileMode(C26C c26c, String str) {
        C12060fs.A0P(c26c, 0);
        if (!A04) {
            AbstractC25841Lg.A05("BlurViewManager", "Blur effect requires Android API version of 31 or above.");
        } else if (str != null) {
            c26c.setTileMode(Shader.TileMode.valueOf(str));
        }
    }

    @ReactProp(name = "type")
    public void setType(C26C c26c, String str) {
        C12060fs.A0P(c26c, 0);
        if (str != null) {
            String str2 = c26c instanceof AnonymousClass264 ? "backgroundRoot" : "backgroundMask";
            if (str.equals(str2)) {
                return;
            }
            AbstractC25841Lg.A05("BlurViewManager", String.format("Blur prop 'type' is constructor-only and cannot be changed from '%s' to '%s'", Arrays.copyOf(new Object[]{str2, str}, 2)));
        }
    }

    public /* synthetic */ BlurViewManager(C1IW c1iw, int i, AnonymousClass035 anonymousClass035) {
        this((i & 1) != 0 ? new C1IW() : c1iw);
    }

    public BlurViewManager() {
        this(new C1IW());
    }
}
