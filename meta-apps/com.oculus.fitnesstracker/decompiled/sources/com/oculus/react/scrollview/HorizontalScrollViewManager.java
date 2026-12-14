package com.oculus.react.scrollview;

import X.AbstractViewOnTouchListenerC10650qy;
import X.AnonymousClass000;
import X.C01220Ce;
import X.C06920gn;
import X.C0OD;
import X.InterfaceC06370f4;
import X.InterfaceC10780rB;
import android.view.View;
import android.widget.HorizontalScrollView;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.views.scroll.ReactHorizontalScrollViewManager;

/* loaded from: classes2.dex */
public class HorizontalScrollViewManager extends ReactHorizontalScrollViewManager {
    @Override // com.facebook.react.views.scroll.ReactHorizontalScrollViewManager, com.facebook.react.uimanager.ViewManager
    public C01220Ce createViewInstance(C0OD c0od) {
        final HorizontalScrollView horizontalScrollView = new HorizontalScrollView(c0od);
        final InterfaceC10780rB interfaceC10780rB = new InterfaceC10780rB(horizontalScrollView) { // from class: X.0rH
            public final HorizontalScrollView A00;

            @Override // X.InterfaceC10780rB
            public final boolean A4e() {
                return !this.A00.canScrollHorizontally(1);
            }

            @Override // X.InterfaceC10780rB
            public final boolean A4f() {
                return !this.A00.canScrollHorizontally(-1);
            }

            {
                this.A00 = horizontalScrollView;
            }

            @Override // X.InterfaceC10780rB
            public final View A45() {
                return this.A00;
            }
        };
        new AbstractViewOnTouchListenerC10650qy(interfaceC10780rB) { // from class: X.0r4
        }.A01 = horizontalScrollView;
        return horizontalScrollView;
    }

    @ReactProp(name = "alphaPadding")
    public void setAlphaPadding(C01220Ce c01220Ce, InterfaceC06370f4 interfaceC06370f4) {
        HorizontalScrollView horizontalScrollView = (HorizontalScrollView) c01220Ce;
        horizontalScrollView.setAlphaPadding(0);
        if (interfaceC06370f4.A3v() == ReadableType.Number) {
            horizontalScrollView.setAlphaPadding(interfaceC06370f4.asInt());
        } else {
            if (interfaceC06370f4.A3v() != ReadableType.Map) {
                throw AnonymousClass000.A0E("Unexpected type for alpha padding");
            }
            ReadableMap A1J = interfaceC06370f4.A1J();
            if (A1J.hasKey("begin")) {
                horizontalScrollView.mAlphaPaddingBegin = A1J.getInt("begin");
            }
            if (A1J.hasKey("end")) {
                horizontalScrollView.mAlphaPaddingEnd = A1J.getInt("end");
            }
        }
        interfaceC06370f4.A6v();
    }

    @ReactProp(customType = "Inset", name = "scrollIndicatorInsets")
    public void setScrollIndicatorInsets(C01220Ce c01220Ce, ReadableMap readableMap) {
        ((HorizontalScrollView) c01220Ce).setScrollIndicatorInsets((int) (readableMap.hasKey("left") ? readableMap.getDouble("left") : 0.0d), (int) C06920gn.A00(readableMap, "top"), (int) C06920gn.A00(readableMap, "right"), (int) (readableMap.hasKey("bottom") ? readableMap.getDouble("bottom") : 0.0d));
    }

    @Override // com.facebook.react.views.scroll.ReactHorizontalScrollViewManager, com.facebook.react.uimanager.ViewManager
    public /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return createViewInstance(c0od);
    }
}
