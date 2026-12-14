package com.facebook.react.uimanager;

import X.AnonymousClass000;
import X.C00p;
import X.C01860Id;
import X.C08E;
import X.C08V;
import X.C08X;
import X.C0A3;
import X.C0BB;
import X.C0C2;
import X.C0DI;
import X.C0GF;
import X.C0OD;
import X.EnumC001702i;
import X.InterfaceC06370f4;
import android.content.Context;
import android.text.TextUtils;
import android.util.TypedValue;
import android.view.View;
import android.view.ViewParent;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableMapKeySetIterator;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.oculus.fitnesstracker.R;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogHeroSpace;
import java.lang.reflect.Array;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class BaseViewManager extends ViewManager {
    public static final int PERSPECTIVE_ARRAY_INVERTED_CAMERA_DISTANCE_INDEX = 2;
    public static final String STATE_BUSY = "busy";
    public static final String STATE_CHECKED = "checked";
    public static final String STATE_EXPANDED = "expanded";
    public static final String STATE_MIXED = "mixed";
    public static final Map sStateDescription;
    public static final float CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER = (float) Math.sqrt(5.0d);
    public static C0BB sMatrixDecompositionContext = new C0BB();
    public static double[] sTransformDecompositionArray = new double[16];

    public static double A02(double[] dArr) {
        double d = dArr[0];
        double d2 = dArr[1];
        double d3 = dArr[2];
        double d4 = dArr[3];
        double d5 = dArr[4];
        double d6 = dArr[5];
        double d7 = dArr[6];
        double d8 = dArr[7];
        double d9 = dArr[8];
        double d10 = dArr[9];
        double d11 = dArr[10];
        double d12 = dArr[11];
        double d13 = dArr[12];
        double d14 = dArr[13];
        double d15 = dArr[14];
        double d16 = dArr[15];
        double d17 = d4 * d7;
        double d18 = d3 * d8;
        double d19 = d4 * d6;
        double d20 = d2 * d8;
        double d21 = d3 * d6;
        double d22 = d2 * d7;
        double d23 = d4 * d5;
        double d24 = d8 * d;
        double d25 = d3 * d5;
        double d26 = d7 * d;
        double d27 = d2 * d5;
        double d28 = d * d6;
        return ((((((((((((((((((((((((d17 * d10) * d13) - ((d18 * d10) * d13)) - ((d19 * d11) * d13)) + ((d20 * d11) * d13)) + ((d21 * d12) * d13)) - ((d22 * d12) * d13)) - ((d17 * d9) * d14)) + ((d18 * d9) * d14)) + ((d23 * d11) * d14)) - ((d24 * d11) * d14)) - ((d25 * d12) * d14)) + ((d26 * d12) * d14)) + ((d19 * d9) * d15)) - ((d20 * d9) * d15)) - ((d23 * d10) * d15)) + ((d24 * d10) * d15)) + ((d27 * d12) * d15)) - ((d12 * d28) * d15)) - ((d21 * d9) * d16)) + ((d22 * d9) * d16)) + ((d25 * d10) * d16)) - ((d26 * d10) * d16)) - ((d27 * d11) * d16)) + (d28 * d11 * d16);
    }

    public static void resetTransformProperty(View view) {
        view.setTranslationX(TypedValue.applyDimension(1, CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, C0C2.A01));
        view.setTranslationY(C0C2.A02(CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER));
        view.setRotation(CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        view.setRotationX(CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        view.setRotationY(CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        view.setScaleX(1.0f);
        view.setScaleY(1.0f);
        view.setCameraDistance(CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public View prepareToRecycleView(C0OD c0od, View view) {
        view.setTag(null);
        view.setTag(R.id.pointer_events, null);
        view.setTag(R.id.react_test_id, null);
        view.setTag(R.id.view_tag_native_id, null);
        view.setTag(R.id.labelled_by, null);
        view.setTag(R.id.accessibility_label, null);
        view.setTag(R.id.accessibility_hint, null);
        view.setTag(R.id.accessibility_role, null);
        view.setTag(R.id.accessibility_state, null);
        view.setTag(R.id.accessibility_actions, null);
        view.setTag(R.id.accessibility_value, null);
        view.setTag(R.id.accessibility_state_expanded, null);
        setTransform(view, null);
        view.resetPivot();
        view.setTop(0);
        view.setBottom(0);
        view.setLeft(0);
        view.setRight(0);
        view.setElevation(CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        view.setAnimationMatrix(null);
        view.setOutlineAmbientShadowColor(-16777216);
        view.setOutlineSpotShadowColor(-16777216);
        view.setNextFocusDownId(-1);
        view.setNextFocusForwardId(-1);
        view.setNextFocusRightId(-1);
        view.setNextFocusUpId(-1);
        view.setFocusable(false);
        view.setFocusableInTouchMode(false);
        view.setElevation(CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        view.setAlpha(1.0f);
        setPadding(view, 0, 0, 0, 0);
        view.setForeground(null);
        return view;
    }

    @ReactProp(name = "onMoveShouldSetResponder")
    public void setMoveShouldSetResponder(View view, boolean z) {
    }

    @ReactProp(name = "onMoveShouldSetResponderCapture")
    public void setMoveShouldSetResponderCapture(View view, boolean z) {
    }

    @ReactProp(name = "renderToHardwareTextureAndroid")
    public void setRenderToHardwareTexture(View view, boolean z) {
        view.setLayerType(z ? 2 : 0, null);
    }

    @ReactProp(name = "onResponderEnd")
    public void setResponderEnd(View view, boolean z) {
    }

    @ReactProp(name = "onResponderGrant")
    public void setResponderGrant(View view, boolean z) {
    }

    @ReactProp(name = "onResponderMove")
    public void setResponderMove(View view, boolean z) {
    }

    @ReactProp(name = "onResponderReject")
    public void setResponderReject(View view, boolean z) {
    }

    @ReactProp(name = "onResponderRelease")
    public void setResponderRelease(View view, boolean z) {
    }

    @ReactProp(name = "onResponderStart")
    public void setResponderStart(View view, boolean z) {
    }

    @ReactProp(name = "onResponderTerminate")
    public void setResponderTerminate(View view, boolean z) {
    }

    @ReactProp(name = "onResponderTerminationRequest")
    public void setResponderTerminationRequest(View view, boolean z) {
    }

    @ReactProp(name = "onShouldBlockNativeResponder")
    public void setShouldBlockNativeResponder(View view, boolean z) {
    }

    @ReactProp(name = "onStartShouldSetResponder")
    public void setStartShouldSetResponder(View view, boolean z) {
    }

    @ReactProp(name = "onStartShouldSetResponderCapture")
    public void setStartShouldSetResponderCapture(View view, boolean z) {
    }

    @ReactProp(name = "onTouchCancel")
    public void setTouchCancel(View view, boolean z) {
    }

    @ReactProp(name = "onTouchEnd")
    public void setTouchEnd(View view, boolean z) {
    }

    @ReactProp(name = "onTouchMove")
    public void setTouchMove(View view, boolean z) {
    }

    @ReactProp(name = "onTouchStart")
    public void setTouchStart(View view, boolean z) {
    }

    static {
        HashMap A0j = AnonymousClass000.A0j();
        sStateDescription = A0j;
        A0j.put(STATE_BUSY, Integer.valueOf(R.string.state_busy_description));
        A0j.put(STATE_EXPANDED, Integer.valueOf(R.string.state_expanded_description));
        A0j.put("collapsed", Integer.valueOf(R.string.state_collapsed_description));
    }

    public static double[] A05(double[] dArr, double[] dArr2, double d) {
        return new double[]{(dArr[0] * 1.0d) + (dArr2[0] * d), (dArr[1] * 1.0d) + (dArr2[1] * d), (1.0d * dArr[2]) + (d * dArr2[2])};
    }

    @ReactProp(name = "accessibilityActions")
    public void setAccessibilityActions(View view, ReadableArray readableArray) {
        if (readableArray != null) {
            view.setTag(R.id.accessibility_actions, readableArray);
        }
    }

    @ReactProp(name = "accessibilityLiveRegion")
    public void setAccessibilityLiveRegion(View view, String str) {
        int i;
        if (str == null || str.equals("none")) {
            i = 0;
        } else if (str.equals("polite")) {
            i = 1;
        } else if (!str.equals("assertive")) {
            return;
        } else {
            i = 2;
        }
        view.setAccessibilityLiveRegion(i);
    }

    @ReactProp(name = "accessibilityRole")
    public void setAccessibilityRole(View view, String str) {
        if (str != null) {
            view.setTag(R.id.accessibility_role, C0A3.fromValue(str));
        }
    }

    @ReactProp(name = "accessibilityValue")
    public void setAccessibilityValue(View view, ReadableMap readableMap) {
        if (readableMap != null) {
            view.setTag(R.id.accessibility_value, readableMap);
            if (readableMap.hasKey("text")) {
                updateViewContentDescription(view);
            }
        }
    }

    public void setBorderBottomLeftRadius(View view, float f) {
        logUnsupportedPropertyWarning("borderBottomLeftRadius");
    }

    public void setBorderBottomRightRadius(View view, float f) {
        logUnsupportedPropertyWarning("borderBottomRightRadius");
    }

    public void setBorderRadius(View view, float f) {
        logUnsupportedPropertyWarning("borderRadius");
    }

    public void setBorderTopLeftRadius(View view, float f) {
        logUnsupportedPropertyWarning("borderTopLeftRadius");
    }

    public void setBorderTopRightRadius(View view, float f) {
        logUnsupportedPropertyWarning("borderTopRightRadius");
    }

    @ReactProp(name = "importantForAccessibility")
    public void setImportantForAccessibility(View view, String str) {
        int i;
        if (str == null || str.equals("auto")) {
            i = 0;
        } else if (str.equals("yes")) {
            i = 1;
        } else if (str.equals("no")) {
            i = 2;
        } else if (!str.equals("no-hide-descendants")) {
            return;
        } else {
            i = 4;
        }
        view.setImportantForAccessibility(i);
    }

    @ReactProp(name = "onPointerEnter")
    public void setPointerEnter(View view, boolean z) {
        setPointerEventsFlag(view, EnumC001702i.ENTER, z);
    }

    @ReactProp(name = "onPointerEnterCapture")
    public void setPointerEnterCapture(View view, boolean z) {
        setPointerEventsFlag(view, EnumC001702i.ENTER_CAPTURE, z);
    }

    @ReactProp(name = "onPointerLeave")
    public void setPointerLeave(View view, boolean z) {
        setPointerEventsFlag(view, EnumC001702i.LEAVE, z);
    }

    @ReactProp(name = "onPointerLeaveCapture")
    public void setPointerLeaveCapture(View view, boolean z) {
        setPointerEventsFlag(view, EnumC001702i.LEAVE_CAPTURE, z);
    }

    @ReactProp(name = "onPointerMove")
    public void setPointerMove(View view, boolean z) {
        setPointerEventsFlag(view, EnumC001702i.MOVE, z);
    }

    @ReactProp(name = "onPointerMoveCapture")
    public void setPointerMoveCapture(View view, boolean z) {
        setPointerEventsFlag(view, EnumC001702i.MOVE_CAPTURE, z);
    }

    @ReactProp(name = "onPointerOut")
    public void setPointerOut(View view, boolean z) {
        setPointerEventsFlag(view, EnumC001702i.OUT, z);
    }

    @ReactProp(name = "onPointerOutCapture")
    public void setPointerOutCapture(View view, boolean z) {
        setPointerEventsFlag(view, EnumC001702i.OUT_CAPTURE, z);
    }

    @ReactProp(name = "onPointerOver")
    public void setPointerOver(View view, boolean z) {
        setPointerEventsFlag(view, EnumC001702i.OVER, z);
    }

    @ReactProp(name = "onPointerOverCapture")
    public void setPointerOverCapture(View view, boolean z) {
        setPointerEventsFlag(view, EnumC001702i.OVER_CAPTURE, z);
    }

    @ReactProp(name = "transform")
    public void setTransform(View view, ReadableArray readableArray) {
        if (readableArray == null) {
            resetTransformProperty(view);
        } else {
            setTransformProperty(view, readableArray);
        }
    }

    @ReactProp(name = "accessibilityState")
    public void setViewState(View view, ReadableMap readableMap) {
        if (readableMap != null) {
            if (readableMap.hasKey(STATE_EXPANDED)) {
                view.setTag(R.id.accessibility_state_expanded, Boolean.valueOf(readableMap.getBoolean(STATE_EXPANDED)));
            }
            if (readableMap.hasKey("selected")) {
                boolean isSelected = view.isSelected();
                boolean z = readableMap.getBoolean("selected");
                view.setSelected(z);
                if (view.isAccessibilityFocused() && isSelected && !z) {
                    view.announceForAccessibility(view.getContext().getString(R.string.state_unselected_description));
                }
            } else {
                view.setSelected(false);
            }
            view.setTag(R.id.accessibility_state, readableMap);
            if (readableMap.hasKey(DialogButtonText.DIALOG_BUTTON_DISABLED_KEY) && !readableMap.getBoolean(DialogButtonText.DIALOG_BUTTON_DISABLED_KEY)) {
                view.setEnabled(true);
            }
            ReadableMapKeySetIterator keySetIterator = readableMap.keySetIterator();
            while (keySetIterator.A4J()) {
                String A57 = keySetIterator.A57();
                if (A57.equals(STATE_BUSY) || A57.equals(STATE_EXPANDED) || (A57.equals(STATE_CHECKED) && readableMap.getType(STATE_CHECKED) == ReadableType.String)) {
                    updateViewContentDescription(view);
                    return;
                } else if (view.isAccessibilityFocused()) {
                    view.sendAccessibilityEvent(1);
                }
            }
        }
    }

    public static boolean A03(double d) {
        return !Double.isNaN(d) && Math.abs(d) < 1.0E-5d;
    }

    public static double[] A04(double[] dArr, double d) {
        if (A03(d)) {
            double d2 = dArr[0];
            double d3 = dArr[1];
            double d4 = (d2 * d2) + (d3 * d3);
            double d5 = dArr[2];
            d = Math.sqrt(d4 + (d5 * d5));
        }
        double d6 = 1.0d / d;
        return new double[]{dArr[0] * d6, dArr[1] * d6, dArr[2] * d6};
    }

    private void logUnsupportedPropertyWarning(String str) {
        C0GF.A09("ReactNative", "%s doesn't support property '%s'", getName(), str);
    }

    public static float sanitizeFloatPropertyValue(float f) {
        if (f >= -3.4028235E38f && f <= Float.MAX_VALUE) {
            return f;
        }
        if (f < -3.4028235E38f || f == Float.NEGATIVE_INFINITY) {
            return -3.4028235E38f;
        }
        if (f > Float.MAX_VALUE || f == Float.POSITIVE_INFINITY) {
            return Float.MAX_VALUE;
        }
        if (Float.isNaN(f)) {
            return CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        }
        StringBuilder A0h = AnonymousClass000.A0h("Invalid float property value: ");
        A0h.append(f);
        throw AnonymousClass000.A0G(A0h.toString());
    }

    public static void setPointerEventsFlag(View view, EnumC001702i enumC001702i, boolean z) {
        Number number = (Number) view.getTag(R.id.pointer_events);
        int intValue = number != null ? number.intValue() : 0;
        int ordinal = 1 << enumC001702i.ordinal();
        int i = ordinal | intValue;
        if (!z) {
            i = (ordinal ^ (-1)) & intValue;
        }
        view.setTag(R.id.pointer_events, Integer.valueOf(i));
    }

    private void updateViewAccessibility(View view) {
        boolean isFocusable = view.isFocusable();
        int importantForAccessibility = view.getImportantForAccessibility();
        if (C08V.A00(view) == null) {
            if (view.getTag(R.id.accessibility_role) == null && view.getTag(R.id.accessibility_state) == null && view.getTag(R.id.accessibility_actions) == null && view.getTag(R.id.react_test_id) == null && view.getTag(R.id.accessibility_collection_item) == null && view.getTag(R.id.accessibility_links) == null) {
                return;
            }
            C08V.A07(view, new C0DI(view, importantForAccessibility, isFocusable));
        }
    }

    private void updateViewContentDescription(View view) {
        InterfaceC06370f4 dynamic;
        Context context;
        int i;
        Object tag = view.getTag(R.id.accessibility_label);
        ReadableMap readableMap = (ReadableMap) view.getTag(R.id.accessibility_state);
        ArrayList A0i = AnonymousClass000.A0i();
        ReadableMap readableMap2 = (ReadableMap) view.getTag(R.id.accessibility_value);
        if (tag != null) {
            A0i.add(tag);
        }
        if (readableMap != null) {
            ReadableMapKeySetIterator keySetIterator = readableMap.keySetIterator();
            while (keySetIterator.A4J()) {
                String A57 = keySetIterator.A57();
                InterfaceC06370f4 dynamic2 = readableMap.getDynamic(A57);
                if (A57.equals(STATE_CHECKED) && dynamic2.A3v() == ReadableType.String && dynamic2.A1L().equals(STATE_MIXED)) {
                    context = view.getContext();
                    i = R.string.state_mixed_description;
                } else if (A57.equals(STATE_BUSY) && dynamic2.A3v() == ReadableType.Boolean && dynamic2.A1H()) {
                    context = view.getContext();
                    i = R.string.state_busy_description;
                }
                A0i.add(context.getString(i));
            }
        }
        if (readableMap2 != null && readableMap2.hasKey("text") && (dynamic = readableMap2.getDynamic("text")) != null && dynamic.A3v() == ReadableType.String) {
            A0i.add(dynamic.A1L());
        }
        if (A0i.size() > 0) {
            view.setContentDescription(TextUtils.join(", ", A0i));
        }
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public Map getExportedCustomBubblingEventTypeConstants() {
        HashMap A0j = AnonymousClass000.A0j();
        HashMap A0j2 = AnonymousClass000.A0j();
        HashMap A0l = AnonymousClass000.A0l("bubbled", "onPointerCancel");
        A0l.put("captured", "onPointerCancelCapture");
        A0j2.put("topPointerCancel", AnonymousClass000.A0l("phasedRegistrationNames", A0l));
        A0j2.put("topPointerDown", AnonymousClass000.A0k("onPointerDown", "onPointerDownCapture"));
        HashMap A0l2 = AnonymousClass000.A0l("bubbled", "onPointerEnter");
        A0l2.put("captured", "onPointerEnterCapture");
        A0l2.put("skipBubbling", true);
        A0j2.put("topPointerEnter", AnonymousClass000.A0l("phasedRegistrationNames", A0l2));
        HashMap A0l3 = AnonymousClass000.A0l("bubbled", "onPointerLeave");
        A0l3.put("captured", "onPointerLeaveCapture");
        A0l3.put("skipBubbling", true);
        A0j2.put("topPointerLeave", AnonymousClass000.A0l("phasedRegistrationNames", A0l3));
        A0j2.put("topPointerMove", AnonymousClass000.A0k("onPointerMove", "onPointerMoveCapture"));
        A0j2.put("topPointerUp", AnonymousClass000.A0k("onPointerUp", "onPointerUpCapture"));
        A0j2.put("topPointerOut", AnonymousClass000.A0k("onPointerOut", "onPointerOutCapture"));
        A0j2.put("topPointerOver", AnonymousClass000.A0k("onPointerOver", "onPointerOverCapture"));
        A0j.putAll(A0j2);
        return A0j;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public Map getExportedCustomDirectEventTypeConstants() {
        HashMap A0j = AnonymousClass000.A0j();
        HashMap A0j2 = AnonymousClass000.A0j();
        A0j2.put("topAccessibilityAction", AnonymousClass000.A0l("registrationName", "onAccessibilityAction"));
        A0j.putAll(A0j2);
        return A0j;
    }

    @ReactProp(name = "accessibilityCollection")
    public void setAccessibilityCollection(View view, ReadableMap readableMap) {
        view.setTag(R.id.accessibility_collection, readableMap);
    }

    @ReactProp(name = "accessibilityCollectionItem")
    public void setAccessibilityCollectionItem(View view, ReadableMap readableMap) {
        view.setTag(R.id.accessibility_collection_item, readableMap);
    }

    @ReactProp(name = "accessibilityHint")
    public void setAccessibilityHint(View view, String str) {
        view.setTag(R.id.accessibility_hint, str);
        updateViewContentDescription(view);
    }

    @ReactProp(name = "accessibilityLabel")
    public void setAccessibilityLabel(View view, String str) {
        view.setTag(R.id.accessibility_label, str);
        updateViewContentDescription(view);
    }

    @ReactProp(name = "accessibilityLabelledBy")
    public void setAccessibilityLabelledBy(View view, InterfaceC06370f4 interfaceC06370f4) {
        int i;
        String string;
        if (interfaceC06370f4.A4k()) {
            return;
        }
        if (interfaceC06370f4.A3v() == ReadableType.String) {
            i = R.id.labelled_by;
            string = interfaceC06370f4.A1L();
        } else {
            if (interfaceC06370f4.A3v() != ReadableType.Array) {
                return;
            }
            i = R.id.labelled_by;
            string = interfaceC06370f4.A1G().getString(0);
        }
        view.setTag(i, string);
    }

    @ReactProp(name = "elevation")
    public void setElevation(View view, float f) {
        view.setElevation(C0C2.A01(f));
    }

    @ReactProp(name = "nativeID")
    public void setNativeId(View view, String str) {
        String str2;
        view.setTag(R.id.view_tag_native_id, str);
        Object tag = view.getTag(R.id.view_tag_native_id);
        if (!(tag instanceof String) || tag == null) {
            return;
        }
        Iterator it = C00p.A00.iterator();
        if (!it.hasNext()) {
            Iterator A0o = AnonymousClass000.A0o(C00p.A01);
            while (A0o.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0o);
                Set set = (Set) A0p.getValue();
                if (set != null && set.contains(tag)) {
                    A0p.getKey();
                    str2 = "onViewFound";
                }
            }
            return;
        }
        it.next();
        str2 = "getNativeId";
        throw AnonymousClass000.A0I(str2);
    }

    @ReactProp(customType = "Color", defaultInt = -16777216, name = "shadowColor")
    public void setShadowColor(View view, int i) {
        view.setOutlineAmbientShadowColor(i);
        view.setOutlineSpotShadowColor(i);
    }

    @ReactProp(name = "testID")
    public void setTestId(View view, String str) {
        view.setTag(R.id.react_test_id, str);
        view.setTag(str);
    }

    @ReactProp(defaultFloat = CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, name = "translateX")
    @Deprecated
    public void setTranslateX(View view, float f) {
        view.setTranslationX(C0C2.A01(f));
    }

    @ReactProp(defaultFloat = CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, name = "translateY")
    @Deprecated
    public void setTranslateY(View view, float f) {
        view.setTranslationY(C0C2.A01(f));
    }

    @ReactProp(name = "zIndex")
    public void setZIndex(View view, float f) {
        ViewGroupManager.setViewZIndex(view, Math.round(f));
        ViewParent parent = view.getParent();
        if (parent instanceof C08X) {
            ((C08X) parent).A8E();
        }
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public void onAfterUpdateTransaction(View view) {
        updateViewAccessibility(view);
    }

    @ReactProp(customType = "Color", defaultInt = 0, name = DialogHeroSpace.DIALOG_HERO_BACKGROUND_COLOR_KEY)
    public void setBackgroundColor(View view, int i) {
        view.setBackgroundColor(i);
    }

    @ReactProp(defaultFloat = 1.0f, name = "opacity")
    public void setOpacity(View view, float f) {
        view.setAlpha(f);
    }

    @ReactProp(name = "rotation")
    @Deprecated
    public void setRotation(View view, float f) {
        view.setRotation(f);
    }

    @ReactProp(defaultFloat = 1.0f, name = "scaleX")
    @Deprecated
    public void setScaleX(View view, float f) {
        view.setScaleX(f);
    }

    @ReactProp(defaultFloat = 1.0f, name = "scaleY")
    @Deprecated
    public void setScaleY(View view, float f) {
        view.setScaleY(f);
    }

    public static void setTransformProperty(View view, ReadableArray readableArray) {
        C0BB c0bb = sMatrixDecompositionContext;
        double[] dArr = c0bb.A00;
        for (int i = 0; i < dArr.length; i++) {
            dArr[i] = 0.0d;
        }
        double[] dArr2 = c0bb.A02;
        for (int i2 = 0; i2 < dArr2.length; i2++) {
            dArr2[i2] = 0.0d;
        }
        double[] dArr3 = c0bb.A03;
        for (int i3 = 0; i3 < dArr3.length; i3++) {
            dArr3[i3] = 0.0d;
        }
        double[] dArr4 = c0bb.A04;
        for (int i4 = 0; i4 < dArr4.length; i4++) {
            dArr4[i4] = 0.0d;
        }
        double[] dArr5 = c0bb.A01;
        for (int i5 = 0; i5 < dArr5.length; i5++) {
            dArr5[i5] = 0.0d;
        }
        C08E.A01(readableArray, sTransformDecompositionArray);
        double[] dArr6 = sTransformDecompositionArray;
        C0BB c0bb2 = sMatrixDecompositionContext;
        C01860Id.A04(AnonymousClass000.A1S(dArr6.length, 16));
        double[] dArr7 = c0bb2.A00;
        double[] dArr8 = c0bb2.A02;
        double[] dArr9 = c0bb2.A03;
        double[] dArr10 = c0bb2.A04;
        double[] dArr11 = c0bb2.A01;
        if (!A03(dArr6[15])) {
            double[][] dArr12 = (double[][]) Array.newInstance((Class<?>) double.class, 4, 4);
            double[] dArr13 = new double[16];
            for (int i6 = 0; i6 < 4; i6++) {
                int i7 = 0;
                do {
                    int i8 = (i6 << 2) + i7;
                    double d = dArr6[i8] / dArr6[15];
                    dArr12[i6][i7] = d;
                    if (i7 == 3) {
                        d = 0.0d;
                    }
                    dArr13[i8] = d;
                    i7++;
                } while (i7 < 4);
            }
            dArr13[15] = 1.0d;
            if (!A03(A02(dArr13))) {
                double d2 = dArr12[0][3];
                if (A03(d2) && A03(dArr12[1][3]) && A03(dArr12[2][3])) {
                    dArr7[2] = 0.0d;
                    dArr7[1] = 0.0d;
                    dArr7[0] = 0.0d;
                    dArr7[3] = 1.0d;
                } else {
                    double[] dArr14 = {d2, dArr12[1][3], dArr12[2][3], dArr12[3][3]};
                    double A02 = A02(dArr13);
                    if (!A03(A02)) {
                        double d3 = dArr13[0];
                        double d4 = dArr13[1];
                        double d5 = dArr13[2];
                        double d6 = dArr13[3];
                        double d7 = dArr13[4];
                        double d8 = dArr13[5];
                        double d9 = dArr13[6];
                        double d10 = dArr13[7];
                        double d11 = dArr13[8];
                        double d12 = dArr13[9];
                        double d13 = dArr13[10];
                        double d14 = dArr13[11];
                        double d15 = dArr13[12];
                        double d16 = dArr13[13];
                        double d17 = dArr13[14];
                        double d18 = dArr13[15];
                        double d19 = d9 * d14;
                        double d20 = d10 * d13;
                        double d21 = d10 * d12;
                        double d22 = d8 * d14;
                        double d23 = d9 * d12;
                        double d24 = d8 * d13;
                        double d25 = d6 * d13;
                        double d26 = d5 * d14;
                        double d27 = d6 * d12;
                        double d28 = d4 * d14;
                        double d29 = d5 * d12;
                        double d30 = d4 * d13;
                        double d31 = d5 * d10;
                        double d32 = d6 * d9;
                        double d33 = d6 * d8;
                        double d34 = d4 * d10;
                        double d35 = d5 * d8;
                        double d36 = d4 * d9;
                        double d37 = d10 * d11;
                        double d38 = ((d20 * d15) - (d19 * d15)) - (d37 * d17);
                        double d39 = d7 * d14;
                        double d40 = d9 * d11;
                        double d41 = d7 * d13;
                        double d42 = d6 * d11;
                        double d43 = ((d26 * d15) - (d25 * d15)) + (d42 * d17);
                        double d44 = d3 * d14;
                        double d45 = d5 * d11;
                        double d46 = d3 * d13;
                        double d47 = d6 * d7;
                        double d48 = d10 * d3;
                        double d49 = d5 * d7;
                        double d50 = d9 * d3;
                        double d51 = (((d22 * d15) - (d21 * d15)) + (d37 * d16)) - (d39 * d16);
                        double d52 = d8 * d11;
                        double d53 = d7 * d12;
                        double d54 = (((d27 * d15) - (d28 * d15)) - (d42 * d16)) + (d44 * d16);
                        double d55 = d4 * d11;
                        double d56 = d3 * d12;
                        double d57 = d4 * d7;
                        double d58 = d3 * d8;
                        dArr13 = new double[]{((((((d19 * d16) - (d20 * d16)) + (d21 * d17)) - (d22 * d17)) - (d23 * d18)) + (d24 * d18)) / A02, ((((((d25 * d16) - (d26 * d16)) - (d27 * d17)) + (d28 * d17)) + (d29 * d18)) - (d30 * d18)) / A02, ((((((d31 * d16) - (d32 * d16)) + (d33 * d17)) - (d34 * d17)) - (d35 * d18)) + (d36 * d18)) / A02, ((((((d32 * d12) - (d31 * d12)) - (d33 * d13)) + (d34 * d13)) + (d35 * d14)) - (d36 * d14)) / A02, (((d38 + (d39 * d17)) + (d40 * d18)) - (d41 * d18)) / A02, (((d43 - (d44 * d17)) - (d45 * d18)) + (d46 * d18)) / A02, ((((((d32 * d15) - (d31 * d15)) - (d47 * d17)) + (d48 * d17)) + (d49 * d18)) - (d50 * d18)) / A02, ((((((d31 * d11) - (d32 * d11)) + (d47 * d13)) - (d48 * d13)) - (d49 * d14)) + (d50 * d14)) / A02, ((d51 - (d52 * d18)) + (d53 * d18)) / A02, ((d54 + (d55 * d18)) - (d56 * d18)) / A02, ((((((d34 * d15) - (d33 * d15)) + (d47 * d16)) - (d48 * d16)) - (d57 * d18)) + (d18 * d58)) / A02, ((((((d33 * d11) - (d34 * d11)) - (d47 * d12)) + (d48 * d12)) + (d57 * d14)) - (d14 * d58)) / A02, ((((((d23 * d15) - (d24 * d15)) - (d40 * d16)) + (d41 * d16)) + (d52 * d17)) - (d53 * d17)) / A02, ((((((d30 * d15) - (d29 * d15)) + (d45 * d16)) - (d46 * d16)) - (d55 * d17)) + (d56 * d17)) / A02, ((((((d35 * d15) - (d15 * d36)) - (d49 * d16)) + (d16 * d50)) + (d57 * d17)) - (d17 * d58)) / A02, ((((((d36 * d11) - (d35 * d11)) + (d49 * d12)) - (d50 * d12)) - (d57 * d13)) + (d58 * d13)) / A02};
                    }
                    double[] dArr15 = {dArr13[0], dArr13[4], dArr13[8], dArr13[12], dArr13[1], dArr13[5], dArr13[9], dArr13[13], dArr13[2], dArr13[6], dArr13[10], dArr13[14], dArr13[3], dArr13[7], dArr13[11], dArr13[15]};
                    double d59 = dArr14[0];
                    double d60 = dArr14[1];
                    double d61 = dArr14[2];
                    double d62 = dArr14[3];
                    dArr7[0] = (dArr15[0] * d59) + (dArr15[4] * d60) + (dArr15[8] * d61) + (dArr15[12] * d62);
                    dArr7[1] = (dArr15[1] * d59) + (dArr15[5] * d60) + (dArr15[9] * d61) + (dArr15[13] * d62);
                    dArr7[2] = (dArr15[2] * d59) + (dArr15[6] * d60) + (dArr15[10] * d61) + (dArr15[14] * d62);
                    dArr7[3] = (d59 * dArr15[3]) + (d60 * dArr15[7]) + (d61 * dArr15[11]) + (d62 * dArr15[15]);
                }
                int i9 = 0;
                do {
                    dArr10[i9] = dArr12[3][i9];
                    i9++;
                } while (i9 < 3);
                double[][] dArr16 = (double[][]) Array.newInstance((Class<?>) double.class, 3, 3);
                int i10 = 0;
                do {
                    double[] dArr17 = dArr16[i10];
                    double[] dArr18 = dArr12[i10];
                    dArr17[0] = dArr18[0];
                    dArr17[1] = dArr18[1];
                    dArr17[2] = dArr18[2];
                    i10++;
                } while (i10 < 3);
                double[] dArr19 = dArr16[0];
                double A06 = ViewManager.A06(dArr19);
                dArr8[0] = A06;
                dArr16[0] = A04(dArr19, A06);
                double[] dArr20 = dArr16[0];
                double[] dArr21 = dArr16[1];
                double A07 = ViewManager.A07(dArr20, dArr21);
                dArr9[0] = A07;
                dArr16[1] = A05(dArr21, dArr20, -A07);
                double[] dArr22 = dArr16[1];
                double A062 = ViewManager.A06(dArr22);
                dArr8[1] = A062;
                dArr16[1] = A04(dArr22, A062);
                dArr9[0] = dArr9[0] / dArr8[1];
                double[] dArr23 = dArr16[0];
                double[] dArr24 = dArr16[2];
                double A072 = ViewManager.A07(dArr23, dArr24);
                dArr9[1] = A072;
                dArr16[2] = A05(dArr24, dArr23, -A072);
                double[] dArr25 = dArr16[1];
                double[] dArr26 = dArr16[2];
                double A073 = ViewManager.A07(dArr25, dArr26);
                dArr9[2] = A073;
                dArr16[2] = A05(dArr26, dArr25, -A073);
                double[] dArr27 = dArr16[2];
                double A063 = ViewManager.A06(dArr27);
                dArr8[2] = A063;
                dArr16[2] = A04(dArr27, A063);
                dArr9[1] = dArr9[1] / dArr8[2];
                dArr9[2] = dArr9[2] / dArr8[2];
                double[] dArr28 = dArr16[1];
                double[] dArr29 = dArr16[2];
                double d63 = (dArr28[0] * dArr29[1]) - (dArr28[1] * dArr29[0]);
                double[] dArr30 = {(dArr28[1] * dArr29[2]) - (dArr28[2] * dArr29[1]), (dArr28[2] * dArr29[0]) - (dArr28[0] * dArr29[2]), d63};
                double[] dArr31 = dArr16[0];
                if ((dArr31[0] * dArr30[0]) + (dArr31[1] * dArr30[1]) + (dArr31[2] * d63) < 0.0d) {
                    int i11 = 0;
                    do {
                        dArr8[i11] = dArr8[i11] * (-1.0d);
                        double[] dArr32 = dArr16[i11];
                        dArr32[0] = dArr32[0] * (-1.0d);
                        dArr32[1] = dArr32[1] * (-1.0d);
                        dArr32[2] = dArr32[2] * (-1.0d);
                        i11++;
                    } while (i11 < 3);
                }
                ViewManager.A0B(dArr11, (-Math.atan2(dArr29[1], dArr29[2])) * 57.29577951308232d, 0);
                double d64 = -dArr29[0];
                double d65 = dArr29[1];
                double d66 = dArr29[2];
                ViewManager.A0B(dArr11, (-Math.atan2(d64, Math.sqrt((d65 * d65) + (d66 * d66)))) * 57.29577951308232d, 1);
                ViewManager.A0B(dArr11, (-Math.atan2(dArr28[0], dArr31[0])) * 57.29577951308232d, 2);
            }
        }
        view.setTranslationX(C0C2.A02(sanitizeFloatPropertyValue((float) sMatrixDecompositionContext.A04[0])));
        view.setTranslationY(C0C2.A02(sanitizeFloatPropertyValue((float) sMatrixDecompositionContext.A04[1])));
        view.setRotation(sanitizeFloatPropertyValue((float) sMatrixDecompositionContext.A01[2]));
        view.setRotationX(sanitizeFloatPropertyValue((float) sMatrixDecompositionContext.A01[0]));
        view.setRotationY(sanitizeFloatPropertyValue((float) sMatrixDecompositionContext.A01[1]));
        view.setScaleX(sanitizeFloatPropertyValue((float) sMatrixDecompositionContext.A02[0]));
        view.setScaleY(sanitizeFloatPropertyValue((float) sMatrixDecompositionContext.A02[1]));
        double[] dArr33 = sMatrixDecompositionContext.A00;
        if (dArr33.length > 2) {
            float f = (float) dArr33[2];
            if (f == CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                f = 7.8125E-4f;
            }
            float f2 = (-1.0f) / f;
            float f3 = C0C2.A00.density;
            view.setCameraDistance(sanitizeFloatPropertyValue(f3 * f3 * f2 * CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER));
        }
    }
}
