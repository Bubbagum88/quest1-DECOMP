package com.facebook.fresco.vito.rn;

import X.AbstractC10410d4;
import X.AbstractC13750jS;
import X.AbstractC25841Lg;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C12060fs;
import X.C12230gM;
import X.C12870ha;
import X.C16530op;
import X.C16550or;
import X.C1FG;
import X.C1FL;
import X.C1H9;
import X.C1HA;
import X.C1VU;
import X.C20370wX;
import X.C27X;
import X.C28W;
import X.C29E;
import X.C29L;
import X.C2AL;
import X.C2CU;
import X.C2DW;
import X.C2DX;
import X.C30301cx;
import X.C441229i;
import X.C45392Fa;
import X.EnumC45952Ir;
import X.InterfaceC39391ta;
import android.content.Context;
import android.graphics.Shader;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;

@ReactModule(name = "RCTImageView")
/* loaded from: classes.dex */
public final class ReactVitoImageManager extends SimpleViewManager<C29E> {
    public static final Map<String, Integer> A06;
    public static final C2DX A07 = new C2DX() { // from class: X.02q
        @Override // X.C2DX
        public final Object A8Z(String str, String str2) {
            return new C006002p(str, str2);
        }
    };
    public static final Map<String, Map<String, String>> A08;
    public InterfaceC39391ta<Boolean> A00;
    public Set<String> A01;
    public InterfaceC39391ta<Boolean> A02;
    public final C16550or A03;
    public final C2DX A04;
    public final C1FL A05;

    static {
        C12230gM c12230gM = new C12230gM("setIsVisible_EXPERIMENTAL", 1);
        A06 = Collections.singletonMap(c12230gM.first, c12230gM.second);
        C12230gM c12230gM2 = new C12230gM("registrationName", "onLoadStart");
        C12230gM c12230gM3 = new C12230gM("topLoadStart", Collections.singletonMap(c12230gM2.first, c12230gM2.second));
        C12230gM c12230gM4 = new C12230gM("registrationName", "onProgress");
        C12230gM c12230gM5 = new C12230gM("topProgress", Collections.singletonMap(c12230gM4.first, c12230gM4.second));
        C12230gM c12230gM6 = new C12230gM("registrationName", "onLoad");
        C12230gM c12230gM7 = new C12230gM("topLoad", Collections.singletonMap(c12230gM6.first, c12230gM6.second));
        C12230gM c12230gM8 = new C12230gM("registrationName", "onError");
        C12230gM c12230gM9 = new C12230gM("topError", Collections.singletonMap(c12230gM8.first, c12230gM8.second));
        C12230gM c12230gM10 = new C12230gM("registrationName", "onLoadEnd");
        A08 = AbstractC13750jS.A01(c12230gM3, c12230gM5, c12230gM7, c12230gM9, new C12230gM("topLoadEnd", Collections.singletonMap(c12230gM10.first, c12230gM10.second)));
    }

    public ReactVitoImageManager(C1FL c1fl, C2DX c2dx) {
        super(null);
        this.A05 = c1fl;
        c2dx = c2dx == null ? A07 : c2dx;
        this.A04 = c2dx;
        InterfaceC39391ta<Boolean> interfaceC39391ta = C2CU.A00;
        this.A02 = interfaceC39391ta;
        this.A00 = interfaceC39391ta;
        this.A01 = C12870ha.A00;
        this.A03 = C1FG.A00.enableImagePrefetchingAndroid() ? new C16550or(c2dx) : null;
    }

    public static final Shader.TileMode A00(String str) {
        if (!"contain".equals(str) && !"cover".equals(str) && !"stretch".equals(str) && !"center".equals(str) && !"none".equals(str)) {
            if ("repeat".equals(str)) {
                return Shader.TileMode.REPEAT;
            }
            if (str != null) {
                AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0O("Invalid resize mode: '", str, "'"));
            }
        }
        return Shader.TileMode.CLAMP;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:20:0x003a  */
    /* JADX WARN: Removed duplicated region for block: B:5:0x0009  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.C2TF A01(java.lang.String r2) {
        /*
            if (r2 == 0) goto L16
            int r0 = r2.hashCode()
            switch(r0) {
                case -1881872635: goto L19;
                case -1364013995: goto L24;
                case -934531685: goto L2f;
                case 3387192: goto L32;
                case 94852023: goto L3d;
                case 951526612: goto L46;
                default: goto L9;
            }
        L9:
            java.lang.String r1 = "Invalid resize mode: '"
            java.lang.String r0 = "'"
            java.lang.String r1 = X.AbstractC10410d4.A0O(r1, r2, r0)
            java.lang.String r0 = "ReactNative"
            X.AbstractC25841Lg.A06(r0, r1)
        L16:
            X.2TF r0 = X.C2TF.A01
            return r0
        L19:
            java.lang.String r0 = "stretch"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L9
            X.2TF r0 = X.C2TF.A09
            return r0
        L24:
            java.lang.String r0 = "center"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L9
            X.2TF r0 = X.C2TF.A02
            return r0
        L2f:
            java.lang.String r0 = "repeat"
            goto L34
        L32:
            java.lang.String r0 = "none"
        L34:
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L9
            X.2TF r0 = X.C2AO.A00
            return r0
        L3d:
            java.lang.String r0 = "cover"
            boolean r0 = r2.equals(r0)
            if (r0 != 0) goto L16
            goto L9
        L46:
            java.lang.String r0 = "contain"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L9
            X.2TF r0 = X.C2TF.A05
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.fresco.vito.rn.ReactVitoImageManager.A01(java.lang.String):X.2TF");
    }

    /* JADX WARN: Code restructure failed: missing block: B:27:0x0046, code lost:
    
        if (r2.equals(r0) == false) goto L28;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final X.EnumC441629m A02(java.lang.String r2) {
        /*
            if (r2 == 0) goto L58
            int r1 = r2.hashCode()
            r0 = -934437708(0xffffffffc84d9cb4, float:-210546.81)
            if (r1 == r0) goto L35
            if (r1 == 0) goto L40
            r0 = 3005871(0x2dddaf, float:4.212122E-39)
            if (r1 == r0) goto L32
            r0 = 3387192(0x33af38, float:4.746467E-39)
            if (r1 == r0) goto L27
            r0 = 109250890(0x683094a, float:4.929037E-35)
            if (r1 != r0) goto L48
            java.lang.String r0 = "scale"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L48
            X.29m r0 = X.EnumC441629m.A05
            return r0
        L27:
            java.lang.String r0 = "none"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L48
            X.29m r0 = X.EnumC441629m.A03
            return r0
        L32:
            java.lang.String r0 = "auto"
            goto L42
        L35:
            java.lang.String r0 = "resize"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L48
            X.29m r0 = X.EnumC441629m.A04
            return r0
        L40:
            java.lang.String r0 = ""
        L42:
            boolean r0 = r2.equals(r0)
            if (r0 != 0) goto L58
        L48:
            java.lang.String r1 = "Invalid resize method: '"
            java.lang.String r0 = "'"
            java.lang.String r1 = X.AbstractC10410d4.A0O(r1, r2, r0)
            java.lang.String r0 = "ReactNative"
            X.AbstractC25841Lg.A06(r0, r1)
            X.29m r0 = X.EnumC441629m.A02
            return r0
        L58:
            X.29m r0 = X.EnumC441629m.A02
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.fresco.vito.rn.ReactVitoImageManager.A02(java.lang.String):X.29m");
    }

    public static final void A03(ReactVitoImageManager reactVitoImageManager, C29E c29e, ReadableArray readableArray) {
        if (AnonymousClass000.A1W(reactVitoImageManager.A02.get())) {
            if (readableArray == null || readableArray.size() == 0) {
                throw new C20370wX("Illegal number of arguments for 'setIsVisible_EXPERIMENTAL' command");
            }
            boolean z = readableArray.getBoolean(0);
            if (readableArray.size() > 1) {
                readableArray.getDouble(1);
            }
            C2DW c2dwA00 = C29L.A00(c29e);
            if (c2dwA00 != null) {
                c2dwA00.AKg(z);
            }
        }
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0O(C1H9 c1h9) {
        C12060fs.A0P(c1h9, 0);
        Object objA8Z = this.A04.A8Z(c1h9.A02, null);
        return new C29E(c1h9, new C30301cx(this, 3), this.A03, objA8Z, this.A01);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = new LinkedHashMap<>();
        }
        mapA0S.putAll(A08);
        return mapA0S;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0V(View view) {
        C28W c28w;
        C12060fs.A0P(view, 0);
        super.A0V(view);
        C16550or c16550or = this.A03;
        if (c16550or != null) {
            C27X c27x = new C27X(C1HA.A01(view), view.getId());
            C16530op c16530op = c16550or.A00;
            C12230gM c12230gM = (C12230gM) c16530op.get(c27x);
            if (c12230gM != null && (c28w = (C28W) c12230gM.second) != null) {
                c28w.A0E();
            }
            c16530op.remove(c27x);
        }
        C2AL.A00(view);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0W(View view) {
        C29E c29e = (C29E) view;
        C12060fs.A0P(c29e, 0);
        super.A0W(c29e);
        c29e.A03();
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0Y(View view, ReadableArray readableArray, String str) {
        C29E c29e = (C29E) view;
        C12060fs.A0T(c29e, str);
        if (str.equals("setIsVisible_EXPERIMENTAL")) {
            A03(this, c29e, readableArray);
        }
    }

    @ReactProp(name = "accessible")
    public final void setAccessible(C29E c29e, boolean z) {
        C12060fs.A0P(c29e, 0);
        c29e.setFocusable(z);
    }

    @ReactProp(name = "blurRadius")
    public final void setBlurRadius(C29E c29e, float f) {
        C12060fs.A0P(c29e, 0);
        c29e.setBlurRadius(f);
    }

    @ReactProp(customType = "Color", name = "borderColor")
    public final void setBorderColor(C29E c29e, Integer num) {
        C12060fs.A0P(c29e, 0);
        c29e.setBorderColor(num);
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderRadius", "borderTopLeftRadius", "borderTopRightRadius", "borderBottomRightRadius", "borderBottomLeftRadius"})
    public final void setBorderRadius(C29E c29e, int i, float f) {
        C12060fs.A0P(c29e, 0);
        C45392Fa.A0B(c29e, Float.isNaN(f) ? null : new C441229i(C1VU.A00, f), EnumC45952Ir.values()[i]);
    }

    @ReactProp(name = "borderWidth")
    public final void setBorderWidth(C29E c29e, float f) {
        C12060fs.A0P(c29e, 0);
        c29e.setBorderWidth(f);
    }

    @ReactProp(name = "defaultSource")
    public final void setDefaultSource(C29E c29e, String str) {
        C12060fs.A0P(c29e, 0);
        c29e.setDefaultSource(str);
    }

    @ReactProp(name = "fadeDuration")
    public final void setFadeDuration(C29E c29e, int i) {
        C12060fs.A0P(c29e, 0);
        c29e.A01 = i;
    }

    @ReactProp(name = "headers")
    public final void setHeaders(C29E c29e, ReadableMap readableMap) {
        C12060fs.A0P(c29e, 0);
        c29e.A06 = readableMap;
    }

    @ReactProp(name = "internal_analyticTag")
    public final void setInternalAnalyticsTag(C29E c29e, String str) {
        C12060fs.A0P(c29e, 0);
        C2DX c2dx = this.A04;
        Context context = c29e.getContext();
        C12060fs.A0Y(context, "null cannot be cast to non-null type com.facebook.react.uimanager.ThemedReactContext");
        c29e.setCallerContext(c2dx.A8Z(((C1H9) context).A02, str), str);
    }

    @ReactProp(name = "shouldNotifyLoadEvents")
    public final void setLoadHandlersRegistered(C29E c29e, boolean z) {
        C12060fs.A0P(c29e, 0);
        c29e.setShouldNotifyLoadEvents(z);
    }

    @ReactProp(name = "loadingIndicatorSrc")
    public final void setLoadingIndicatorSource(C29E c29e, String str) {
        C12060fs.A0P(c29e, 0);
        c29e.setLoadingIndicatorSource(str);
    }

    @ReactProp(customType = "Color", name = "overlayColor")
    public final void setOverlayColor(C29E c29e, Integer num) {
        C12060fs.A0P(c29e, 0);
        c29e.setOverlayColor(num);
    }

    @ReactProp(name = "progressiveRenderingEnabled")
    public final void setProgressiveRenderingEnabled(C29E c29e, Boolean bool) {
        C12060fs.A0P(c29e, 0);
        c29e.A08 = bool;
    }

    @ReactProp(name = "resizeMethod")
    public final void setResizeMethod(C29E c29e, String str) {
        C12060fs.A0P(c29e, 0);
        c29e.setResizeMethod(A02(str));
    }

    @ReactProp(name = "resizeMode")
    public final void setResizeMode(C29E c29e, String str) {
        C12060fs.A0P(c29e, 0);
        c29e.setScaleType(A01(str));
        c29e.setTileMode(A00(str));
    }

    @ReactProp(name = "resizeMultiplier")
    public final void setResizeMultiplier(C29E c29e, float f) {
        C12060fs.A0P(c29e, 0);
        if (f < 0.01f) {
            StringBuilder sbA0u = AnonymousClass002.A0u("Invalid resize multiplier: '");
            sbA0u.append(f);
            AbstractC25841Lg.A06("ReactNative", AnonymousClass000.A0i("'", sbA0u));
        }
        c29e.setResizeMultiplier(f);
    }

    @ReactProp(name = "source")
    public final void setSource(C29E c29e, ReadableArray readableArray) {
        C12060fs.A0P(c29e, 0);
        c29e.setSource(readableArray);
    }

    @ReactProp(name = "src")
    public final void setSrc(C29E c29e, ReadableArray readableArray) {
        C12060fs.A0P(c29e, 0);
        c29e.setSource(readableArray);
    }

    @ReactProp(customType = "Color", name = "tintColor")
    public final void setTintColor(C29E c29e, Integer num) {
        C12060fs.A0P(c29e, 0);
        c29e.setTintColor(num);
    }
}
