package com.facebook.catalyst.views.gradient;

import X.AnonymousClass001;
import X.C08220k6;
import X.C08310mZ;
import X.C0BW;
import X.C0C2;
import X.C0OD;
import X.C0OL;
import X.C0QY;
import X.C0f3;
import X.InterfaceC000100i;
import android.util.TypedValue;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;

@ReactModule(name = "RCTAxialGradientView")
/* loaded from: classes2.dex */
public class ReactAxialGradientManager extends SimpleViewManager implements InterfaceC000100i {
    public final C0OL A00 = new C0OL(this) { // from class: X.0Cv
        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        /* JADX WARN: Code restructure failed: missing block: B:36:0x002d, code lost:
        
            if (r6.equals("locations") == false) goto L4;
         */
        /* JADX WARN: Removed duplicated region for block: B:15:0x0088  */
        /* JADX WARN: Removed duplicated region for block: B:17:0x0092  */
        /* JADX WARN: Removed duplicated region for block: B:19:0x009c  */
        /* JADX WARN: Removed duplicated region for block: B:21:0x00a6  */
        /* JADX WARN: Removed duplicated region for block: B:23:0x00b2  */
        /* JADX WARN: Removed duplicated region for block: B:25:0x00be  */
        /* JADX WARN: Removed duplicated region for block: B:27:0x00ca  */
        /* JADX WARN: Removed duplicated region for block: B:29:0x00d6  */
        /* JADX WARN: Removed duplicated region for block: B:31:0x00e0  */
        /* JADX WARN: Removed duplicated region for block: B:33:0x00ea  */
        @Override // X.C0OL
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void A00(android.view.View r4, java.lang.Object r5, java.lang.String r6) {
            /*
                Method dump skipped, instructions count: 312
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: X.C0Cv.A00(android.view.View, java.lang.Object, java.lang.String):void");
        }
    };

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "RCTAxialGradientView";
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return new C08310mZ(c0od);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setBorderBottomLeftRadius(View view, float f) {
        throw AnonymousClass001.A0I("Border radius type not yet implemented!");
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setBorderBottomRightRadius(View view, float f) {
        throw AnonymousClass001.A0I("Border radius type not yet implemented!");
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderRadius", "borderTopLeftRadius", "borderTopRightRadius", "borderBottomRightRadius", "borderBottomLeftRadius"})
    public void setBorderRadius(C08310mZ c08310mZ, int i, float f) {
        if (i != 0) {
            throw AnonymousClass001.A0I("Border radius type not yet implemented!");
        }
        if (!C08220k6.A00(f)) {
            f = TypedValue.applyDimension(1, f, C0C2.A01);
        }
        if (C0BW.A00(c08310mZ.A00, f)) {
            return;
        }
        c08310mZ.A00 = f;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setBorderTopLeftRadius(View view, float f) {
        throw AnonymousClass001.A0I("Border radius type not yet implemented!");
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setBorderTopRightRadius(View view, float f) {
        throw AnonymousClass001.A0I("Border radius type not yet implemented!");
    }

    @Override // X.InterfaceC000100i
    @ReactProp(customType = "ColorArray", name = "colors")
    public void setColors(C08310mZ c08310mZ, ReadableArray readableArray) {
        if (readableArray == null || readableArray.size() < 2) {
            throw new C0QY("The gradient must contain at least 2 colors");
        }
        int[] iArr = new int[readableArray.size()];
        for (int i = 0; i < readableArray.size(); i++) {
            iArr[i] = readableArray.getType(i) == ReadableType.Map ? C0f3.A00(c08310mZ, readableArray.getMap(i)) : readableArray.getInt(i);
        }
        c08310mZ.A08 = iArr;
    }

    @Override // X.InterfaceC000100i
    @ReactProp(name = "locations")
    public void setLocations(C08310mZ c08310mZ, ReadableArray readableArray) {
        float[] fArr;
        if (readableArray == null) {
            fArr = null;
        } else {
            fArr = new float[readableArray.size()];
            for (int i = 0; i < readableArray.size(); i++) {
                fArr[i] = (float) readableArray.getDouble(i);
            }
        }
        c08310mZ.A07 = fArr;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final C0OL getDelegate() {
        return this.A00;
    }

    @Override // X.InterfaceC000100i
    @ReactProp(name = "endX")
    public void setEndX(C08310mZ c08310mZ, float f) {
        if (Float.isNaN(f)) {
            throw new C0QY("Invalid float for endX");
        }
        c08310mZ.A01 = f;
    }

    @Override // X.InterfaceC000100i
    @ReactProp(name = "endY")
    public void setEndY(C08310mZ c08310mZ, float f) {
        if (Float.isNaN(f)) {
            throw new C0QY("Invalid float for endY");
        }
        c08310mZ.A02 = f;
    }

    @Override // X.InterfaceC000100i
    @ReactProp(name = "startX")
    public void setStartX(C08310mZ c08310mZ, float f) {
        if (Float.isNaN(f)) {
            throw new C0QY("Invalid float for startX");
        }
        c08310mZ.A03 = f;
    }

    @Override // X.InterfaceC000100i
    @ReactProp(name = "startY")
    public void setStartY(C08310mZ c08310mZ, float f) {
        if (Float.isNaN(f)) {
            throw new C0QY("Invalid float for startY");
        }
        c08310mZ.A04 = f;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void onAfterUpdateTransaction(View view) {
        view.invalidate();
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setBorderRadius(View view, float f) {
        C08310mZ c08310mZ = (C08310mZ) view;
        if (!C08220k6.A00(f)) {
            f = TypedValue.applyDimension(1, f, C0C2.A01);
        }
        if (!C0BW.A00(c08310mZ.A00, f)) {
            c08310mZ.A00 = f;
        }
    }
}
