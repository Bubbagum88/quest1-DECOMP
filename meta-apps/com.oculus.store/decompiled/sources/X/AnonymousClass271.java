package X;

import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.bridge.ReadableMap;
import com.oculus.store.R;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;
import metavrx.gaze.view.Api201;
import metavrx.gaze.view.Api207;

/* renamed from: X.271, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass271 extends ViewGroup {
    public static final Map<String, Set<Object>> A06 = new LinkedHashMap();
    public int A00;
    public int A01;
    public ReadableMap A02;
    public ReadableMap A03;
    public ReadableMap A04;
    public boolean A05;

    public static final Bundle A00(View view) {
        Bundle bundle;
        Object tag = view.getTag(R.id.hzos_ui_metadata);
        return (!(tag instanceof Bundle) || (bundle = (Bundle) tag) == null) ? new Bundle() : bundle;
    }

    public static final void A01(Bundle bundle) {
        bundle.remove("hzos.ui.hover.render");
        bundle.remove("hzos.ui.hover.tint.color");
        bundle.remove("hzos.ui.hover.tint.intensity");
        bundle.remove("hzos.ui.hover.highlight.color");
        bundle.remove("hzos.ui.hover.highlight.intensity");
        bundle.remove("hzos.ui.hover.contrast.color");
        bundle.remove("hzos.ui.hover.contrast.intensity");
        bundle.remove("hzos.ui.hover.zoom.scale");
        bundle.remove("hzos.ui.hover.zoom.contentOnly");
    }

    public static final void A02(Bundle bundle) {
        bundle.remove("hzos.ui.hover.shape.type");
        bundle.remove("hzos.ui.hover.shape.rectCorners");
        bundle.remove("hzos.ui.hover.shape.genericRelative");
    }

    public static final void A03(View view, int i) {
        Context context = view.getContext();
        C12060fs.A0L(context);
        if (C18800tn.A02.A00(context) >= 201) {
            Api201.A00(view, i);
        }
    }

    public static final void A04(View view, int i) {
        Context context = view.getContext();
        C12060fs.A0L(context);
        int iA00 = C18800tn.A02.A00(context);
        if (iA00 >= 207) {
            if (iA00 != 10000 || ((Boolean) Api207.A00.getValue()).booleanValue()) {
                Api207.A00(view, i);
            }
        }
    }

    public static final void A05(View view, ReadableMap readableMap) {
        Integer numValueOf;
        Float fValueOf;
        Integer numValueOf2;
        Float fValueOf2;
        Integer numValueOf3;
        Float fValueOf3;
        Float fValueOf4;
        Bundle bundle;
        String str;
        if (readableMap == null) {
            bundle = new Bundle(A00(view));
            A01(bundle);
        } else {
            boolean z = readableMap.getBoolean("disabled");
            boolean z2 = readableMap.getBoolean("tintEnabled");
            boolean z3 = readableMap.getBoolean("highlightEnabled");
            boolean z4 = readableMap.getBoolean("contrastEnabled");
            boolean z5 = readableMap.getBoolean("zoomEnabled");
            Boolean boolValueOf = null;
            if (z2) {
                numValueOf = Integer.valueOf(readableMap.getInt("tintColor"));
                fValueOf = Float.valueOf((float) readableMap.getDouble("tintIntensity"));
            } else {
                numValueOf = null;
                fValueOf = null;
            }
            if (z3) {
                numValueOf2 = Integer.valueOf(readableMap.getInt("highlightColor"));
                fValueOf2 = Float.valueOf((float) readableMap.getDouble("highlightIntensity"));
            } else {
                numValueOf2 = null;
                fValueOf2 = null;
            }
            if (z4) {
                numValueOf3 = Integer.valueOf(readableMap.getInt("contrastColor"));
                fValueOf3 = Float.valueOf((float) readableMap.getDouble("contrastIntensity"));
            } else {
                numValueOf3 = null;
                fValueOf3 = null;
            }
            if (z5) {
                fValueOf4 = Float.valueOf((float) readableMap.getDouble("zoomScale"));
                boolValueOf = Boolean.valueOf(readableMap.getBoolean("zoomContentOnly"));
            } else {
                fValueOf4 = null;
            }
            boolean zBooleanValue = false;
            bundle = new Bundle(A00(view));
            A01(bundle);
            if (z) {
                str = "hzos.ui.hover.render";
            } else {
                if (numValueOf != null) {
                    bundle.putInt("hzos.ui.hover.tint.color", numValueOf.intValue());
                }
                if (fValueOf != null) {
                    bundle.putFloat("hzos.ui.hover.tint.intensity", fValueOf.floatValue());
                }
                if (numValueOf2 != null) {
                    bundle.putInt("hzos.ui.hover.highlight.color", numValueOf2.intValue());
                }
                if (fValueOf2 != null) {
                    bundle.putFloat("hzos.ui.hover.highlight.intensity", fValueOf2.floatValue());
                }
                if (numValueOf3 != null) {
                    bundle.putInt("hzos.ui.hover.contrast.color", numValueOf3.intValue());
                }
                if (fValueOf3 != null) {
                    bundle.putFloat("hzos.ui.hover.contrast.intensity", fValueOf3.floatValue());
                }
                if (fValueOf4 != null) {
                    bundle.putFloat("hzos.ui.hover.zoom.scale", fValueOf4.floatValue());
                }
                if (boolValueOf != null) {
                    zBooleanValue = boolValueOf.booleanValue();
                    str = "hzos.ui.hover.zoom.contentOnly";
                }
            }
            bundle.putBoolean(str, zBooleanValue);
        }
        view.setTag(R.id.hzos_ui_metadata, bundle);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:197:0x0451, code lost:
    
        if (r3.equals("none") == false) goto L8;
     */
    /* JADX WARN: Removed duplicated region for block: B:220:0x0137 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:226:0x011b A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:229:0x00db A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00bf  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00f3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A06(android.view.View r41, com.facebook.react.bridge.ReadableMap r42) {
        /*
            Method dump skipped, instructions count: 1368
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass271.A06(android.view.View, com.facebook.react.bridge.ReadableMap):void");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0055  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x006b  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x008e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A07(android.view.View r7, com.facebook.react.bridge.ReadableMap r8, boolean r9) {
        /*
            r6 = this;
            r5 = 0
            android.content.Context r3 = r6.getContext()
            X.C12060fs.A0L(r3)
            X.0tn r2 = X.C18800tn.A02
            int r0 = r2.A00(r3)
            r1 = 203(0xcb, float:2.84E-43)
            if (r0 < r1) goto Laa
            r4 = 0
            if (r8 != 0) goto L2b
            if (r9 == 0) goto L1a
            r7.setTooltipText(r4)
        L1a:
            android.content.Context r0 = r7.getContext()
            X.C12060fs.A0L(r0)
            int r0 = r2.A00(r0)
            if (r0 < r1) goto L2a
            metavrx.gaze.view.Api203.A00(r7, r5)
        L2a:
            return
        L2b:
            java.lang.String r0 = "text"
            java.lang.String r3 = r8.getString(r0)
            if (r3 == 0) goto La4
            int r0 = r3.length()
            if (r0 == 0) goto La4
            r7.setTooltipText(r3)
        L3c:
            java.lang.String r0 = "position"
            java.lang.String r3 = r8.getString(r0)
            int r0 = r7.getLayoutDirection()
            r5 = 1
            if (r0 == r5) goto L4a
            r5 = 0
        L4a:
            if (r3 == 0) goto L60
            int r0 = r3.hashCode()
            r4 = 12
            switch(r0) {
                case -1383228885: goto L6e;
                case 100571: goto L79;
                case 115029: goto L91;
                case 3005871: goto L9b;
                case 109757538: goto L84;
                default: goto L55;
            }
        L55:
            java.lang.String r0 = "Unknown tooltip position value: "
            java.lang.String r4 = X.AbstractC10410d4.A0G(r0, r3)
            java.lang.String r0 = "tooltipPosition"
            A08(r3, r0, r4)
        L60:
            r4 = 0
        L61:
            java.lang.String r0 = "suppressDefaultTooltip"
            boolean r0 = r8.getBoolean(r0)
            r5 = r4 | 1
            if (r0 == 0) goto L1a
            r5 = r4 | 3
            goto L1a
        L6e:
            java.lang.String r0 = "bottom"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L55
            r4 = 8
            goto L61
        L79:
            java.lang.String r0 = "end"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L55
            if (r5 == 0) goto L8e
            goto L61
        L84:
            java.lang.String r0 = "start"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L55
            if (r5 == 0) goto L61
        L8e:
            r4 = 16
            goto L61
        L91:
            java.lang.String r0 = "top"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L55
            r4 = 4
            goto L61
        L9b:
            java.lang.String r0 = "auto"
            boolean r0 = r3.equals(r0)
            if (r0 != 0) goto L60
            goto L55
        La4:
            if (r9 == 0) goto L3c
            r7.setTooltipText(r4)
            goto L3c
        Laa:
            if (r8 == 0) goto L2a
            int r1 = r2.A00(r3)
            r0 = 201(0xc9, float:2.82E-43)
            if (r1 < r0) goto L2a
            java.lang.String r2 = "unsupported"
            java.lang.String r1 = "tooltip prop is set but ViewExt.setTooltipVisibility is not available on this device"
            java.lang.String r0 = "tooltipVisibility"
            A08(r2, r0, r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass271.A07(android.view.View, com.facebook.react.bridge.ReadableMap, boolean):void");
    }

    public static final void A08(Object obj, String str, String str2) {
        Map<String, Set<Object>> map = A06;
        Set<Object> setA0z = map.get(str);
        if (setA0z == null) {
            setA0z = AnonymousClass000.A0z();
            map.put(str, setA0z);
        }
        if (setA0z.add(obj)) {
            Log.w("GazeInteractionView", str2);
        }
    }

    @Override // android.view.ViewGroup
    public final void addView(View view, int i, ViewGroup.LayoutParams layoutParams) {
        super.addView(view, i, layoutParams);
        if (view != null) {
            A03(view, this.A00);
            A04(view, this.A01);
            A07(view, this.A04, false);
            A06(view, this.A03);
            A05(view, this.A02);
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
    }

    @Override // android.view.View
    public final void onMeasure(int i, int i2) {
        setMeasuredDimension(View.MeasureSpec.getSize(i), View.MeasureSpec.getSize(i2));
    }

    @Override // android.view.ViewGroup
    public final void onViewRemoved(View view) {
        super.onViewRemoved(view);
        if (view != null) {
            A03(view, 0);
            A04(view, 0);
            A07(view, null, true);
        }
    }

    public final void setChildrenExcludeDescendants(boolean z) {
        int i = this.A00;
        int i2 = i & (-5);
        if (z) {
            i2 |= 4;
        }
        if (i2 != i) {
            this.A00 = i2;
            int childCount = getChildCount();
            for (int i3 = 0; i3 < childCount; i3++) {
                View childAt = getChildAt(i3);
                C12060fs.A0L(childAt);
                A03(childAt, i2);
            }
        }
    }

    public final void setChildrenHoverEffect(ReadableMap readableMap) {
        this.A02 = readableMap;
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            A05(C12060fs.A05(i, this), readableMap);
        }
    }

    public final void setChildrenHoverShape(ReadableMap readableMap) {
        this.A03 = readableMap;
        int childCount = getChildCount();
        for (int i = 0; i < childCount; i++) {
            A06(C12060fs.A05(i, this), readableMap);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0021  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setChildrenImportantForInteraction(java.lang.String r5) {
        /*
            r4 = this;
            int r0 = r4.A00
            r3 = r0 & (-4)
            r2 = 0
            if (r5 == 0) goto L2c
            int r1 = r5.hashCode()
            r0 = 3521(0xdc1, float:4.934E-42)
            if (r1 == r0) goto L51
            r0 = 119527(0x1d2e7, float:1.67493E-40)
            if (r1 == r0) goto L47
            r0 = 3005871(0x2dddaf, float:4.212122E-39)
            if (r1 != r0) goto L21
            java.lang.String r0 = "auto"
            boolean r0 = r5.equals(r0)
            if (r0 != 0) goto L2c
        L21:
            java.lang.String r0 = "Unknown important for interaction value: "
            java.lang.String r1 = X.AbstractC10410d4.A0G(r0, r5)
            java.lang.String r0 = "importantForInteraction"
            A08(r5, r0, r1)
        L2c:
            r3 = r3 | r2
            int r0 = r4.A00
            if (r3 == r0) goto L5b
            r4.A00 = r3
            int r2 = r4.getChildCount()
            r1 = 0
        L38:
            if (r1 >= r2) goto L5b
            android.view.View r0 = r4.getChildAt(r1)
            X.C12060fs.A0L(r0)
            A03(r0, r3)
            int r1 = r1 + 1
            goto L38
        L47:
            java.lang.String r0 = "yes"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L21
            r2 = 1
            goto L2c
        L51:
            java.lang.String r0 = "no"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L21
            r2 = 2
            goto L2c
        L5b:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass271.setChildrenImportantForInteraction(java.lang.String):void");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:6:0x000a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setChildrenRole(java.lang.String r5) {
        /*
            r4 = this;
            r1 = 0
            if (r5 == 0) goto L15
            int r0 = r5.hashCode()
            switch(r0) {
                case -577741570: goto L2c;
                case 3321850: goto L36;
                case 109267142: goto L40;
                case 112202875: goto L4a;
                case 749927397: goto L54;
                case 1544803905: goto L5e;
                case 1545917303: goto L67;
                default: goto La;
            }
        La:
            java.lang.String r0 = "Unknown role value: "
            java.lang.String r2 = X.AbstractC10410d4.A0G(r0, r5)
            java.lang.String r0 = "role"
            A08(r5, r0, r2)
        L15:
            int r0 = r4.A01
            if (r1 == r0) goto L71
            r4.A01 = r1
            int r3 = r4.getChildCount()
            r2 = 0
        L20:
            if (r2 >= r3) goto L71
            android.view.View r0 = X.C12060fs.A05(r2, r4)
            A04(r0, r1)
            int r2 = r2 + 1
            goto L20
        L2c:
            java.lang.String r0 = "picture"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto La
            r1 = 5
            goto L15
        L36:
            java.lang.String r0 = "link"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto La
            r1 = 3
            goto L15
        L40:
            java.lang.String r0 = "scrim"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto La
            r1 = 6
            goto L15
        L4a:
            java.lang.String r0 = "video"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto La
            r1 = 4
            goto L15
        L54:
            java.lang.String r0 = "sliderHorizontal"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto La
            r1 = 1
            goto L15
        L5e:
            java.lang.String r0 = "default"
            boolean r0 = r5.equals(r0)
            if (r0 != 0) goto L15
            goto La
        L67:
            java.lang.String r0 = "sliderVertical"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto La
            r1 = 2
            goto L15
        L71:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass271.setChildrenRole(java.lang.String):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x002f  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0015  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void setChildrenTooltip(com.facebook.react.bridge.ReadableMap r7) {
        /*
            r6 = this;
            boolean r5 = r6.A05
            r6.A04 = r7
            if (r7 == 0) goto L15
            java.lang.String r0 = "text"
            java.lang.String r0 = r7.getString(r0)
            if (r0 == 0) goto L15
            int r1 = r0.length()
            r0 = 0
            if (r1 != 0) goto L16
        L15:
            r0 = 1
        L16:
            r0 = r0 ^ 1
            r6.A05 = r0
            int r4 = r6.getChildCount()
            r3 = 0
        L1f:
            if (r3 >= r4) goto L36
            android.view.View r2 = r6.getChildAt(r3)
            X.C12060fs.A0L(r2)
            if (r5 == 0) goto L2f
            boolean r1 = r6.A05
            r0 = 1
            if (r1 == 0) goto L30
        L2f:
            r0 = 0
        L30:
            r6.A07(r2, r7, r0)
            int r3 = r3 + 1
            goto L1f
        L36:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass271.setChildrenTooltip(com.facebook.react.bridge.ReadableMap):void");
    }

    @Override // android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        return false;
    }
}
