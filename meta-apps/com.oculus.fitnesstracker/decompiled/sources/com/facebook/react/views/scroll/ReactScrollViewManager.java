package com.facebook.react.views.scroll;

import X.AnonymousClass000;
import X.C006008i;
import X.C01650Gb;
import X.C06740gD;
import X.C08220k6;
import X.C08J;
import X.C0A8;
import X.C0C2;
import X.C0Cc;
import X.C0F4;
import X.C0GR;
import X.C0GS;
import X.C0HJ;
import X.C0HK;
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
import java.util.HashMap;
import java.util.Map;

@ReactModule(name = ReactScrollViewManager.REACT_CLASS)
/* loaded from: classes.dex */
public class ReactScrollViewManager extends ViewGroupManager implements InterfaceC01560Ff {
    public static final String REACT_CLASS = "RCTScrollView";
    public static final int[] SPACING_TYPES = {8, 0, 2, 1, 3};
    public C0F4 mFpsListener;

    @Override // com.facebook.react.uimanager.ViewManager
    public C0Cc createViewInstance(C0OD c0od) {
        return new C0Cc(c0od, null);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public Map getCommandsMap() {
        HashMap A0l = AnonymousClass000.A0l("scrollTo", 1);
        A0l.put("scrollToEnd", 2);
        A0l.put("flashScrollIndicators", 3);
        return A0l;
    }

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public String getName() {
        return REACT_CLASS;
    }

    @Override // X.InterfaceC01560Ff
    public void scrollToEnd(C0Cc c0Cc, C0GS c0gs) {
        View childAt = c0Cc.getChildAt(0);
        if (childAt == null) {
            throw new C06740gD("scrollToEnd called on ScrollView without child");
        }
        int height = childAt.getHeight() + c0Cc.getPaddingBottom();
        boolean z = c0gs.A00;
        int scrollX = c0Cc.getScrollX();
        if (z) {
            c0Cc.reactSmoothScrollTo(scrollX, height);
        } else {
            c0Cc.scrollTo(scrollX, height);
        }
    }

    @Override // X.InterfaceC01560Ff
    public /* bridge */ /* synthetic */ void flashScrollIndicators(Object obj) {
        ((C0Cc) obj).flashScrollIndicators();
    }

    @Override // X.InterfaceC01560Ff
    public void scrollTo(C0Cc c0Cc, C0GR c0gr) {
        boolean z = c0gr.A02;
        int i = c0gr.A00;
        int i2 = c0gr.A01;
        if (z) {
            c0Cc.reactSmoothScrollTo(i, i2);
        } else {
            c0Cc.scrollTo(i, i2);
        }
    }

    @ReactPropGroup(customType = "Color", names = {"borderColor", "borderLeftColor", "borderRightColor", "borderTopColor", "borderBottomColor"})
    public void setBorderColor(C0Cc c0Cc, int i, Integer num) {
        float f;
        float f2 = Float.NaN;
        if (num == null) {
            f = Float.NaN;
        } else {
            int intValue = num.intValue();
            f = 16777215 & intValue;
            f2 = intValue >>> 24;
        }
        c0Cc.setBorderColor(SPACING_TYPES[i], f, f2);
    }

    @ReactProp(customType = "Point", name = "contentOffset")
    public void setContentOffset(C0Cc c0Cc, ReadableMap readableMap) {
        if (readableMap != null) {
            c0Cc.scrollTo((int) TypedValue.applyDimension(1, (float) (readableMap.hasKey("x") ? readableMap.getDouble("x") : 0.0d), C0C2.A01), (int) C0C2.A02((float) (readableMap.hasKey("y") ? readableMap.getDouble("y") : 0.0d)));
        } else {
            c0Cc.scrollTo(0, 0);
        }
    }

    @ReactProp(name = "fadingEdgeLength")
    public void setFadingEdgeLength(C0Cc c0Cc, int i) {
        if (i > 0) {
            c0Cc.setVerticalFadingEdgeEnabled(true);
        } else {
            i = 0;
            c0Cc.setVerticalFadingEdgeEnabled(false);
        }
        c0Cc.setFadingEdgeLength(i);
    }

    @ReactProp(name = "persistentScrollbar")
    public void setPersistentScrollbar(C0Cc c0Cc, boolean z) {
        c0Cc.setScrollbarFadingEnabled(!z);
    }

    @ReactProp(defaultBoolean = true, name = "scrollEnabled")
    public void setScrollEnabled(C0Cc c0Cc, boolean z) {
        c0Cc.mScrollEnabled = z;
        c0Cc.setFocusable(z);
    }

    @ReactProp(name = "snapToInterval")
    public void setSnapToInterval(C0Cc c0Cc, float f) {
        c0Cc.mSnapInterval = (int) (f * C0C2.A01.density);
    }

    @ReactProp(name = "snapToOffsets")
    public void setSnapToOffsets(C0Cc c0Cc, ReadableArray readableArray) {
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
        c0Cc.mSnapOffsets = arrayList;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public /* bridge */ /* synthetic */ Object updateState(View view, C006008i c006008i, C08J c08j) {
        ((C0Cc) view).mFabricViewStateManager.A00 = c08j;
        return null;
    }

    public ReactScrollViewManager(C0F4 c0f4) {
        this.mFpsListener = null;
        this.mFpsListener = c0f4;
    }

    public static Map createExportedCustomDirectEventTypeConstants() {
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put(C0HK.getJSEventName(C0HK.SCROLL), AnonymousClass000.A0l("registrationName", "onScroll"));
        A0j.put(C0HK.getJSEventName(C0HK.BEGIN_DRAG), AnonymousClass000.A0l("registrationName", "onScrollBeginDrag"));
        A0j.put(C0HK.getJSEventName(C0HK.END_DRAG), AnonymousClass000.A0l("registrationName", "onScrollEndDrag"));
        A0j.put(C0HK.getJSEventName(C0HK.MOMENTUM_BEGIN), AnonymousClass000.A0l("registrationName", "onMomentumScrollBegin"));
        A0j.put(C0HK.getJSEventName(C0HK.MOMENTUM_END), AnonymousClass000.A0l("registrationName", "onMomentumScrollEnd"));
        return A0j;
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public Map getExportedCustomDirectEventTypeConstants() {
        Map exportedCustomDirectEventTypeConstants = super.getExportedCustomDirectEventTypeConstants();
        if (exportedCustomDirectEventTypeConstants == null) {
            exportedCustomDirectEventTypeConstants = AnonymousClass000.A0j();
        }
        exportedCustomDirectEventTypeConstants.putAll(createExportedCustomDirectEventTypeConstants());
        return exportedCustomDirectEventTypeConstants;
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderRadius", "borderTopLeftRadius", "borderTopRightRadius", "borderBottomRightRadius", "borderBottomLeftRadius"})
    public void setBorderRadius(C0Cc c0Cc, int i, float f) {
        if (!C08220k6.A00(f)) {
            f = C0C2.A01(f);
        }
        if (i == 0) {
            c0Cc.setBorderRadius(f);
        } else {
            c0Cc.setBorderRadius(f, i - 1);
        }
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderWidth", "borderLeftWidth", "borderRightWidth", "borderTopWidth", "borderBottomWidth"})
    public void setBorderWidth(C0Cc c0Cc, int i, float f) {
        if (!C08220k6.A00(f)) {
            f = C0C2.A01(f);
        }
        c0Cc.setBorderWidth(SPACING_TYPES[i], f);
    }

    @ReactProp(name = "overScrollMode")
    public void setOverScrollMode(C0Cc c0Cc, String str) {
        c0Cc.setOverScrollMode(C0HJ.A01(str));
    }

    @ReactProp(name = "pointerEvents")
    public void setPointerEvents(C0Cc c0Cc, String str) {
        c0Cc.mPointerEvents = C0A8.parsePointerEvents(str);
    }

    @ReactProp(name = "snapToAlignment")
    public void setSnapToAlignment(C0Cc c0Cc, String str) {
        c0Cc.mSnapToAlignment = C0HJ.A02(str);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public void receiveCommand(C0Cc c0Cc, int i, ReadableArray readableArray) {
        C01650Gb.A01(readableArray, this, c0Cc, i);
    }

    @ReactProp(name = "borderStyle")
    public void setBorderStyle(C0Cc c0Cc, String str) {
        c0Cc.setBorderStyle(str);
    }

    @ReactProp(customType = "Color", defaultInt = 0, name = "endFillColor")
    public void setBottomFillColor(C0Cc c0Cc, int i) {
        c0Cc.setEndFillColor(i);
    }

    @ReactProp(name = "decelerationRate")
    public void setDecelerationRate(C0Cc c0Cc, float f) {
        c0Cc.setDecelerationRate(f);
    }

    @ReactProp(name = "disableIntervalMomentum")
    public void setDisableIntervalMomentum(C0Cc c0Cc, boolean z) {
        c0Cc.mDisableIntervalMomentum = z;
    }

    @ReactProp(name = "nestedScrollEnabled")
    public void setNestedScrollEnabled(C0Cc c0Cc, boolean z) {
        c0Cc.setNestedScrollingEnabled(z);
    }

    @ReactProp(name = "overflow")
    public void setOverflow(C0Cc c0Cc, String str) {
        c0Cc.setOverflow(str);
    }

    @ReactProp(name = "pagingEnabled")
    public void setPagingEnabled(C0Cc c0Cc, boolean z) {
        c0Cc.mPagingEnabled = z;
    }

    @ReactProp(name = "removeClippedSubviews")
    public void setRemoveClippedSubviews(C0Cc c0Cc, boolean z) {
        c0Cc.setRemoveClippedSubviews(z);
    }

    @ReactProp(name = "scrollEventThrottle")
    public void setScrollEventThrottle(C0Cc c0Cc, int i) {
        c0Cc.mScrollEventThrottle = i;
    }

    @ReactProp(name = "scrollPerfTag")
    public void setScrollPerfTag(C0Cc c0Cc, String str) {
        c0Cc.mScrollPerfTag = str;
    }

    @ReactProp(name = "sendMomentumEvents")
    public void setSendMomentumEvents(C0Cc c0Cc, boolean z) {
        c0Cc.mSendMomentumEvents = z;
    }

    @ReactProp(name = "showsVerticalScrollIndicator")
    public void setShowsVerticalScrollIndicator(C0Cc c0Cc, boolean z) {
        c0Cc.setVerticalScrollBarEnabled(z);
    }

    @ReactProp(name = "snapToEnd")
    public void setSnapToEnd(C0Cc c0Cc, boolean z) {
        c0Cc.mSnapToEnd = z;
    }

    @ReactProp(name = "snapToStart")
    public void setSnapToStart(C0Cc c0Cc, boolean z) {
        c0Cc.mSnapToStart = z;
    }

    public ReactScrollViewManager() {
        this(null);
    }

    public void flashScrollIndicators(C0Cc c0Cc) {
        c0Cc.flashScrollIndicators();
    }

    public Object updateState(C0Cc c0Cc, C006008i c006008i, C08J c08j) {
        c0Cc.mFabricViewStateManager.A00 = c08j;
        return null;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public void receiveCommand(C0Cc c0Cc, String str, ReadableArray readableArray) {
        C01650Gb.A02(readableArray, this, c0Cc, str);
    }
}
