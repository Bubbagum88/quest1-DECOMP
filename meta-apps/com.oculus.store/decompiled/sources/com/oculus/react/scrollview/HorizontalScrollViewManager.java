package com.oculus.react.scrollview;

import X.AbstractC46112Ji;
import X.AnonymousClass035;
import X.C12060fs;
import X.C1H9;
import X.C2FJ;
import X.C2Fp;
import X.InterfaceC47872Rl;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.views.scroll.ReactHorizontalScrollViewManager;

/* loaded from: classes.dex */
public final class HorizontalScrollViewManager extends ReactHorizontalScrollViewManager {
    public final InterfaceC47872Rl A00;

    public HorizontalScrollViewManager(InterfaceC47872Rl interfaceC47872Rl) {
        super(interfaceC47872Rl);
        this.A00 = interfaceC47872Rl;
    }

    @Override // com.facebook.react.views.scroll.ReactHorizontalScrollViewManager
    public final C2FJ A0k(C1H9 c1h9) {
        C12060fs.A0P(c1h9, 0);
        return new C2Fp(c1h9, this.A00);
    }

    @ReactProp(defaultBoolean = true, name = "joystickScrollEnabled")
    public final void setJoystickScrollEnabled(C2FJ c2fj, boolean z) {
        C12060fs.A0P(c2fj, 0);
        ((C2Fp) c2fj).A00 = z;
    }

    @ReactProp(defaultBoolean = false, name = "preventScrollOutsideWindow")
    public final void setPreventScrollOutsideWindow(C2FJ c2fj, boolean z) {
        C12060fs.A0P(c2fj, 0);
        ((C2Fp) c2fj).A01 = z;
    }

    @ReactProp(customType = "Inset", name = "scrollIndicatorInsets")
    public final void setScrollIndicatorInsets(C2FJ c2fj, ReadableMap readableMap) {
        float f;
        C12060fs.A0P(c2fj, 0);
        if (readableMap == null) {
            f = 0.0f;
            AbstractC46112Ji.A01(0.0f);
            AbstractC46112Ji.A01(0.0f);
        } else {
            double d = readableMap.hasKey("left") ? readableMap.getDouble("left") : 0.0d;
            if (readableMap.hasKey("top")) {
                readableMap.getDouble("top");
            }
            double d2 = readableMap.hasKey("right") ? readableMap.getDouble("right") : 0.0d;
            double d3 = readableMap.hasKey("bottom") ? readableMap.getDouble("bottom") : 0.0d;
            AbstractC46112Ji.A01((int) d);
            AbstractC46112Ji.A01((int) d2);
            f = (int) d3;
        }
        AbstractC46112Ji.A01(f);
        c2fj.invalidate();
    }

    @ReactProp(defaultBoolean = true, name = "showsStartingScrollIndicator")
    public final void setShowsStartingScrollIndicator(C2FJ c2fj, boolean z) {
        C12060fs.A0P(c2fj, 0);
        ((C2Fp) c2fj).A03 = z;
    }

    public /* synthetic */ HorizontalScrollViewManager(InterfaceC47872Rl interfaceC47872Rl, int i, AnonymousClass035 anonymousClass035) {
        this((i & 1) != 0 ? null : interfaceC47872Rl);
    }

    public HorizontalScrollViewManager() {
        this(null);
    }
}
