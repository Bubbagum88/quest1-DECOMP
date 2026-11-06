package com.facebook.react.views.scroll;

import X.AbstractC13750jS;
import X.AbstractC24881Fm;
import X.AbstractC428123n;
import X.AbstractC45632Hc;
import X.AbstractC46112Ji;
import X.AnonymousClass002;
import X.AnonymousClass035;
import X.C11750fI;
import X.C12060fs;
import X.C12230gM;
import X.C1FG;
import X.C1H9;
import X.C22P;
import X.C23R;
import X.C23S;
import X.C25P;
import X.C2FI;
import X.C2Q3;
import X.C2R4;
import X.C2R5;
import X.C45392Fa;
import X.C50572bS;
import X.EnumC45792Hv;
import X.InterfaceC46532Li;
import X.InterfaceC47872Rl;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewParent;
import android.widget.OverScroller;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

@ReactModule(name = "RCTScrollView")
/* loaded from: classes.dex */
public class ReactScrollViewManager extends ViewGroupManager<C2FI> implements InterfaceC46532Li<C2FI> {
    public final InterfaceC47872Rl A00;

    public ReactScrollViewManager(InterfaceC47872Rl interfaceC47872Rl) {
        super(null);
        this.A00 = interfaceC47872Rl;
        if (C1FG.A00.enableViewRecyclingForScrollView()) {
            A0T();
        }
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0M(View view, C1H9 c1h9) {
        C2FI c2fi = (C2FI) view;
        C12060fs.A0T(c1h9, c2fi);
        super.A0M(c2fi, c1h9);
        C2FI.A02(c2fi);
        if (c2fi.getParent() != null) {
            ViewParent parent = c2fi.getParent();
            C12060fs.A0Y(parent, "null cannot be cast to non-null type android.view.ViewGroup");
            ((ViewGroup) parent).removeView(c2fi);
        }
        return c2fi;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ Object A0Q(View view, C11750fI c11750fI, C22P c22p) {
        C2FI c2fi = (C2FI) view;
        C12060fs.A0P(c2fi, 0);
        C12060fs.A0P(c22p, 2);
        c2fi.A09 = c22p;
        C50572bS c50572bS = C1FG.A00;
        if (!c50572bS.enableViewCulling() && !c50572bS.useTraitHiddenOnAndroid()) {
            return null;
        }
        C25P.A0B(c2fi, c22p);
        return null;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final Map<String, Object> A0S() {
        Map<String, Object> mapA0S = super.A0S();
        if (mapA0S == null) {
            mapA0S = new HashMap<>();
        }
        C12230gM c12230gM = new C12230gM("registrationName", "onScroll");
        C12230gM c12230gM2 = new C12230gM("topScroll", Collections.singletonMap(c12230gM.first, c12230gM.second));
        C12230gM c12230gM3 = new C12230gM("registrationName", "onScrollBeginDrag");
        C12230gM c12230gM4 = new C12230gM("topScrollBeginDrag", Collections.singletonMap(c12230gM3.first, c12230gM3.second));
        C12230gM c12230gM5 = new C12230gM("registrationName", "onScrollEndDrag");
        C12230gM c12230gM6 = new C12230gM("topScrollEndDrag", Collections.singletonMap(c12230gM5.first, c12230gM5.second));
        C12230gM c12230gM7 = new C12230gM("registrationName", "onMomentumScrollBegin");
        C12230gM c12230gM8 = new C12230gM("topMomentumScrollBegin", Collections.singletonMap(c12230gM7.first, c12230gM7.second));
        C12230gM c12230gM9 = new C12230gM("registrationName", "onMomentumScrollEnd");
        mapA0S.putAll(AbstractC13750jS.A01(c12230gM2, c12230gM4, c12230gM6, c12230gM8, new C12230gM("topMomentumScrollEnd", Collections.singletonMap(c12230gM9.first, c12230gM9.second))));
        return mapA0S;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0Y(View view, ReadableArray readableArray, String str) {
        C12060fs.A0P(view, 0);
        C12060fs.A0P(str, 1);
        C2R4.A00.A01(readableArray, this, view, str);
    }

    public C2FI A0k(C1H9 c1h9) {
        C12060fs.A0P(c1h9, 0);
        return new C2FI(c1h9, this.A00);
    }

    @Override // X.InterfaceC46532Li
    public final /* bridge */ /* synthetic */ void A52(C2FI c2fi) {
        C2FI c2fi2 = c2fi;
        C12060fs.A0P(c2fi2, 0);
        c2fi2.A06();
    }

    @Override // X.InterfaceC46532Li
    public final /* bridge */ /* synthetic */ void ALC(C2Q3 c2q3, Object obj) {
        C2FI c2fi = (C2FI) obj;
        C12060fs.A0P(c2fi, 0);
        C12060fs.A0P(c2q3, 1);
        OverScroller overScroller = c2fi.A0a;
        if (overScroller != null && !overScroller.isFinished()) {
            overScroller.abortAnimation();
        }
        boolean z = c2q3.A02;
        int i = c2q3.A00;
        int i2 = c2q3.A01;
        if (z) {
            c2fi.AJS(i, i2);
        } else {
            c2fi.scrollTo(i, i2);
        }
    }

    @Override // X.InterfaceC46532Li
    public final /* bridge */ /* synthetic */ void ALD(C2R5 c2r5, Object obj) {
        C2FI c2fi = (C2FI) obj;
        View childAt = c2fi.getChildAt(C12060fs.A0c(c2fi, c2r5) ? 1 : 0);
        if (childAt == null) {
            throw new C23S("scrollToEnd called on ScrollView without child");
        }
        int height = childAt.getHeight() + c2fi.getPaddingBottom();
        OverScroller overScroller = c2fi.A0a;
        if (overScroller != null && !overScroller.isFinished()) {
            overScroller.abortAnimation();
        }
        boolean z = c2r5.A00;
        int scrollX = c2fi.getScrollX();
        if (z) {
            c2fi.AJS(scrollX, height);
        } else {
            c2fi.scrollTo(scrollX, height);
        }
    }

    @ReactPropGroup(customType = "Color", names = {"borderColor", "borderLeftColor", "borderRightColor", "borderTopColor", "borderBottomColor"})
    public final void setBorderColor(C2FI c2fi, int i, Integer num) {
        if (c2fi != null) {
            C45392Fa.A0E(c2fi, EnumC45792Hv.A02, num);
        }
    }

    @ReactPropGroup(names = {"borderRadius", "borderTopLeftRadius", "borderTopRightRadius", "borderBottomRightRadius", "borderBottomLeftRadius"})
    public final void setBorderRadius(C2FI c2fi, int i, Dynamic dynamic) {
        C12060fs.A0P(dynamic, 2);
        if (c2fi != null) {
            AnonymousClass002.A14(c2fi, AbstractC45632Hc.A00(dynamic, false), i);
        }
    }

    @ReactProp(name = "borderStyle")
    public final void setBorderStyle(C2FI c2fi, String str) {
        if (c2fi != null) {
            C45392Fa.A0C(c2fi, AnonymousClass002.A0c(str));
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderWidth", "borderLeftWidth", "borderRightWidth", "borderTopWidth", "borderBottomWidth"})
    public final void setBorderWidth(C2FI c2fi, int i, float f) {
        if (c2fi != null) {
            C45392Fa.A0D(c2fi, (EnumC45792Hv) EnumC45792Hv.A00.get(i), Float.valueOf(f));
        }
    }

    @ReactProp(customType = "Color", defaultInt = 0, name = "endFillColor")
    public final void setBottomFillColor(C2FI c2fi, int i) {
        C12060fs.A0P(c2fi, 0);
        c2fi.setEndFillColor(i);
    }

    @ReactProp(customType = "Point", name = "contentOffset")
    public final void setContentOffset(C2FI c2fi, ReadableMap readableMap) {
        C12060fs.A0P(c2fi, 0);
        c2fi.setContentOffset(readableMap);
    }

    @ReactProp(name = "decelerationRate")
    public final void setDecelerationRate(C2FI c2fi, float f) {
        C12060fs.A0P(c2fi, 0);
        c2fi.setDecelerationRate(f);
    }

    @ReactProp(name = "disableIntervalMomentum")
    public final void setDisableIntervalMomentum(C2FI c2fi, boolean z) {
        C12060fs.A0P(c2fi, 0);
        c2fi.A0H = z;
    }

    @ReactProp(name = "fadingEdgeLength")
    public final void setFadingEdgeLength(C2FI c2fi, Dynamic dynamic) {
        int iAsInt;
        ReadableMap readableMapAsMap;
        C12060fs.A0P(c2fi, 0);
        C12060fs.A0P(dynamic, 1);
        int iOrdinal = dynamic.getType().ordinal();
        if (iOrdinal != 2) {
            if (iOrdinal == 4 && (readableMapAsMap = dynamic.asMap()) != null) {
                int i = (!readableMapAsMap.hasKey("start") || readableMapAsMap.getInt("start") <= 0) ? 0 : readableMapAsMap.getInt("start");
                iAsInt = (!readableMapAsMap.hasKey("end") || readableMapAsMap.getInt("end") <= 0) ? 0 : readableMapAsMap.getInt("end");
                c2fi.setFadingEdgeLengthStart(i);
            }
            if (c2fi.A01 <= 0 || c2fi.A00 > 0) {
                c2fi.setVerticalFadingEdgeEnabled(true);
                c2fi.setFadingEdgeLength(Math.round(AbstractC46112Ji.A01(Math.max(c2fi.A01, c2fi.A00))));
            } else {
                c2fi.setVerticalFadingEdgeEnabled(false);
                c2fi.setFadingEdgeLength(0);
                return;
            }
        }
        c2fi.setFadingEdgeLengthStart(dynamic.asInt());
        iAsInt = dynamic.asInt();
        c2fi.setFadingEdgeLengthEnd(iAsInt);
        if (c2fi.A01 <= 0) {
        }
        c2fi.setVerticalFadingEdgeEnabled(true);
        c2fi.setFadingEdgeLength(Math.round(AbstractC46112Ji.A01(Math.max(c2fi.A01, c2fi.A00))));
    }

    @ReactProp(name = "horizontal")
    public final void setHorizontal(C2FI c2fi, boolean z) {
    }

    @ReactProp(name = "isInvertedVirtualizedList")
    public final void setIsInvertedVirtualizedList(C2FI c2fi, boolean z) {
        C12060fs.A0P(c2fi, 0);
        c2fi.setVerticalScrollbarPosition(z ? 1 : 0);
    }

    @ReactProp(name = "maintainVisibleContentPosition")
    public final void setMaintainVisibleContentPosition(C2FI c2fi, ReadableMap readableMap) {
        C23R c23r;
        C12060fs.A0P(c2fi, 0);
        if (readableMap != null) {
            c23r = new C23R(readableMap.getInt("minIndexForVisible"), readableMap.hasKey("autoscrollToTopThreshold") ? Integer.valueOf(readableMap.getInt("autoscrollToTopThreshold")) : null);
        } else {
            c23r = null;
        }
        c2fi.setMaintainVisibleContentPosition$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_scroll_scrollAndroid(c23r);
    }

    @ReactProp(name = "nestedScrollEnabled")
    public final void setNestedScrollEnabled(C2FI c2fi, boolean z) {
        if (c2fi != null) {
            c2fi.setNestedScrollingEnabled(z);
        }
    }

    @ReactProp(name = "overScrollMode")
    public void setOverScrollMode(C2FI c2fi, String str) {
        C12060fs.A0P(c2fi, 0);
        c2fi.setOverScrollMode(C25P.A01(str));
    }

    @ReactProp(name = "overflow")
    public final void setOverflow(C2FI c2fi, String str) {
        C12060fs.A0P(c2fi, 0);
        c2fi.setOverflow(str);
    }

    @ReactProp(name = "pagingEnabled")
    public final void setPagingEnabled(C2FI c2fi, boolean z) {
        C12060fs.A0P(c2fi, 0);
        c2fi.A0K = z;
    }

    @ReactProp(name = "persistentScrollbar")
    public final void setPersistentScrollbar(C2FI c2fi, boolean z) {
        C12060fs.A0P(c2fi, 0);
        c2fi.setScrollbarFadingEnabled(!z);
    }

    @ReactProp(name = "pointerEvents")
    public final void setPointerEvents(C2FI c2fi, String str) {
        C12060fs.A0P(c2fi, 0);
        c2fi.setPointerEvents(AbstractC428123n.A00(str));
    }

    @ReactProp(name = "removeClippedSubviews")
    public final void setRemoveClippedSubviews(C2FI c2fi, boolean z) {
        C12060fs.A0P(c2fi, 0);
        c2fi.setRemoveClippedSubviews(z);
    }

    @ReactProp(defaultBoolean = true, name = "scrollEnabled")
    public final void setScrollEnabled(C2FI c2fi, boolean z) {
        C12060fs.A0P(c2fi, 0);
        c2fi.A0L = z;
        c2fi.setFocusable(z);
    }

    @ReactProp(name = "scrollEventThrottle")
    public final void setScrollEventThrottle(C2FI c2fi, int i) {
        C12060fs.A0P(c2fi, 0);
        c2fi.A04 = i;
    }

    @ReactProp(name = "scrollPerfTag")
    public final void setScrollPerfTag(C2FI c2fi, String str) {
        C12060fs.A0P(c2fi, 0);
        c2fi.A0D = str;
    }

    @ReactProp(defaultBoolean = true, name = "scrollsChildToFocus")
    public final void setScrollsChildToFocus(C2FI c2fi, boolean z) {
        C12060fs.A0P(c2fi, 0);
        c2fi.A0M = z;
    }

    @ReactProp(name = "sendMomentumEvents")
    public final void setSendMomentumEvents(C2FI c2fi, boolean z) {
        C12060fs.A0P(c2fi, 0);
        c2fi.setSendMomentumEvents(z);
    }

    @ReactProp(defaultBoolean = true, name = "showsVerticalScrollIndicator")
    public final void setShowsVerticalScrollIndicator(C2FI c2fi, boolean z) {
        C12060fs.A0P(c2fi, 0);
        c2fi.setVerticalScrollBarEnabled(z);
    }

    @ReactProp(name = "snapToAlignment")
    public final void setSnapToAlignment(C2FI c2fi, String str) {
        C12060fs.A0P(c2fi, 0);
        c2fi.A06 = C25P.A02(str);
    }

    @ReactProp(name = "snapToEnd")
    public final void setSnapToEnd(C2FI c2fi, boolean z) {
        C12060fs.A0P(c2fi, 0);
        c2fi.A0O = z;
    }

    @ReactProp(name = "snapToInterval")
    public final void setSnapToInterval(C2FI c2fi, float f) {
        C12060fs.A0P(c2fi, 0);
        c2fi.A05 = (int) (f * AbstractC24881Fm.A00().density);
    }

    @ReactProp(name = "snapToOffsets")
    public final void setSnapToOffsets(C2FI c2fi, ReadableArray readableArray) {
        ArrayList arrayList;
        C12060fs.A0P(c2fi, 0);
        if (readableArray == null || readableArray.size() == 0) {
            arrayList = null;
        } else {
            float f = AbstractC24881Fm.A00().density;
            arrayList = new ArrayList();
            int size = readableArray.size();
            for (int i = 0; i < size; i++) {
                arrayList.add(Integer.valueOf((int) (readableArray.getDouble(i) * f)));
            }
        }
        c2fi.A0E = arrayList;
    }

    @ReactProp(name = "snapToStart")
    public final void setSnapToStart(C2FI c2fi, boolean z) {
        C12060fs.A0P(c2fi, 0);
        c2fi.A0P = z;
    }

    public /* synthetic */ ReactScrollViewManager(InterfaceC47872Rl interfaceC47872Rl, int i, AnonymousClass035 anonymousClass035) {
        this((i & 1) != 0 ? null : interfaceC47872Rl);
    }

    public ReactScrollViewManager() {
        this(null);
    }
}
