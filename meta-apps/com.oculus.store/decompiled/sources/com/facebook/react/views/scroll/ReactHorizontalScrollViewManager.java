package com.facebook.react.views.scroll;

import X.AbstractC24881Fm;
import X.AbstractC428123n;
import X.AbstractC45632Hc;
import X.AbstractC46112Ji;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass035;
import X.C11750fI;
import X.C12060fs;
import X.C1FG;
import X.C1H9;
import X.C22P;
import X.C23R;
import X.C23S;
import X.C25P;
import X.C2FJ;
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

@ReactModule(name = "AndroidHorizontalScrollView")
/* loaded from: classes.dex */
public class ReactHorizontalScrollViewManager extends ViewGroupManager<C2FJ> implements InterfaceC46532Li<C2FJ> {
    public final InterfaceC47872Rl A00;

    public ReactHorizontalScrollViewManager(InterfaceC47872Rl interfaceC47872Rl) {
        super(null);
        this.A00 = interfaceC47872Rl;
        if (C1FG.A00.enableViewRecyclingForScrollView()) {
            A0T();
        }
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0M(View view, C1H9 c1h9) {
        C2FJ c2fj = (C2FJ) view;
        C12060fs.A0T(c1h9, c2fj);
        super.A0M(c2fj, c1h9);
        C2FJ.A05(c2fj);
        if (c2fj.getParent() != null) {
            ViewParent parent = c2fj.getParent();
            C12060fs.A0Y(parent, "null cannot be cast to non-null type android.view.ViewGroup");
            ((ViewGroup) parent).removeView(c2fj);
        }
        return c2fj;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ Object A0Q(View view, C11750fI c11750fI, C22P c22p) {
        C2FJ c2fj = (C2FJ) view;
        C12060fs.A0P(c2fj, 0);
        C12060fs.A0P(c22p, 2);
        c2fj.A07 = c22p;
        C50572bS c50572bS = C1FG.A00;
        if (!c50572bS.enableViewCulling() && !c50572bS.useTraitHiddenOnAndroid()) {
            return null;
        }
        C25P.A0B(c2fj, c22p);
        return null;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void A0Y(View view, ReadableArray readableArray, String str) {
        C12060fs.A0P(view, 0);
        C12060fs.A0P(str, 1);
        C2R4.A00.A01(readableArray, this, view, str);
    }

    public C2FJ A0k(C1H9 c1h9) {
        C12060fs.A0P(c1h9, 0);
        return new C2FJ(c1h9, this.A00);
    }

    @Override // X.InterfaceC46532Li
    public final /* bridge */ /* synthetic */ void A52(C2FJ c2fj) {
        C2FJ c2fj2 = c2fj;
        C12060fs.A0P(c2fj2, 0);
        c2fj2.A08();
    }

    @Override // X.InterfaceC46532Li
    public final /* bridge */ /* synthetic */ void ALC(C2Q3 c2q3, Object obj) {
        C2FJ c2fj = (C2FJ) obj;
        C12060fs.A0P(c2fj, 0);
        C12060fs.A0P(c2q3, 1);
        OverScroller overScroller = c2fj.A0b;
        if (overScroller != null && !overScroller.isFinished()) {
            overScroller.abortAnimation();
        }
        boolean z = c2q3.A02;
        int i = c2q3.A00;
        int i2 = c2q3.A01;
        if (z) {
            c2fj.AJS(i, i2);
        } else {
            c2fj.scrollTo(i, i2);
        }
    }

    @Override // X.InterfaceC46532Li
    public final /* bridge */ /* synthetic */ void ALD(C2R5 c2r5, Object obj) {
        C2FJ c2fj = (C2FJ) obj;
        View childAt = c2fj.getChildAt(C12060fs.A0c(c2fj, c2r5) ? 1 : 0);
        if (childAt == null) {
            throw new C23S("scrollToEnd called on HorizontalScrollView without child");
        }
        int width = childAt.getWidth() + c2fj.getPaddingRight();
        OverScroller overScroller = c2fj.A0b;
        if (overScroller != null && !overScroller.isFinished()) {
            overScroller.abortAnimation();
        }
        boolean z = c2r5.A00;
        int scrollY = c2fj.getScrollY();
        if (z) {
            c2fj.AJS(width, scrollY);
        } else {
            c2fj.scrollTo(width, scrollY);
        }
    }

    @ReactPropGroup(customType = "Color", names = {"borderColor", "borderLeftColor", "borderRightColor", "borderTopColor", "borderBottomColor"})
    public final void setBorderColor(C2FJ c2fj, int i, Integer num) {
        C12060fs.A0P(c2fj, 0);
        C45392Fa.A0E(c2fj, EnumC45792Hv.A02, num);
    }

    @ReactPropGroup(names = {"borderRadius", "borderTopLeftRadius", "borderTopRightRadius", "borderBottomRightRadius", "borderBottomLeftRadius"})
    public final void setBorderRadius(C2FJ c2fj, int i, Dynamic dynamic) {
        C12060fs.A0P(dynamic, 2);
        if (c2fj != null) {
            AnonymousClass002.A14(c2fj, AbstractC45632Hc.A00(dynamic, false), i);
        }
    }

    @ReactProp(name = "borderStyle")
    public final void setBorderStyle(C2FJ c2fj, String str) {
        if (c2fj != null) {
            C45392Fa.A0C(c2fj, AnonymousClass002.A0c(str));
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderWidth", "borderLeftWidth", "borderRightWidth", "borderTopWidth", "borderBottomWidth"})
    public final void setBorderWidth(C2FJ c2fj, int i, float f) {
        if (c2fj != null) {
            C45392Fa.A0D(c2fj, (EnumC45792Hv) EnumC45792Hv.A00.get(i), Float.valueOf(f));
        }
    }

    @ReactProp(customType = "Color", defaultInt = 0, name = "endFillColor")
    public final void setBottomFillColor(C2FJ c2fj, int i) {
        C12060fs.A0P(c2fj, 0);
        c2fj.setEndFillColor(i);
    }

    @ReactProp(name = "contentOffset")
    public final void setContentOffset(C2FJ c2fj, ReadableMap readableMap) {
        C12060fs.A0P(c2fj, 0);
        if (readableMap != null) {
            c2fj.scrollTo((int) AbstractC46112Ji.A01((float) (readableMap.hasKey("x") ? readableMap.getDouble("x") : 0.0d)), (int) AbstractC46112Ji.A01((float) (readableMap.hasKey("y") ? readableMap.getDouble("y") : 0.0d)));
        } else {
            c2fj.scrollTo(0, 0);
        }
    }

    @ReactProp(name = "decelerationRate")
    public final void setDecelerationRate(C2FJ c2fj, float f) {
        C12060fs.A0P(c2fj, 0);
        c2fj.setDecelerationRate(f);
    }

    @ReactProp(name = "disableIntervalMomentum")
    public final void setDisableIntervalMomentum(C2FJ c2fj, boolean z) {
        C12060fs.A0P(c2fj, 0);
        c2fj.A0E = z;
    }

    @ReactProp(name = "fadingEdgeLength")
    public final void setFadingEdgeLength(C2FJ c2fj, Dynamic dynamic) {
        int iAsInt;
        ReadableMap readableMapAsMap;
        C12060fs.A0P(c2fj, 0);
        C12060fs.A0P(dynamic, 1);
        int iOrdinal = dynamic.getType().ordinal();
        if (iOrdinal != 2) {
            if (iOrdinal == 4 && (readableMapAsMap = dynamic.asMap()) != null) {
                int i = (!readableMapAsMap.hasKey("start") || readableMapAsMap.getInt("start") <= 0) ? 0 : readableMapAsMap.getInt("start");
                iAsInt = (!readableMapAsMap.hasKey("end") || readableMapAsMap.getInt("end") <= 0) ? 0 : readableMapAsMap.getInt("end");
                c2fj.setFadingEdgeLengthStart(i);
            }
            if (c2fj.A01 <= 0 || c2fj.A00 > 0) {
                c2fj.setHorizontalFadingEdgeEnabled(true);
                c2fj.setFadingEdgeLength(Math.round(AbstractC46112Ji.A01(Math.max(c2fj.A01, c2fj.A00))));
            } else {
                c2fj.setHorizontalFadingEdgeEnabled(false);
                c2fj.setFadingEdgeLength(0);
                return;
            }
        }
        c2fj.setFadingEdgeLengthStart(dynamic.asInt());
        iAsInt = dynamic.asInt();
        c2fj.setFadingEdgeLengthEnd(iAsInt);
        if (c2fj.A01 <= 0) {
        }
        c2fj.setHorizontalFadingEdgeEnabled(true);
        c2fj.setFadingEdgeLength(Math.round(AbstractC46112Ji.A01(Math.max(c2fj.A01, c2fj.A00))));
    }

    @ReactProp(name = "horizontal")
    public final void setHorizontal(C2FJ c2fj, boolean z) {
    }

    @ReactProp(name = "maintainVisibleContentPosition")
    public final void setMaintainVisibleContentPosition(C2FJ c2fj, ReadableMap readableMap) {
        C23R c23r;
        C12060fs.A0P(c2fj, 0);
        if (readableMap != null) {
            c23r = new C23R(readableMap.getInt("minIndexForVisible"), readableMap.hasKey("autoscrollToTopThreshold") ? Integer.valueOf(readableMap.getInt("autoscrollToTopThreshold")) : null);
        } else {
            c23r = null;
        }
        c2fj.setMaintainVisibleContentPosition$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_scroll_scrollAndroid(c23r);
    }

    @ReactProp(name = "nestedScrollEnabled")
    public final void setNestedScrollEnabled(C2FJ c2fj, boolean z) {
        if (c2fj != null) {
            c2fj.setNestedScrollingEnabled(z);
        }
    }

    @ReactProp(name = "overScrollMode")
    public void setOverScrollMode(C2FJ c2fj, String str) {
        C12060fs.A0P(c2fj, 0);
        c2fj.setOverScrollMode(C25P.A01(str));
    }

    @ReactProp(name = "overflow")
    public final void setOverflow(C2FJ c2fj, String str) {
        C12060fs.A0P(c2fj, 0);
        c2fj.setOverflow(str);
    }

    @ReactProp(name = "pagingEnabled")
    public final void setPagingEnabled(C2FJ c2fj, boolean z) {
        C12060fs.A0P(c2fj, 0);
        c2fj.A0H = z;
    }

    @ReactProp(name = "persistentScrollbar")
    public final void setPersistentScrollbar(C2FJ c2fj, boolean z) {
        C12060fs.A0P(c2fj, 0);
        c2fj.setScrollbarFadingEnabled(!z);
    }

    @ReactProp(name = "pointerEvents")
    public final void setPointerEvents(C2FJ c2fj, String str) {
        C12060fs.A0P(c2fj, 0);
        c2fj.setPointerEvents(AbstractC428123n.A00(str));
    }

    @ReactProp(name = "removeClippedSubviews")
    public final void setRemoveClippedSubviews(C2FJ c2fj, boolean z) {
        C12060fs.A0P(c2fj, 0);
        c2fj.setRemoveClippedSubviews(z);
    }

    @ReactProp(defaultBoolean = true, name = "scrollEnabled")
    public final void setScrollEnabled(C2FJ c2fj, boolean z) {
        C12060fs.A0P(c2fj, 0);
        c2fj.A0I = z;
    }

    @ReactProp(name = "scrollEventThrottle")
    public final void setScrollEventThrottle(C2FJ c2fj, int i) {
        C12060fs.A0P(c2fj, 0);
        c2fj.A02 = i;
    }

    @ReactProp(name = "scrollPerfTag")
    public final void setScrollPerfTag(C2FJ c2fj, String str) {
        C12060fs.A0P(c2fj, 0);
        c2fj.A0B = str;
    }

    @ReactProp(defaultBoolean = true, name = "scrollsChildToFocus")
    public final void setScrollsChildToFocus(C2FJ c2fj, boolean z) {
        C12060fs.A0P(c2fj, 0);
        c2fj.A0J = z;
    }

    @ReactProp(name = "sendMomentumEvents")
    public final void setSendMomentumEvents(C2FJ c2fj, boolean z) {
        C12060fs.A0P(c2fj, 0);
        c2fj.setSendMomentumEvents(z);
    }

    @ReactProp(defaultBoolean = true, name = "showsHorizontalScrollIndicator")
    public final void setShowsHorizontalScrollIndicator(C2FJ c2fj, boolean z) {
        C12060fs.A0P(c2fj, 0);
        c2fj.setHorizontalScrollBarEnabled(z);
    }

    @ReactProp(name = "snapToAlignment")
    public final void setSnapToAlignment(C2FJ c2fj, String str) {
        C12060fs.A0P(c2fj, 0);
        c2fj.A04 = C25P.A02(str);
    }

    @ReactProp(name = "snapToEnd")
    public final void setSnapToEnd(C2FJ c2fj, boolean z) {
        C12060fs.A0P(c2fj, 0);
        c2fj.A0L = z;
    }

    @ReactProp(name = "snapToInterval")
    public final void setSnapToInterval(C2FJ c2fj, float f) {
        C12060fs.A0P(c2fj, 0);
        c2fj.A03 = (int) (f * AbstractC24881Fm.A00().density);
    }

    @ReactProp(name = "snapToOffsets")
    public final void setSnapToOffsets(C2FJ c2fj, ReadableArray readableArray) {
        ArrayList arrayListA0t;
        C12060fs.A0P(c2fj, 0);
        if (readableArray == null || readableArray.size() == 0) {
            arrayListA0t = null;
        } else {
            float f = AbstractC24881Fm.A00().density;
            arrayListA0t = AnonymousClass000.A0t();
            int size = readableArray.size();
            for (int i = 0; i < size; i++) {
                AnonymousClass000.A1R(arrayListA0t, (int) (readableArray.getDouble(i) * f));
            }
        }
        c2fj.A0C = arrayListA0t;
    }

    @ReactProp(name = "snapToStart")
    public final void setSnapToStart(C2FJ c2fj, boolean z) {
        C12060fs.A0P(c2fj, 0);
        c2fj.A0M = z;
    }

    public /* synthetic */ ReactHorizontalScrollViewManager(InterfaceC47872Rl interfaceC47872Rl, int i, AnonymousClass035 anonymousClass035) {
        this((i & 1) != 0 ? null : interfaceC47872Rl);
    }

    public ReactHorizontalScrollViewManager() {
        this(null);
    }
}
