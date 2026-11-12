package com.facebook.react.views.view;

import X.AbstractC10410d4;
import X.AbstractC24531Cs;
import X.AbstractC25841Lg;
import X.AbstractC428123n;
import X.AbstractC45632Hc;
import X.AbstractC46112Ji;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C12060fs;
import X.C1FG;
import X.C1H9;
import X.C1VU;
import X.C20370wX;
import X.C29M;
import X.C2O9;
import X.C440729c;
import X.C441229i;
import X.C45392Fa;
import X.C45402Fb;
import X.C47542Qc;
import X.EnumC45792Hv;
import X.EnumC45952Ir;
import X.InterfaceC06680Rs;
import X.ViewOnClickListenerC52312fe;
import android.graphics.Rect;
import android.view.View;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import java.util.ArrayList;

@ReactModule(name = "RCTView")
/* loaded from: classes.dex */
public class ReactViewManager extends ReactClippingViewManager<C29M> {
    public static final int[] A00 = {8, 0, 2, 1, 3, 4, 5, 9, 10, 11};

    public ReactViewManager() {
        super(null);
        if (C1FG.A00.enableViewRecyclingForView() && getClass().equals(ReactViewManager.class)) {
            A0T();
        }
    }

    public static final int A01(ReadableMap readableMap, String str) {
        if (readableMap.hasKey(str)) {
            return (int) AbstractC46112Ji.A01((float) readableMap.getDouble(str));
        }
        return 0;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    public static final Integer A02(ReadableMap readableMap, String str) {
        String string;
        if (readableMap.hasKey(str) && readableMap.getType(str) == ReadableType.String && (string = readableMap.getString(str)) != null) {
            switch (string.hashCode()) {
                case -934531685:
                    if (string.equals("repeat")) {
                        return C1VU.A00;
                    }
                    break;
                case -724648153:
                    if (string.equals("no-repeat")) {
                        return C1VU.A0N;
                    }
                    break;
                case 108704142:
                    if (string.equals("round")) {
                        return C1VU.A0C;
                    }
                    break;
                case 109637894:
                    if (string.equals("space")) {
                        return C1VU.A01;
                    }
                    break;
            }
        }
        return null;
    }

    public static final void A03(C29M c29m, ReadableArray readableArray) {
        if (readableArray == null || readableArray.size() != 2) {
            throw new C20370wX("Illegal number of arguments for 'updateHotspot' command");
        }
        c29m.drawableHotspotChanged(AbstractC46112Ji.A01((float) readableArray.getDouble(0)), AbstractC46112Ji.A01((float) readableArray.getDouble(1)));
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0M(View view, C1H9 c1h9) {
        C29M c29m = (C29M) view;
        C12060fs.A0P(c1h9, 0);
        C12060fs.A0P(c29m, 1);
        c29m.setRemoveClippedSubviews(false);
        super.A0M(c29m, c1h9);
        c29m.recycleView$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid();
        return c29m;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0Y(View view, ReadableArray readableArray, String str) {
        C29M c29m = (C29M) view;
        boolean zA0e = C12060fs.A0e(c29m, str);
        switch (str.hashCode()) {
            case -1639565984:
                if (str.equals("setPressed")) {
                    if (readableArray == null || readableArray.size() != zA0e) {
                        throw new C20370wX("Illegal number of arguments for 'setPressed' command");
                    }
                    c29m.setPressed(readableArray.getBoolean(0));
                    return;
                }
                return;
            case -399823752:
                if (str.equals("hotspotUpdate")) {
                    A03(c29m, readableArray);
                    return;
                }
                return;
            case 3027047:
                if (str.equals("blur") && C1FG.A00.enableImperativeFocus()) {
                    c29m.clearFocusFromJS$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid();
                    return;
                }
                return;
            case 97604824:
                if (str.equals("focus") && C1FG.A00.enableImperativeFocus()) {
                    c29m.requestFocusFromJS$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid();
                    return;
                }
                return;
            default:
                return;
        }
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void A0i(View view, ReadableArray readableArray, ReadableArray readableArray2) {
        C29M c29m = (C29M) view;
        C12060fs.A0P(c29m, 0);
        super.A0i(c29m, readableArray, readableArray2);
        c29m.setBackfaceVisibilityDependantOpacity();
    }

    @Override // com.facebook.react.uimanager.ViewManager
    /* renamed from: A0k, reason: merged with bridge method [inline-methods] */
    public C29M A0O(C1H9 c1h9) {
        C12060fs.A0P(c1h9, 0);
        return new C29M(c1h9);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    /* renamed from: A0l, reason: merged with bridge method [inline-methods] */
    public void A0V(C29M c29m) {
        C12060fs.A0P(c29m, 0);
        super.A0V(c29m);
        c29m.cleanUpAxOrderListener();
    }

    @ReactProp(defaultInt = -1, name = "nextFocusDown")
    public void nextFocusDown(C29M c29m, int i) {
        C12060fs.A0P(c29m, 0);
        c29m.setNextFocusDownId(i);
    }

    @ReactProp(defaultInt = -1, name = "nextFocusForward")
    public void nextFocusForward(C29M c29m, int i) {
        C12060fs.A0P(c29m, 0);
        c29m.setNextFocusForwardId(i);
    }

    @ReactProp(defaultInt = -1, name = "nextFocusLeft")
    public void nextFocusLeft(C29M c29m, int i) {
        C12060fs.A0P(c29m, 0);
        c29m.setNextFocusLeftId(i);
    }

    @ReactProp(defaultInt = -1, name = "nextFocusRight")
    public void nextFocusRight(C29M c29m, int i) {
        C12060fs.A0P(c29m, 0);
        c29m.setNextFocusRightId(i);
    }

    @ReactProp(defaultInt = -1, name = "nextFocusUp")
    public void nextFocusUp(C29M c29m, int i) {
        C12060fs.A0P(c29m, 0);
        c29m.setNextFocusUpId(i);
    }

    @ReactProp(name = "experimental_accessibilityOrder")
    public void setAccessibilityOrder(C29M c29m, ReadableArray readableArray) {
        ArrayList arrayListA0t;
        C12060fs.A0P(c29m, 0);
        if (C1FG.A00.enableAccessibilityOrder()) {
            int childCount = c29m.getChildCount();
            for (int i = 0; i < childCount; i++) {
                C440729c.A00(C12060fs.A05(i, c29m));
            }
            if (readableArray == null) {
                arrayListA0t = null;
            } else {
                arrayListA0t = AnonymousClass000.A0t();
                int size = readableArray.size();
                for (int i2 = 0; i2 < size; i2++) {
                    String string = readableArray.getString(i2);
                    if (string != null) {
                        arrayListA0t.add(string);
                    }
                }
            }
            c29m.axOrderList = arrayListA0t;
        }
    }

    @ReactProp(name = "accessible")
    public void setAccessible(C29M c29m, boolean z) {
        C12060fs.A0P(c29m, 0);
        c29m.setFocusable(z);
    }

    @ReactProp(name = "backfaceVisibility")
    public void setBackfaceVisibility(C29M c29m, String str) {
        C12060fs.A0T(c29m, str);
        c29m.setBackfaceVisibility(str);
    }

    /* JADX WARN: Removed duplicated region for block: B:105:0x01bd  */
    /* JADX WARN: Removed duplicated region for block: B:134:0x023f  */
    /* JADX WARN: Removed duplicated region for block: B:135:0x0243  */
    /* JADX WARN: Removed duplicated region for block: B:155:0x0292  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x007a  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x00df  */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0125  */
    /* JADX WARN: Removed duplicated region for block: B:94:0x018e  */
    @com.facebook.react.uimanager.annotations.ReactProp(customType = "BackgroundImage", name = "backgroundImage")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setBackgroundImage(X.C29M r21, com.facebook.react.bridge.ReadableArray r22) {
        /*
            Method dump skipped, instructions count: 726
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.view.ReactViewManager.setBackgroundImage(X.29M, com.facebook.react.bridge.ReadableArray):void");
    }

    @ReactProp(customType = "BackgroundPosition", name = "backgroundPosition")
    public void setBackgroundPosition(C29M c29m, ReadableArray readableArray) {
        C12060fs.A0P(c29m, 0);
        ArrayList arrayList = null;
        if (readableArray != null && readableArray.size() > 0) {
            ArrayList arrayListA0u = AnonymousClass000.A0u(readableArray.size());
            int size = readableArray.size();
            for (int i = 0; i < size; i++) {
                ReadableMap map = readableArray.getMap(i);
                C441229i c441229iA0C = null;
                if (map != null) {
                    C441229i c441229iA0C2 = (!map.hasKey("top") || map.getType("top") == ReadableType.Null) ? null : AbstractC24531Cs.A0C(map, "top", true);
                    C441229i c441229iA0C3 = (!map.hasKey("left") || map.getType("left") == ReadableType.Null) ? null : AbstractC24531Cs.A0C(map, "left", true);
                    C441229i c441229iA0C4 = (!map.hasKey("right") || map.getType("right") == ReadableType.Null) ? null : AbstractC24531Cs.A0C(map, "right", true);
                    if (map.hasKey("bottom") && map.getType("bottom") != ReadableType.Null) {
                        c441229iA0C = AbstractC24531Cs.A0C(map, "bottom", true);
                    }
                    arrayListA0u.add(new C2O9(c441229iA0C2, c441229iA0C3, c441229iA0C4, c441229iA0C));
                }
            }
            if (!arrayListA0u.isEmpty()) {
                arrayList = arrayListA0u;
            }
        }
        C45402Fb c45402FbA02 = C45392Fa.A02(c29m);
        if (C12060fs.areEqual(c45402FbA02.A06, arrayList)) {
            return;
        }
        c45402FbA02.A06 = arrayList;
        c45402FbA02.invalidateSelf();
    }

    @ReactProp(customType = "BackgroundRepeat", name = "backgroundRepeat")
    public void setBackgroundRepeat(C29M c29m, ReadableArray readableArray) {
        C12060fs.A0P(c29m, 0);
        ArrayList arrayList = null;
        if (readableArray != null && readableArray.size() > 0) {
            ArrayList arrayListA0u = AnonymousClass000.A0u(readableArray.size());
            int size = readableArray.size();
            for (int i = 0; i < size; i++) {
                ReadableMap map = readableArray.getMap(i);
                if (map != null) {
                    Integer numA02 = A02(map, "x");
                    if (numA02 == null) {
                        numA02 = C1VU.A00;
                    }
                    Integer numA022 = A02(map, "y");
                    if (numA022 == null) {
                        numA022 = C1VU.A00;
                    }
                    arrayListA0u.add(new C47542Qc(numA02, numA022));
                }
            }
            if (!arrayListA0u.isEmpty()) {
                arrayList = arrayListA0u;
            }
        }
        C45402Fb c45402FbA02 = C45392Fa.A02(c29m);
        if (C12060fs.areEqual(c45402FbA02.A07, arrayList)) {
            return;
        }
        c45402FbA02.A07 = arrayList;
        c45402FbA02.invalidateSelf();
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x006f  */
    /* JADX WARN: Removed duplicated region for block: B:39:0x00a1  */
    @com.facebook.react.uimanager.annotations.ReactProp(customType = "BackgroundSize", name = "backgroundSize")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setBackgroundSize(X.C29M r18, com.facebook.react.bridge.ReadableArray r19) {
        /*
            r17 = this;
            r13 = 0
            r16 = r18
            r0 = r16
            X.C12060fs.A0P(r0, r13)
            r10 = 0
            r14 = r19
            if (r19 == 0) goto Lbd
            int r0 = r14.size()
            if (r0 <= 0) goto Lbd
            int r0 = r14.size()
            java.util.ArrayList r12 = X.AnonymousClass000.A0u(r0)
            int r11 = r14.size()
            r9 = 0
        L20:
            if (r9 >= r11) goto Lb6
            com.facebook.react.bridge.Dynamic r2 = r14.getDynamic(r9)
            r8 = 0
            if (r2 == 0) goto Lb2
            com.facebook.react.bridge.ReadableType r0 = r2.getType()
            int r1 = r0.ordinal()
            r0 = 4
            if (r1 != r0) goto Lb2
            com.facebook.react.bridge.ReadableMap r7 = r2.asMap()
            if (r7 == 0) goto Lb2
            r1 = 0
            java.lang.String r6 = "x"
            boolean r0 = r7.hasKey(r6)
            java.lang.String r5 = "%"
            java.lang.String r4 = "auto"
            r3 = 2
            r2 = 3
            if (r0 == 0) goto L73
            com.facebook.react.bridge.ReadableType r15 = r7.getType(r6)
            com.facebook.react.bridge.ReadableType r0 = com.facebook.react.bridge.ReadableType.Null
            if (r15 == r0) goto L73
            com.facebook.react.bridge.ReadableType r0 = r7.getType(r6)
            int r0 = r0.ordinal()
            if (r0 == r3) goto L6f
            if (r0 != r2) goto L73
            java.lang.String r15 = r7.getString(r6)
            boolean r0 = r4.equals(r15)
            if (r0 != 0) goto L73
            if (r15 == 0) goto L73
            boolean r0 = r15.endsWith(r5)
            if (r0 == 0) goto L73
        L6f:
            X.29i r8 = X.AbstractC24531Cs.A0C(r7, r6, r13)
        L73:
            java.lang.String r6 = "y"
            boolean r0 = r7.hasKey(r6)
            if (r0 == 0) goto La5
            com.facebook.react.bridge.ReadableType r15 = r7.getType(r6)
            com.facebook.react.bridge.ReadableType r0 = com.facebook.react.bridge.ReadableType.Null
            if (r15 == r0) goto La5
            com.facebook.react.bridge.ReadableType r0 = r7.getType(r6)
            int r0 = r0.ordinal()
            if (r0 == r3) goto La1
            if (r0 != r2) goto La5
            java.lang.String r2 = r7.getString(r6)
            boolean r0 = r4.equals(r2)
            if (r0 != 0) goto La5
            if (r2 == 0) goto La5
            boolean r0 = r2.endsWith(r5)
            if (r0 == 0) goto La5
        La1:
            X.29i r1 = X.AbstractC24531Cs.A0C(r7, r6, r13)
        La5:
            X.2Ps r2 = new X.2Ps
            r2.<init>(r8, r1)
            X.2PI r0 = new X.2PI
            r0.<init>(r2)
            r12.add(r0)
        Lb2:
            int r9 = r9 + 1
            goto L20
        Lb6:
            boolean r0 = r12.isEmpty()
            if (r0 != 0) goto Lbd
            r10 = r12
        Lbd:
            X.2Fb r1 = X.C45392Fa.A02(r16)
            java.util.List<? extends X.2Sx> r0 = r1.A08
            boolean r0 = X.C12060fs.areEqual(r0, r10)
            if (r0 != 0) goto Lce
            r1.A08 = r10
            r1.invalidateSelf()
        Lce:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.views.view.ReactViewManager.setBackgroundSize(X.29M, com.facebook.react.bridge.ReadableArray):void");
    }

    @ReactPropGroup(customType = "Color", names = {"borderColor", "borderLeftColor", "borderRightColor", "borderTopColor", "borderBottomColor", "borderStartColor", "borderEndColor", "borderBlockColor", "borderBlockEndColor", "borderBlockStartColor"})
    public void setBorderColor(C29M c29m, int i, Integer num) {
        EnumC45792Hv enumC45792Hv;
        C12060fs.A0P(c29m, 0);
        InterfaceC06680Rs interfaceC06680Rs = EnumC45792Hv.A00;
        int i2 = A00[i];
        switch (i2) {
            case 0:
                enumC45792Hv = EnumC45792Hv.A09;
                break;
            case 1:
                enumC45792Hv = EnumC45792Hv.A0C;
                break;
            case 2:
                enumC45792Hv = EnumC45792Hv.A0A;
                break;
            case 3:
                enumC45792Hv = EnumC45792Hv.A06;
                break;
            case 4:
                enumC45792Hv = EnumC45792Hv.A0B;
                break;
            case 5:
                enumC45792Hv = EnumC45792Hv.A07;
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                enumC45792Hv = EnumC45792Hv.A08;
                break;
            case 7:
                enumC45792Hv = EnumC45792Hv.A0D;
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                enumC45792Hv = EnumC45792Hv.A02;
                break;
            case 9:
                enumC45792Hv = EnumC45792Hv.A03;
                break;
            case 10:
                enumC45792Hv = EnumC45792Hv.A04;
                break;
            case 11:
                enumC45792Hv = EnumC45792Hv.A05;
                break;
            default:
                throw new IllegalArgumentException(AbstractC10410d4.A0C("Unknown spacing type: ", i2));
        }
        C45392Fa.A0E(c29m, enumC45792Hv, num);
    }

    @ReactPropGroup(names = {"borderRadius", "borderTopLeftRadius", "borderTopRightRadius", "borderBottomRightRadius", "borderBottomLeftRadius", "borderTopStartRadius", "borderTopEndRadius", "borderBottomStartRadius", "borderBottomEndRadius", "borderEndEndRadius", "borderEndStartRadius", "borderStartEndRadius", "borderStartStartRadius"})
    public void setBorderRadius(C29M c29m, int i, Dynamic dynamic) {
        C12060fs.A0P(c29m, 0);
        C12060fs.A0P(dynamic, 2);
        C45392Fa.A0B(c29m, AbstractC45632Hc.A00(dynamic, false), EnumC45952Ir.values()[i]);
    }

    @ReactProp(name = "borderStyle")
    public void setBorderStyle(C29M c29m, String str) {
        C12060fs.A0P(c29m, 0);
        C45392Fa.A0C(c29m, AnonymousClass002.A0c(str));
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderWidth", "borderLeftWidth", "borderRightWidth", "borderTopWidth", "borderBottomWidth", "borderStartWidth", "borderEndWidth"})
    public void setBorderWidth(C29M c29m, int i, float f) {
        C12060fs.A0P(c29m, 0);
        C45392Fa.A0D(c29m, EnumC45792Hv.values()[i], Float.valueOf(f));
    }

    @ReactProp(name = "collapsable")
    public void setCollapsable(C29M c29m, boolean z) {
    }

    @ReactProp(name = "collapsableChildren")
    public void setCollapsableChildren(C29M c29m, boolean z) {
    }

    @ReactProp(customType = "BackgroundImage", name = "experimental_backgroundImage")
    public void setExperimentalBackgroundImage(C29M c29m, ReadableArray readableArray) {
        C12060fs.A0P(c29m, 0);
        setBackgroundImage(c29m, readableArray);
    }

    @ReactProp(customType = "BackgroundPosition", name = "experimental_backgroundPosition")
    public void setExperimentalBackgroundPosition(C29M c29m, ReadableArray readableArray) {
        C12060fs.A0P(c29m, 0);
        setBackgroundPosition(c29m, readableArray);
    }

    @ReactProp(customType = "BackgroundRepeat", name = "experimental_backgroundRepeat")
    public void setExperimentalBackgroundRepeat(C29M c29m, ReadableArray readableArray) {
        C12060fs.A0P(c29m, 0);
        setBackgroundRepeat(c29m, readableArray);
    }

    @ReactProp(customType = "BackgroundSize", name = "experimental_backgroundSize")
    public void setExperimentalBackgroundSize(C29M c29m, ReadableArray readableArray) {
        C12060fs.A0P(c29m, 0);
        setBackgroundSize(c29m, readableArray);
    }

    @ReactProp(name = "focusable")
    public void setFocusable(C29M c29m, boolean z) {
        C12060fs.A0P(c29m, 0);
        if (z) {
            c29m.setOnClickListener(new ViewOnClickListenerC52312fe(c29m, 1));
            c29m.setFocusable(true);
        } else {
            c29m.setOnClickListener(null);
            c29m.setClickable(false);
        }
    }

    @ReactProp(name = "hitSlop")
    public void setHitSlop(C29M c29m, Dynamic dynamic) {
        C12060fs.A0P(c29m, 0);
        C12060fs.A0P(dynamic, 1);
        int iOrdinal = dynamic.getType().ordinal();
        Rect rect = null;
        if (iOrdinal == 4) {
            ReadableMap readableMapAsMap = dynamic.asMap();
            if (readableMapAsMap != null) {
                rect = new Rect(A01(readableMapAsMap, "left"), A01(readableMapAsMap, "top"), A01(readableMapAsMap, "right"), A01(readableMapAsMap, "bottom"));
            }
        } else if (iOrdinal == 2) {
            int iA01 = (int) AbstractC46112Ji.A01((float) dynamic.asDouble());
            rect = new Rect(iA01, iA01, iA01, iA01);
        } else if (iOrdinal != 0) {
            ReadableType type = dynamic.getType();
            StringBuilder sb = new StringBuilder("Invalid type for 'hitSlop' value ");
            sb.append(type);
            AbstractC25841Lg.A06("ReactNative", sb.toString());
        }
        c29m.hitSlopRect = rect;
    }

    @ReactProp(name = "nativeBackgroundAndroid")
    public void setNativeBackground(C29M c29m, ReadableMap readableMap) {
        C12060fs.A0P(c29m, 0);
        c29m.applyNativeBackground$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(readableMap);
    }

    @ReactProp(name = "nativeForegroundAndroid")
    public void setNativeForeground(C29M c29m, ReadableMap readableMap) {
        C12060fs.A0P(c29m, 0);
        c29m.applyNativeForeground$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_view_viewAndroid(readableMap);
    }

    @ReactProp(name = "needsOffscreenAlphaCompositing")
    public void setNeedsOffscreenAlphaCompositing(C29M c29m, boolean z) {
        C12060fs.A0P(c29m, 0);
        c29m.needsOffscreenAlphaCompositing = z;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
        C29M c29m = (C29M) view;
        C12060fs.A0P(c29m, 0);
        c29m.setOpacityIfPossible(f);
    }

    @ReactProp(name = "overflow")
    public void setOverflow(C29M c29m, String str) {
        C12060fs.A0P(c29m, 0);
        c29m.setOverflow(str);
    }

    @ReactProp(name = "pointerEvents")
    public void setPointerEvents(C29M c29m, String str) {
        C12060fs.A0P(c29m, 0);
        c29m.setPointerEvents(AbstractC428123n.A00(str));
    }
}
