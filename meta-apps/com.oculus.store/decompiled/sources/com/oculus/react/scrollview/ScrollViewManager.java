package com.oculus.react.scrollview;

import X.AbstractC46112Ji;
import X.AnonymousClass035;
import X.C12060fs;
import X.C1H9;
import X.C2FI;
import X.C2Fo;
import X.InterfaceC47872Rl;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.views.scroll.ReactScrollViewManager;

/* loaded from: classes.dex */
public final class ScrollViewManager extends ReactScrollViewManager {
    public final InterfaceC47872Rl A00;

    public ScrollViewManager(InterfaceC47872Rl interfaceC47872Rl) {
        super(interfaceC47872Rl);
        this.A00 = interfaceC47872Rl;
    }

    @Override // com.facebook.react.views.scroll.ReactScrollViewManager
    public final C2FI A0k(C1H9 c1h9) {
        C12060fs.A0P(c1h9, 0);
        return new C2Fo(c1h9, this.A00);
    }

    @ReactProp(defaultBoolean = true, name = "joystickScrollEnabled")
    public final void setJoystickScrollEnabled(C2FI c2fi, boolean z) {
        C12060fs.A0P(c2fi, 0);
        ((C2Fo) c2fi).A00 = z;
    }

    @ReactProp(defaultBoolean = false, name = "preventScrollOutsideWindow")
    public final void setPreventScrollOutsideWindow(C2FI c2fi, boolean z) {
        C12060fs.A0P(c2fi, 0);
        ((C2Fo) c2fi).A01 = z;
    }

    @ReactProp(customType = "Inset", name = "scrollIndicatorInsets")
    public final void setScrollIndicatorInsets(C2FI c2fi, ReadableMap readableMap) {
        float f;
        C12060fs.A0P(c2fi, 0);
        if (readableMap == null) {
            f = 0.0f;
            AbstractC46112Ji.A01(0.0f);
            AbstractC46112Ji.A01(0.0f);
        } else {
            if (readableMap.hasKey("left")) {
                readableMap.getDouble("left");
            }
            double d = readableMap.hasKey("top") ? readableMap.getDouble("top") : 0.0d;
            double d2 = readableMap.hasKey("right") ? readableMap.getDouble("right") : 0.0d;
            double d3 = readableMap.hasKey("bottom") ? readableMap.getDouble("bottom") : 0.0d;
            AbstractC46112Ji.A01((int) d);
            AbstractC46112Ji.A01((int) d2);
            f = (int) d3;
        }
        AbstractC46112Ji.A01(f);
        c2fi.invalidate();
    }

    @ReactProp(defaultBoolean = true, name = "showsStartingScrollIndicator")
    public final void setShowsStartingScrollIndicator(C2FI c2fi, boolean z) {
        C12060fs.A0P(c2fi, 0);
        ((C2Fo) c2fi).A03 = z;
    }

    public /* synthetic */ ScrollViewManager(InterfaceC47872Rl interfaceC47872Rl, int i, AnonymousClass035 anonymousClass035) {
        this((i & 1) != 0 ? null : interfaceC47872Rl);
    }

    public ScrollViewManager() {
        this(null);
    }
}
