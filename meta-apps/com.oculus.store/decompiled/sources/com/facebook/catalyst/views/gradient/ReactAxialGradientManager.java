package com.facebook.catalyst.views.gradient;

import X.AbstractC39571ts;
import X.C12060fs;
import X.C18D;
import X.C1H9;
import X.C1VU;
import X.C441229i;
import X.C45392Fa;
import X.C45602Gy;
import X.C45772Ht;
import X.EnumC45952Ir;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.content.Context;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;

@ReactModule(name = "RCTAxialGradientView")
/* loaded from: classes.dex */
public final class ReactAxialGradientManager extends SimpleViewManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<C45772Ht> A00;

    public ReactAxialGradientManager() {
        super(null);
        this.A00 = new C45602Gy(this);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0O(C1H9 c1h9) {
        C12060fs.A0P(c1h9, 0);
        return new C45772Ht(c1h9);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf<C45772Ht> A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0W(View view) {
        C12060fs.A0P(view, 0);
        view.invalidate();
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void A0d(View view, float f) {
        C12060fs.A0P(view, 0);
        C45392Fa.A0B(view, new C441229i(C1VU.A00, f), EnumC45952Ir.A03);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void A0e(View view, float f) {
        C12060fs.A0P(view, 0);
        C45392Fa.A0B(view, new C441229i(C1VU.A00, f), EnumC45952Ir.A04);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void A0f(View view, float f) {
        C12060fs.A0P(view, 0);
        C45392Fa.A0B(view, new C441229i(C1VU.A00, f), EnumC45952Ir.A08);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void A0g(View view, float f) {
        C12060fs.A0P(view, 0);
        C45392Fa.A0B(view, new C441229i(C1VU.A00, f), EnumC45952Ir.A0B);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void A0h(View view, float f) {
        C12060fs.A0P(view, 0);
        C45392Fa.A0B(view, new C441229i(C1VU.A00, f), EnumC45952Ir.A0C);
    }

    @ReactProp(customType = "ColorArray", name = "colors")
    public void setColors(C45772Ht c45772Ht, ReadableArray readableArray) {
        int[] iArr;
        int iA00;
        C12060fs.A0P(c45772Ht, 0);
        if (readableArray == null || readableArray.size() < 2) {
            C18D.A01("ReactNative", "ReactAxialGradient.colors must contain at least 2 values");
            iArr = new int[]{0, 0};
        } else {
            iArr = new int[readableArray.size()];
            int size = readableArray.size();
            for (int i = 0; i < size; i++) {
                if (readableArray.getType(i) == ReadableType.Map) {
                    ReadableMap map = readableArray.getMap(i);
                    Context context = c45772Ht.getContext();
                    C12060fs.A0L(context);
                    iA00 = AbstractC39571ts.A00(context, map, 0);
                } else {
                    iA00 = readableArray.getInt(i);
                }
                iArr[i] = iA00;
            }
        }
        c45772Ht.A05 = iArr;
    }

    @ReactProp(name = "endX")
    public void setEndX(C45772Ht c45772Ht, float f) {
        C12060fs.A0P(c45772Ht, 0);
        if (Float.isNaN(f)) {
            f = 1.0f;
        }
        c45772Ht.A00 = f;
    }

    @ReactProp(name = "endY")
    public void setEndY(C45772Ht c45772Ht, float f) {
        C12060fs.A0P(c45772Ht, 0);
        if (Float.isNaN(f)) {
            f = 1.0f;
        }
        c45772Ht.A01 = f;
    }

    @ReactProp(name = "locations")
    public void setLocations(C45772Ht c45772Ht, ReadableArray readableArray) {
        float[] fArr;
        C12060fs.A0P(c45772Ht, 0);
        if (readableArray == null) {
            fArr = null;
        } else {
            fArr = new float[readableArray.size()];
            int size = readableArray.size();
            for (int i = 0; i < size; i++) {
                fArr[i] = (float) readableArray.getDouble(i);
            }
        }
        c45772Ht.A04 = fArr;
    }

    @ReactProp(name = "startX")
    public void setStartX(C45772Ht c45772Ht, float f) {
        C12060fs.A0P(c45772Ht, 0);
        if (Float.isNaN(f)) {
            f = 0.0f;
        }
        c45772Ht.A02 = f;
    }

    @ReactProp(name = "startY")
    public void setStartY(C45772Ht c45772Ht, float f) {
        C12060fs.A0P(c45772Ht, 0);
        if (Float.isNaN(f)) {
            f = 0.0f;
        }
        c45772Ht.A03 = f;
    }
}
