package com.oculus.react.scrollview;

import X.AbstractViewOnTouchListenerC10650qy;
import X.AnonymousClass000;
import X.C06920gn;
import X.C0Cc;
import X.C0OD;
import X.InterfaceC06370f4;
import X.InterfaceC10780rB;
import android.view.View;
import android.widget.ScrollView;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.views.scroll.ReactScrollViewManager;

/* loaded from: classes2.dex */
public class ScrollViewManager extends ReactScrollViewManager {
    @Override // com.facebook.react.views.scroll.ReactScrollViewManager, com.facebook.react.uimanager.ViewManager
    public C0Cc createViewInstance(C0OD c0od) {
        final ScrollView scrollView = new ScrollView(c0od);
        final InterfaceC10780rB interfaceC10780rB = new InterfaceC10780rB(scrollView) { // from class: X.0rG
            public final ScrollView A00;

            @Override // X.InterfaceC10780rB
            public final boolean A4e() {
                return !this.A00.canScrollVertically(1);
            }

            @Override // X.InterfaceC10780rB
            public final boolean A4f() {
                return !this.A00.canScrollVertically(-1);
            }

            {
                this.A00 = scrollView;
            }

            @Override // X.InterfaceC10780rB
            public final View A45() {
                return this.A00;
            }
        };
        new AbstractViewOnTouchListenerC10650qy(interfaceC10780rB) { // from class: X.0r1
        }.A01 = scrollView;
        return scrollView;
    }

    @ReactProp(name = "alphaPadding")
    public void setAlphaPadding(C0Cc c0Cc, InterfaceC06370f4 interfaceC06370f4) {
        ScrollView scrollView = (ScrollView) c0Cc;
        scrollView.setAlphaPadding(0);
        if (interfaceC06370f4.A3v() == ReadableType.Number) {
            scrollView.setAlphaPadding(interfaceC06370f4.asInt());
        } else {
            if (interfaceC06370f4.A3v() != ReadableType.Map) {
                throw AnonymousClass000.A0E("Unexpected type for alpha padding");
            }
            ReadableMap A1J = interfaceC06370f4.A1J();
            if (A1J.hasKey("begin")) {
                scrollView.mAlphaPaddingBegin = A1J.getInt("begin");
            }
            if (A1J.hasKey("end")) {
                scrollView.mAlphaPaddingEnd = A1J.getInt("end");
            }
        }
        interfaceC06370f4.A6v();
    }

    @ReactProp(customType = "Inset", name = "scrollIndicatorInsets")
    public void setScrollIndicatorInsets(C0Cc c0Cc, ReadableMap readableMap) {
        ((ScrollView) c0Cc).setScrollIndicatorInsets((int) (readableMap.hasKey("left") ? readableMap.getDouble("left") : 0.0d), (int) C06920gn.A00(readableMap, "top"), (int) C06920gn.A00(readableMap, "right"), (int) (readableMap.hasKey("bottom") ? readableMap.getDouble("bottom") : 0.0d));
    }

    @Override // com.facebook.react.views.scroll.ReactScrollViewManager, com.facebook.react.uimanager.ViewManager
    public /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return createViewInstance(c0od);
    }
}
