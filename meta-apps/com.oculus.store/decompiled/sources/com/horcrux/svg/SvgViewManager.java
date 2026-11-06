package com.horcrux.svg;

import X.AnonymousClass000;
import X.AnonymousClass235;
import X.C1H9;
import X.C29M;
import X.C2EJ;
import X.C2FY;
import X.InterfaceC11770fL;
import X.InterfaceC12320gf;
import android.util.SparseArray;
import android.view.View;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.views.view.ReactViewManager;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.Locale;

/* loaded from: classes.dex */
public class SvgViewManager extends ReactViewManager implements InterfaceC11770fL {
    public final InterfaceC12320gf<C2EJ> A00 = new C2FY(this);
    public static final SparseArray<C2EJ> A02 = AnonymousClass000.A0K();
    public static final SparseArray<Runnable> A01 = AnonymousClass000.A0K();

    @Override // com.facebook.react.views.view.ReactViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View A0O(C1H9 c1h9) {
        return new C2EJ(c1h9);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final InterfaceC12320gf A0P() {
        return this.A00;
    }

    @Override // com.facebook.react.views.view.ReactViewManager
    /* renamed from: A0k */
    public final C29M A0O(C1H9 c1h9) {
        return new C2EJ(c1h9);
    }

    @Override // com.facebook.react.views.view.ReactViewManager
    /* renamed from: A0l */
    public final void A0V(C29M c29m) {
        super.A0V(c29m);
        A02.remove(c29m.getId());
    }

    public final /* bridge */ /* synthetic */ void A0m(View view, int i) {
        super.nextFocusDown((C29M) view, i);
    }

    public final /* bridge */ /* synthetic */ void A0n(View view, int i) {
        super.nextFocusForward((C29M) view, i);
    }

    public final /* bridge */ /* synthetic */ void A0o(View view, int i) {
        super.nextFocusLeft((C29M) view, i);
    }

    public final /* bridge */ /* synthetic */ void A0p(View view, int i) {
        super.nextFocusRight((C29M) view, i);
    }

    public final /* bridge */ /* synthetic */ void A0q(View view, int i) {
        super.nextFocusUp((C29M) view, i);
    }

    public final /* bridge */ /* synthetic */ void A0r(View view, ReadableMap readableMap) {
        super.setNativeBackground((C29M) view, readableMap);
    }

    public final /* bridge */ /* synthetic */ void A0s(View view, ReadableMap readableMap) {
        super.setNativeForeground((C29M) view, readableMap);
    }

    public final /* bridge */ /* synthetic */ void A0t(View view, Integer num) {
        super.setBorderColor((C29M) view, 9, num);
    }

    public final /* bridge */ /* synthetic */ void A0u(View view, Integer num) {
        super.setBorderColor((C29M) view, 10, num);
    }

    public final /* bridge */ /* synthetic */ void A0v(View view, Integer num) {
        super.setBorderColor((C29M) view, 11, num);
    }

    public final /* bridge */ /* synthetic */ void A0w(View view, Integer num) {
        super.setBorderColor((C29M) view, 4, num);
    }

    public final /* bridge */ /* synthetic */ void A0x(View view, Integer num) {
        super.setBorderColor((C29M) view, 0, num);
    }

    public final /* bridge */ /* synthetic */ void A0y(View view, Integer num) {
        super.setBorderColor((C29M) view, 6, num);
    }

    public final /* bridge */ /* synthetic */ void A0z(View view, Integer num) {
        super.setBorderColor((C29M) view, 1, num);
    }

    public final /* bridge */ /* synthetic */ void A10(View view, Integer num) {
        super.setBorderColor((C29M) view, 2, num);
    }

    public final /* bridge */ /* synthetic */ void A11(View view, Integer num) {
        super.setBorderColor((C29M) view, 5, num);
    }

    public final /* bridge */ /* synthetic */ void A12(View view, Integer num) {
        super.setBorderColor((C29M) view, 3, num);
    }

    public final /* bridge */ /* synthetic */ void A13(View view, String str) {
        super.setBorderStyle((C29M) view, str);
    }

    public final /* bridge */ /* synthetic */ void A14(View view, boolean z) {
        super.setAccessible((C29M) view, z);
    }

    public final /* bridge */ /* synthetic */ void A15(View view, boolean z) {
        super.setFocusable((C29M) view, z);
    }

    public final /* bridge */ /* synthetic */ void A16(View view, boolean z) {
        super.setNeedsOffscreenAlphaCompositing((C29M) view, z);
    }

    public final /* bridge */ /* synthetic */ void A17(View view, boolean z) {
        super.setRemoveClippedSubviews((C29M) view, z);
    }

    @Override // com.facebook.react.uimanager.ViewGroupManager, X.C23T
    public final boolean ACq() {
        return true;
    }

    @ReactProp(name = "align")
    public /* bridge */ /* synthetic */ void setAlign(View view, String str) {
        ((C2EJ) view).setAlign(str);
    }

    @ReactProp(name = "bbHeight")
    public /* bridge */ /* synthetic */ void setBbHeight(View view, Dynamic dynamic) {
        ((C2EJ) view).setBbHeight(dynamic);
    }

    @ReactProp(name = "bbWidth")
    public /* bridge */ /* synthetic */ void setBbWidth(View view, Dynamic dynamic) {
        ((C2EJ) view).setBbWidth(dynamic);
    }

    @ReactProp(customType = "Color", name = "color")
    public /* bridge */ /* synthetic */ void setColor(View view, Integer num) {
        ((C2EJ) view).setTintColor(num);
    }

    @ReactProp(name = "meetOrSlice")
    public /* bridge */ /* synthetic */ void setMeetOrSlice(View view, int i) {
        ((C2EJ) view).setMeetOrSlice(i);
    }

    @ReactProp(name = "minX")
    public /* bridge */ /* synthetic */ void setMinX(View view, float f) {
        ((C2EJ) view).setMinX(f);
    }

    @ReactProp(name = "minY")
    public /* bridge */ /* synthetic */ void setMinY(View view, float f) {
        ((C2EJ) view).setMinY(f);
    }

    @ReactProp(name = "pointerEvents")
    public void setPointerEvents(C2EJ c2ej, String str) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        try {
            Class<? super Object> superclass = c2ej.getClass().getSuperclass();
            if (superclass != null) {
                Method declaredMethod = superclass.getDeclaredMethod("setPointerEvents", AnonymousClass235.class);
                declaredMethod.setAccessible(true);
                declaredMethod.invoke(c2ej, AnonymousClass235.valueOf(str.toUpperCase(Locale.US).replace("-", "_")));
            }
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            e.printStackTrace();
        }
    }

    @ReactProp(customType = "Color", name = "tintColor")
    public /* bridge */ /* synthetic */ void setTintColor(View view, Integer num) {
        ((C2EJ) view).setTintColor(num);
    }

    @ReactProp(name = "vbHeight")
    public /* bridge */ /* synthetic */ void setVbHeight(View view, float f) {
        ((C2EJ) view).setVbHeight(f);
    }

    @ReactProp(name = "vbWidth")
    public /* bridge */ /* synthetic */ void setVbWidth(View view, float f) {
        ((C2EJ) view).setVbWidth(f);
    }

    @ReactProp(name = "align")
    public void setAlign(C2EJ c2ej, String str) {
        c2ej.setAlign(str);
    }

    @ReactProp(name = "bbHeight")
    public void setBbHeight(C2EJ c2ej, Dynamic dynamic) {
        c2ej.setBbHeight(dynamic);
    }

    @ReactProp(name = "bbWidth")
    public void setBbWidth(C2EJ c2ej, Dynamic dynamic) {
        c2ej.setBbWidth(dynamic);
    }

    @ReactProp(customType = "Color", name = "color")
    public void setColor(C2EJ c2ej, Integer num) {
        c2ej.setTintColor(num);
    }

    @ReactProp(name = "meetOrSlice")
    public void setMeetOrSlice(C2EJ c2ej, int i) {
        c2ej.setMeetOrSlice(i);
    }

    @ReactProp(name = "minX")
    public void setMinX(C2EJ c2ej, float f) {
        c2ej.setMinX(f);
    }

    @ReactProp(name = "minY")
    public void setMinY(C2EJ c2ej, float f) {
        c2ej.setMinY(f);
    }

    @ReactProp(customType = "Color", name = "tintColor")
    public void setTintColor(C2EJ c2ej, Integer num) {
        c2ej.setTintColor(num);
    }

    @ReactProp(name = "vbHeight")
    public void setVbHeight(C2EJ c2ej, float f) {
        c2ej.setVbHeight(f);
    }

    @ReactProp(name = "vbWidth")
    public void setVbWidth(C2EJ c2ej, float f) {
        c2ej.setVbWidth(f);
    }
}
