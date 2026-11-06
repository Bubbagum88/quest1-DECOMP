package com.horcrux.svg;

import X.AbstractC24531Cs;
import X.AbstractC46082Jf;
import X.AnonymousClass000;
import X.AnonymousClass235;
import X.C12060fs;
import X.C1H9;
import X.C2EH;
import X.C2EJ;
import X.C2M9;
import X.InterfaceC12320gf;
import android.graphics.Matrix;
import android.util.SparseArray;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.horcrux.svg.VirtualViewManager;
import java.util.Locale;

/* loaded from: classes.dex */
public class VirtualViewManager<V extends C2EH> extends ViewGroupManager<C2EH> {
    public InterfaceC12320gf<V> A00;
    public final Integer A01;
    public final String A02;
    public static final C2M9 A05 = new C2M9();
    public static final double[] A06 = new double[16];
    public static final SparseArray<RenderableView> A03 = AnonymousClass000.A0K();
    public static final SparseArray<Runnable> A04 = AnonymousClass000.A0K();

    public VirtualViewManager(Integer num) {
        String str;
        super(null);
        this.A01 = num;
        switch (num.intValue()) {
            case 0:
                str = "RNSVGGroup";
                break;
            case 1:
                str = "RNSVGPath";
                break;
            case 2:
                str = "RNSVGText";
                break;
            case 3:
                str = "RNSVGTSpan";
                break;
            case 4:
                str = "RNSVGTextPath";
                break;
            case 5:
                str = "RNSVGImage";
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                str = "RNSVGCircle";
                break;
            case 7:
                str = "RNSVGEllipse";
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                str = "RNSVGLine";
                break;
            case 9:
                str = "RNSVGRect";
                break;
            case 10:
                str = "RNSVGClipPath";
                break;
            case 11:
                str = "RNSVGDefs";
                break;
            case 12:
                str = "RNSVGUse";
                break;
            case 13:
                str = "RNSVGSymbol";
                break;
            case 14:
                str = "RNSVGLinearGradient";
                break;
            case 15:
                str = "RNSVGRadialGradient";
                break;
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                str = "RNSVGPattern";
                break;
            case 17:
                str = "RNSVGMask";
                break;
            case 18:
                str = "RNSVGMarker";
                break;
            default:
                str = "RNSVGForeignObject";
                break;
        }
        this.A02 = str;
    }

    public static void A00(V v) {
        C2EJ svgView = v.getSvgView();
        if (svgView != null) {
            svgView.invalidate();
        }
        if (v instanceof TextView) {
            ((TextView) v).getTextContainer().clearChildCache();
        }
    }

    public static boolean A01(double d) {
        return !Double.isNaN(d) && Math.abs(d) < 1.0E-5d;
    }

    public static final double[] A02(double[] dArr, double d) {
        C12060fs.A0P(dArr, 0);
        if (AbstractC46082Jf.A05(d)) {
            d = AbstractC46082Jf.A02(dArr);
        }
        double d2 = 1.0d / d;
        return new double[]{dArr[0] * d2, dArr[1] * d2, dArr[2] * d2};
    }

    public static final double[] A03(double[] dArr, double[] dArr2, double d) {
        C12060fs.A0P(dArr, 0);
        C12060fs.A0P(dArr2, 1);
        return new double[]{(dArr[0] * 1.0d) + (dArr2[0] * d), (dArr[1] * 1.0d) + (dArr2[1] * d), (1.0d * dArr[2]) + (d * dArr2[2])};
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0V(View view) {
        super.A0V(view);
        A03.remove(view.getId());
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0W(View view) {
        C2EH c2eh = (C2EH) view;
        super.A0W(c2eh);
        A00(c2eh);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0a(View view, C1H9 c1h9) {
        ViewGroup viewGroup = (ViewGroup) view;
        super.A0a(viewGroup, c1h9);
        viewGroup.setOnHierarchyChangeListener(new ViewGroup.OnHierarchyChangeListener() { // from class: X.2ML
            @Override // android.view.ViewGroup.OnHierarchyChangeListener
            public final void onChildViewAdded(View view2, View view3) {
                if (view2 instanceof C2EH) {
                    VirtualViewManager.A00((C2EH) view2);
                }
            }

            @Override // android.view.ViewGroup.OnHierarchyChangeListener
            public final void onChildViewRemoved(View view2, View view3) {
                if (view2 instanceof C2EH) {
                    VirtualViewManager.A00((C2EH) view2);
                }
            }
        });
    }

    @ReactProp(name = "clipPath")
    public void setClipPath(V v, String str) {
        v.setClipPath(str);
    }

    @ReactProp(name = "clipRule")
    public void setClipRule(V v, int i) {
        v.setClipRule(i);
    }

    @ReactProp(name = "display")
    public void setDisplay(V v, String str) {
        v.setDisplay(str);
    }

    @ReactProp(name = "markerEnd")
    public void setMarkerEnd(V v, String str) {
        v.setMarkerEnd(str);
    }

    @ReactProp(name = "markerMid")
    public void setMarkerMid(V v, String str) {
        v.setMarkerMid(str);
    }

    @ReactProp(name = "markerStart")
    public void setMarkerStart(V v, String str) {
        v.setMarkerStart(str);
    }

    @ReactProp(name = "mask")
    public void setMask(V v, String str) {
        v.setMask(str);
    }

    @ReactProp(name = "matrix")
    public void setMatrix(V v, Dynamic dynamic) {
        v.setMatrix(dynamic);
    }

    @ReactProp(name = "name")
    public void setName(V v, String str) {
        v.setName(str);
    }

    @ReactProp(defaultFloat = 1.0f, name = "opacity")
    public void setOpacity(V v, float f) {
        v.setOpacity(f);
    }

    @ReactProp(name = "pointerEvents")
    public void setPointerEvents(V v, String str) {
        v.mPointerEvents = str == null ? AnonymousClass235.A02 : AnonymousClass235.valueOf(str.toUpperCase(Locale.US).replace("-", "_"));
    }

    @ReactProp(name = "responsible")
    public void setResponsible(V v, boolean z) {
        v.setResponsible(z);
    }

    @ReactProp(name = "transform")
    public void setTransform(V v, Dynamic dynamic) {
        if (dynamic.getType() == ReadableType.Array) {
            AbstractC24531Cs.A0E(v, dynamic.asArray());
            Matrix matrix = v.getMatrix();
            v.mTransform = matrix;
            v.mTransformInvertible = matrix.invert(v.mInvTransform);
        }
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setTransform(View view, ReadableArray readableArray) {
        C2EH c2eh = (C2EH) view;
        AbstractC24531Cs.A0E(c2eh, readableArray);
        Matrix matrix = c2eh.getMatrix();
        c2eh.mTransform = matrix;
        c2eh.mTransformInvertible = matrix.invert(c2eh.mInvTransform);
    }
}
