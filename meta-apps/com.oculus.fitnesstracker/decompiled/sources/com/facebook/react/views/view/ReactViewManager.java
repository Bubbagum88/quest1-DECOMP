package com.facebook.react.views.view;

import X.AnonymousClass000;
import X.C05560dK;
import X.C08220k6;
import X.C0A8;
import X.C0BO;
import X.C0C2;
import X.C0OD;
import X.C0QY;
import X.InterfaceC06370f4;
import android.content.Context;
import android.graphics.Rect;
import android.util.TypedValue;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.uimanager.UIManagerHelper;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import java.util.HashMap;
import java.util.Map;

@ReactModule(name = "RCTView")
/* loaded from: classes.dex */
public class ReactViewManager extends ReactClippingViewManager {
    public static final int[] A00 = {8, 0, 2, 1, 3, 4, 5};

    @Override // com.facebook.react.uimanager.ViewManager
    /* renamed from: A02, reason: merged with bridge method [inline-methods] */
    public final void receiveCommand(ReadableArray readableArray, C0BO c0bo, int i) {
        if (i == 1) {
            A00(readableArray, c0bo);
        } else if (i == 2) {
            if (readableArray == null || readableArray.size() != 1) {
                throw new C0QY("Illegal number of arguments for 'setPressed' command");
            }
            c0bo.setPressed(readableArray.getBoolean(0));
        }
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final Map getCommandsMap() {
        HashMap A0l = AnonymousClass000.A0l("hotspotUpdate", 1);
        A0l.put("setPressed", 2);
        return A0l;
    }

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "RCTView";
    }

    @ReactProp(name = "collapsable")
    public void setCollapsable(C0BO c0bo, boolean z) {
    }

    public static void A00(ReadableArray readableArray, C0BO c0bo) {
        if (readableArray == null || readableArray.size() != 2) {
            throw new C0QY("Illegal number of arguments for 'updateHotspot' command");
        }
        c0bo.drawableHotspotChanged(TypedValue.applyDimension(1, (float) readableArray.getDouble(0), C0C2.A01), C0C2.A02((float) readableArray.getDouble(1)));
    }

    @Override // com.facebook.react.uimanager.ViewManager
    /* renamed from: A03, reason: merged with bridge method [inline-methods] */
    public final void receiveCommand(ReadableArray readableArray, C0BO c0bo, String str) {
        if (!str.equals("setPressed")) {
            if (str.equals("hotspotUpdate")) {
                A00(readableArray, c0bo);
            }
        } else {
            if (readableArray == null || readableArray.size() != 1) {
                throw new C0QY("Illegal number of arguments for 'setPressed' command");
            }
            c0bo.setPressed(readableArray.getBoolean(0));
        }
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return new C0BO(c0od);
    }

    @Override // com.facebook.react.uimanager.BaseViewManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View prepareToRecycleView(C0OD c0od, View view) {
        C0BO c0bo = (C0BO) view;
        super.prepareToRecycleView(c0od, c0bo);
        c0bo.A06();
        return c0bo;
    }

    @ReactPropGroup(customType = "Color", names = {"borderColor", "borderLeftColor", "borderRightColor", "borderTopColor", "borderBottomColor", "borderStartColor", "borderEndColor"})
    public void setBorderColor(C0BO c0bo, int i, Integer num) {
        float f;
        float f2 = Float.NaN;
        if (num == null) {
            f = Float.NaN;
        } else {
            int intValue = num.intValue();
            f = 16777215 & intValue;
            f2 = intValue >>> 24;
        }
        c0bo.getOrCreateReactViewBackground().A0F(A00[i], f, f2);
    }

    @ReactProp(name = "focusable")
    public void setFocusable(final C0BO c0bo, boolean z) {
        if (z) {
            c0bo.setOnClickListener(new View.OnClickListener() { // from class: X.0fs
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    C0BO c0bo2 = c0bo;
                    Context context = c0bo2.getContext();
                    C03s A04 = UIManagerHelper.A04(c0bo2, (C06650ft) context);
                    if (A04 != null) {
                        A04.A2A(new C02630Mz(UIManagerHelper.A00(context), c0bo2.getId()));
                    }
                }
            });
            c0bo.setFocusable(true);
        } else {
            c0bo.setOnClickListener(null);
            c0bo.setClickable(false);
        }
    }

    @ReactProp(name = "nativeBackgroundAndroid")
    public void setNativeBackground(C0BO c0bo, ReadableMap readableMap) {
        c0bo.setTranslucentBackgroundDrawable(readableMap == null ? null : C05560dK.A00(c0bo.getContext(), readableMap));
    }

    @ReactProp(name = "nativeForegroundAndroid")
    public void setNativeForeground(C0BO c0bo, ReadableMap readableMap) {
        c0bo.setForeground(readableMap == null ? null : C05560dK.A00(c0bo.getContext(), readableMap));
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    public final /* bridge */ /* synthetic */ void setOpacity(View view, float f) {
        ((C0BO) view).setOpacityIfPossible(f);
    }

    @ReactProp(name = "hasTVPreferredFocus")
    public void setTVPreferredFocus(C0BO c0bo, boolean z) {
        if (z) {
            c0bo.setFocusable(true);
            c0bo.setFocusableInTouchMode(true);
            c0bo.requestFocus();
        }
    }

    public ReactViewManager() {
        setupViewRecycling();
    }

    @Override // com.facebook.react.uimanager.BaseViewManager
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final void setTransform(ReadableArray readableArray, C0BO c0bo) {
        super.setTransform(c0bo, readableArray);
        c0bo.A07();
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderRadius", "borderTopLeftRadius", "borderTopRightRadius", "borderBottomRightRadius", "borderBottomLeftRadius", "borderTopStartRadius", "borderTopEndRadius", "borderBottomStartRadius", "borderBottomEndRadius"})
    public void setBorderRadius(C0BO c0bo, int i, float f) {
        if (!C08220k6.A00(f) && f < BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
            f = Float.NaN;
        }
        if (!C08220k6.A00(f)) {
            f = C0C2.A01(f);
        }
        if (i == 0) {
            c0bo.setBorderRadius(f);
        } else {
            c0bo.getOrCreateReactViewBackground().A0D(f, i - 1);
        }
    }

    @ReactPropGroup(defaultFloat = Float.NaN, names = {"borderWidth", "borderLeftWidth", "borderRightWidth", "borderTopWidth", "borderBottomWidth", "borderStartWidth", "borderEndWidth"})
    public void setBorderWidth(C0BO c0bo, int i, float f) {
        if (!C08220k6.A00(f) && f < BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
            f = Float.NaN;
        }
        if (!C08220k6.A00(f)) {
            f = C0C2.A01(f);
        }
        c0bo.getOrCreateReactViewBackground().A0E(A00[i], f);
    }

    @ReactProp(name = "hitSlop")
    public void setHitSlop(C0BO c0bo, InterfaceC06370f4 interfaceC06370f4) {
        Rect rect;
        switch (interfaceC06370f4.A3v()) {
            case Null:
                rect = null;
                break;
            case Boolean:
            case String:
            default:
                throw new C0QY(AnonymousClass000.A0M(interfaceC06370f4.A3v(), AnonymousClass000.A0h("Invalid type for 'hitSlop' value ")));
            case Number:
                int A01 = (int) C0C2.A01((float) interfaceC06370f4.A1I());
                rect = new Rect(A01, A01, A01, A01);
                break;
            case Map:
                ReadableMap A1J = interfaceC06370f4.A1J();
                rect = new Rect(A1J.hasKey("left") ? (int) C0C2.A01((float) A1J.getDouble("left")) : 0, A1J.hasKey("top") ? (int) C0C2.A01((float) A1J.getDouble("top")) : 0, A1J.hasKey("right") ? (int) C0C2.A01((float) A1J.getDouble("right")) : 0, A1J.hasKey("bottom") ? (int) C0C2.A01((float) A1J.getDouble("bottom")) : 0);
                break;
        }
        c0bo.A02 = rect;
    }

    @ReactProp(name = "pointerEvents")
    public void setPointerEvents(C0BO c0bo, String str) {
        c0bo.A04 = C0A8.parsePointerEvents(str);
    }

    @ReactProp(defaultInt = -1, name = "nextFocusDown")
    public void nextFocusDown(C0BO c0bo, int i) {
        c0bo.setNextFocusDownId(i);
    }

    @ReactProp(defaultInt = -1, name = "nextFocusForward")
    public void nextFocusForward(C0BO c0bo, int i) {
        c0bo.setNextFocusForwardId(i);
    }

    @ReactProp(defaultInt = -1, name = "nextFocusLeft")
    public void nextFocusLeft(C0BO c0bo, int i) {
        c0bo.setNextFocusLeftId(i);
    }

    @ReactProp(defaultInt = -1, name = "nextFocusRight")
    public void nextFocusRight(C0BO c0bo, int i) {
        c0bo.setNextFocusRightId(i);
    }

    @ReactProp(defaultInt = -1, name = "nextFocusUp")
    public void nextFocusUp(C0BO c0bo, int i) {
        c0bo.setNextFocusUpId(i);
    }

    @ReactProp(name = "accessible")
    public void setAccessible(C0BO c0bo, boolean z) {
        c0bo.setFocusable(z);
    }

    @ReactProp(name = "backfaceVisibility")
    public void setBackfaceVisibility(C0BO c0bo, String str) {
        c0bo.setBackfaceVisibility(str);
    }

    @ReactProp(name = "borderStyle")
    public void setBorderStyle(C0BO c0bo, String str) {
        c0bo.setBorderStyle(str);
    }

    @ReactProp(name = "needsOffscreenAlphaCompositing")
    public void setNeedsOffscreenAlphaCompositing(C0BO c0bo, boolean z) {
        c0bo.A06 = z;
    }

    @ReactProp(name = "overflow")
    public void setOverflow(C0BO c0bo, String str) {
        c0bo.setOverflow(str);
    }
}
