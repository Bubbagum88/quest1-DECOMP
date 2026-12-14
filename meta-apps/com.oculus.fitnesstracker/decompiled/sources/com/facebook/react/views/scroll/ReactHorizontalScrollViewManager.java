package com.facebook.react.views.scroll;

import X.AnonymousClass000;
import X.C006008i;
import X.C01220Ce;
import X.C01650Gb;
import X.C06740gD;
import X.C08220k6;
import X.C08J;
import X.C0A8;
import X.C0C2;
import X.C0F4;
import X.C0GR;
import X.C0GS;
import X.C0HJ;
import X.C0OD;
import X.InterfaceC01560Ff;
import android.util.TypedValue;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import java.util.ArrayList;

@ReactModule(name = ReactHorizontalScrollViewManager.REACT_CLASS)
/* loaded from: classes.dex */
public class ReactHorizontalScrollViewManager extends ViewGroupManager implements InterfaceC01560Ff {
    public static final String REACT_CLASS = "AndroidHorizontalScrollView";
    public static final int[] SPACING_TYPES = {8, 0, 2, 1, 3};
    public C0F4 mFpsListener;

    @Override // com.facebook.react.uimanager.ViewManager
    public C01220Ce createViewInstance(C0OD c0od) {
        return new C01220Ce(c0od, null);
    }

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public String getName() {
        return REACT_CLASS;
    }

    @Override // X.InterfaceC01560Ff
    public void scrollToEnd(C01220Ce c01220Ce, C0GS c0gs) {
        View childAt = c01220Ce.getChildAt(0);
        if (childAt == null) {
            throw new C06740gD("scrollToEnd called on HorizontalScrollView without child");
        }
        int width = childAt.getWidth() + c01220Ce.getPaddingRight();
        boolean z = c0gs.A00;
        int scrollY = c01220Ce.getScrollY();
        if (z) {
            c01220Ce.reactSmoothScrollTo(width, scrollY);
        } else {
            c01220Ce.scrollTo(width, scrollY);
        }
    }

    @Override // X.InterfaceC01560Ff
    public /* bridge */ /* synthetic */ void flashScrollIndicators(Object obj) {
        ((C01220Ce) obj).flashScrollIndicators();
    }

    @Override // X.InterfaceC01560Ff
    public void scrollTo(C01220Ce c01220Ce, C0GR c0gr) {
        boolean z = c0gr.A02;
        int i = c0gr.A00;
        int i2 = c0gr.A01;
        if (z) {
            c01220Ce.reactSmoothScrollTo(i, i2);
        } else {
            c01220Ce.scrollTo(i, i2);
        }
    }

    @ReactPropGroup(customType = "Color", names = {"borderColor", "borderLeftColor", "borderRightColor", "borderTopColor", "borderBottomColor"})
    public void setBorderColor(C01220Ce c01220Ce, int i, Integer num) {
        float f;
        float f2 = Float.NaN;
        if (num == null) {
            f = Float.NaN;
        } else {
            int intValue = num.intValue();
            f = 16777215 & intValue;
            f2 = intValue >>> 24;
        }
        c01220Ce.setBorderColor(SPACING_TYPES[i], f, f2);
    }

    @ReactProp(name = "contentOffset")
    public void setContentOffset(C01220Ce c01220Ce, ReadableMap readableMap) {
        if (readableMap != null) {
            c01220Ce.scrollTo((int) TypedValue.applyDimension(1, (float) (readableMap.hasKey("x") ? readableMap.getDouble("x") : 0.0d), C0C2.A01), (int) C0C2.A02((float) (readableMap.hasKey("y") ? readableMap.getDouble("y") : 0.0d)));
        } else {
            c01220Ce.scrollTo(0, 0);
        }
    }

    @ReactProp(name = "fadingEdgeLength")
    public void setFadingEdgeLength(C01220Ce c01220Ce, int i) {
        if (i > 0) {
            c01220Ce.setHorizontalFadingEdgeEnabled(true);
        } else {
            i = 0;
            c01220Ce.setHorizontalFadingEdgeEnabled(false);
        }
        c01220Ce.setFadingEdgeLength(i);
    }

    @ReactProp(name = "persistentScrollbar")
    public void setPersistentScrollbar(C01220Ce c01220Ce, boolean z) {
        c01220Ce.setScrollbarFadingEnabled(!z);
    }

    @ReactProp(name = "snapToInterval")
    public void setSnapToInterval(C01220Ce c01220Ce, float f) {
        c01220Ce.mSnapInterval = (int) (f * C0C2.A01.density);
    }

    @ReactProp(name = "snapToOffsets")
    public void setSnapToOffsets(C01220Ce c01220Ce, ReadableArray readableArray) {
        ArrayList arrayList;
        if (readableArray == null || readableArray.size() == 0) {
            arrayList = null;
        } else {
            float f = C0C2.A01.density;
            arrayList = AnonymousClass000.A0i();
            for (int i = 0; i < readableArray.size(); i++) {
                arrayList.add(Integer.valueOf((int) (readableArray.getDouble(i) * f)));
            }
        }
        c01220Ce.mSnapOffsets = arrayList;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public /* bridge */ /* synthetic */ Object updateState(View view, C006008i c006008i, C08J c08j) {
        ((C01220Ce) view).mFabricViewStateManager.A00 = c08j;
        return null;
    }

    public ReactHorizontalScrollViewManager(C0F4 c0f4) {
        this.mFpsListener = null;
        this.mFpsListener = c0f4;
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderRadius", "borderTopLeftRadius", "borderTopRightRadius", "borderBottomRightRadius", "borderBottomLeftRadius"})
    public void setBorderRadius(C01220Ce c01220Ce, int i, float f) {
        if (!C08220k6.A00(f)) {
            f = C0C2.A01(f);
        }
        if (i == 0) {
            c01220Ce.setBorderRadius(f);
        } else {
            c01220Ce.setBorderRadius(f, i - 1);
        }
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderWidth", "borderLeftWidth", "borderRightWidth", "borderTopWidth", "borderBottomWidth"})
    public void setBorderWidth(C01220Ce c01220Ce, int i, float f) {
        if (!C08220k6.A00(f)) {
            f = C0C2.A01(f);
        }
        c01220Ce.setBorderWidth(SPACING_TYPES[i], f);
    }

    @ReactProp(name = "overScrollMode")
    public void setOverScrollMode(C01220Ce c01220Ce, String str) {
        c01220Ce.setOverScrollMode(C0HJ.A01(str));
    }

    @ReactProp(name = "pointerEvents")
    public void setPointerEvents(C01220Ce c01220Ce, String str) {
        c01220Ce.mPointerEvents = C0A8.parsePointerEvents(str);
    }

    @ReactProp(name = "snapToAlignment")
    public void setSnapToAlignment(C01220Ce c01220Ce, String str) {
        c01220Ce.mSnapToAlignment = C0HJ.A02(str);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public void receiveCommand(C01220Ce c01220Ce, int i, ReadableArray readableArray) {
        C01650Gb.A01(readableArray, this, c01220Ce, i);
    }

    @ReactProp(name = "borderStyle")
    public void setBorderStyle(C01220Ce c01220Ce, String str) {
        c01220Ce.setBorderStyle(str);
    }

    @ReactProp(customType = "Color", defaultInt = 0, name = "endFillColor")
    public void setBottomFillColor(C01220Ce c01220Ce, int i) {
        c01220Ce.setEndFillColor(i);
    }

    @ReactProp(name = "decelerationRate")
    public void setDecelerationRate(C01220Ce c01220Ce, float f) {
        c01220Ce.setDecelerationRate(f);
    }

    @ReactProp(name = "disableIntervalMomentum")
    public void setDisableIntervalMomentum(C01220Ce c01220Ce, boolean z) {
        c01220Ce.mDisableIntervalMomentum = z;
    }

    @ReactProp(name = "nestedScrollEnabled")
    public void setNestedScrollEnabled(C01220Ce c01220Ce, boolean z) {
        c01220Ce.setNestedScrollingEnabled(z);
    }

    @ReactProp(name = "overflow")
    public void setOverflow(C01220Ce c01220Ce, String str) {
        c01220Ce.setOverflow(str);
    }

    @ReactProp(name = "pagingEnabled")
    public void setPagingEnabled(C01220Ce c01220Ce, boolean z) {
        c01220Ce.mPagingEnabled = z;
    }

    @ReactProp(name = "removeClippedSubviews")
    public void setRemoveClippedSubviews(C01220Ce c01220Ce, boolean z) {
        c01220Ce.setRemoveClippedSubviews(z);
    }

    @ReactProp(defaultBoolean = true, name = "scrollEnabled")
    public void setScrollEnabled(C01220Ce c01220Ce, boolean z) {
        c01220Ce.mScrollEnabled = z;
    }

    @ReactProp(name = "scrollEventThrottle")
    public void setScrollEventThrottle(C01220Ce c01220Ce, int i) {
        c01220Ce.mScrollEventThrottle = i;
    }

    @ReactProp(name = "scrollPerfTag")
    public void setScrollPerfTag(C01220Ce c01220Ce, String str) {
        c01220Ce.mScrollPerfTag = str;
    }

    @ReactProp(name = "sendMomentumEvents")
    public void setSendMomentumEvents(C01220Ce c01220Ce, boolean z) {
        c01220Ce.mSendMomentumEvents = z;
    }

    @ReactProp(name = "showsHorizontalScrollIndicator")
    public void setShowsHorizontalScrollIndicator(C01220Ce c01220Ce, boolean z) {
        c01220Ce.setHorizontalScrollBarEnabled(z);
    }

    @ReactProp(name = "snapToEnd")
    public void setSnapToEnd(C01220Ce c01220Ce, boolean z) {
        c01220Ce.mSnapToEnd = z;
    }

    @ReactProp(name = "snapToStart")
    public void setSnapToStart(C01220Ce c01220Ce, boolean z) {
        c01220Ce.mSnapToStart = z;
    }

    public ReactHorizontalScrollViewManager() {
        this(null);
    }

    public void flashScrollIndicators(C01220Ce c01220Ce) {
        c01220Ce.flashScrollIndicators();
    }

    public Object updateState(C01220Ce c01220Ce, C006008i c006008i, C08J c08j) {
        c01220Ce.mFabricViewStateManager.A00 = c08j;
        return null;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public void receiveCommand(C01220Ce c01220Ce, String str, ReadableArray readableArray) {
        C01650Gb.A02(readableArray, this, c01220Ce, str);
    }
}
