package com.facebook.react.uimanager;

import X.AbstractC006402v;
import X.AbstractC11350ec;
import X.AbstractC13750jS;
import X.AbstractC21790zp;
import X.AbstractC25841Lg;
import X.AbstractC435026o;
import X.AbstractC45422Fe;
import X.AbstractC46112Ji;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C12230gM;
import X.C1H9;
import X.C1VU;
import X.C25L;
import X.C26L;
import X.C2BP;
import X.C2Er;
import X.C2HX;
import X.C2HZ;
import X.C2J7;
import X.C2JN;
import X.C2NM;
import X.C45392Fa;
import X.C45492Gc;
import android.content.Context;
import android.graphics.Paint;
import android.os.Build;
import android.text.TextUtils;
import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableMapKeySetIterator;
import com.facebook.react.bridge.ReadableType;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.oculus.store.R;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class BaseViewManager extends ViewManager implements View.OnLayoutChangeListener {
    public static final float A00 = (float) Math.sqrt(5.0d);
    public static final C2NM A01 = new C2NM();
    public static final double[] A02 = new double[16];

    public static final float A04(float f) {
        if (Float.isNaN(f)) {
            return 0.0f;
        }
        return AbstractC11350ec.A00(f, -3.4028235E38f, Float.MAX_VALUE);
    }

    public static final float A05(ReadableArray readableArray, float f, float f2, int i) {
        String string;
        if (readableArray.size() <= i) {
            return f2;
        }
        int iOrdinal = readableArray.getType(i).ordinal();
        if (iOrdinal == 2) {
            return (float) readableArray.getDouble(i);
        }
        if (iOrdinal != 3 || (string = readableArray.getString(i)) == null || !string.endsWith("%")) {
            return f2;
        }
        try {
            int length = string.length();
            int i2 = length - 1;
            if (i2 < 0) {
                i2 = 0;
            }
            if (i2 > length) {
                i2 = length;
            }
            return (float) ((Double.parseDouble(string.substring(0, i2)) * f) / 100.0d);
        } catch (NumberFormatException unused) {
            return f2;
        }
    }

    public static final HashMap A06(Object obj, Object obj2) {
        return AbstractC13750jS.A00(C12230gM.A04("bubbled", obj), C12230gM.A04("captured", obj2));
    }

    /* JADX WARN: Incorrect types in method signature: (TT;)V */
    public static void A07(View view) {
        Dynamic dynamic;
        Context context;
        int i;
        Object tag = view.getTag(R.id.accessibility_label);
        ReadableMap readableMap = (ReadableMap) view.getTag(R.id.accessibility_state);
        ArrayList arrayList = new ArrayList();
        ReadableMap readableMap2 = (ReadableMap) view.getTag(R.id.accessibility_value);
        if (tag != null) {
            arrayList.add(tag);
        }
        if (readableMap != null) {
            ReadableMapKeySetIterator readableMapKeySetIteratorKeySetIterator = readableMap.keySetIterator();
            while (readableMapKeySetIteratorKeySetIterator.AAn()) {
                String strACv = readableMapKeySetIteratorKeySetIterator.ACv();
                Dynamic dynamic2 = readableMap.getDynamic(strACv);
                if (strACv.equals("checked") && dynamic2.getType() == ReadableType.String && dynamic2.asString().equals("mixed")) {
                    context = view.getContext();
                    i = R.string._name_removed__res_0x7f100049;
                } else if (strACv.equals("busy") && dynamic2.getType() == ReadableType.Boolean && dynamic2.asBoolean()) {
                    context = view.getContext();
                    i = R.string._name_removed__res_0x7f100048;
                }
                arrayList.add(context.getString(i));
            }
        }
        if (readableMap2 != null && readableMap2.hasKey("text") && (dynamic = readableMap2.getDynamic("text")) != null && dynamic.getType() == ReadableType.String) {
            arrayList.add(dynamic.asString());
        }
        view.setContentDescription(arrayList.isEmpty() ? null : TextUtils.join(", ", arrayList));
    }

    public static void A08(View view, Integer num, boolean z) {
        Number number = (Number) view.getTag(R.id.pointer_events);
        int iIntValue = number != null ? number.intValue() : 0;
        int iIntValue2 = 1 << num.intValue();
        int i = iIntValue2 | iIntValue;
        if (!z) {
            i = (iIntValue2 ^ (-1)) & iIntValue;
        }
        view.setTag(R.id.pointer_events, Integer.valueOf(i));
    }

    private void A09(String str) {
        AbstractC25841Lg.A0B("ReactNative", "%s doesn't support property '%s'", getName(), str);
    }

    public static final void A0J(double[] dArr, double d) {
        double d2 = 1.0d / d;
        dArr[0] = dArr[0] * d2;
        dArr[1] = dArr[1] * d2;
        dArr[2] = dArr[2] * d2;
    }

    public static final void A0K(double[] dArr, double[] dArr2, double d) {
        dArr[0] = (dArr[0] * 1.0d) + (dArr2[0] * d);
        dArr[1] = (dArr[1] * 1.0d) + (dArr2[1] * d);
        dArr[2] = (1.0d * dArr[2]) + (d * dArr2[2]);
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/1H9;TT;)TT; */
    @Override // com.facebook.react.uimanager.ViewManager
    public View A0M(View view, C1H9 c1h9) {
        C26L.A00(view, false);
        view.setTag(null);
        view.setTag(R.id.pointer_events, null);
        view.setTag(R.id.important_for_interaction, null);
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
        view.setTag(R.id.accessibility_collection, null);
        view.setTag(R.id.accessibility_collection_item, null);
        view.setTag(R.id.role, null);
        view.setTag(R.id.accessibility_order_parent, null);
        view.setTag(R.id.original_focusability, null);
        view.setTag(R.id.accessibility_state_disabled, null);
        view.setEnabled(true);
        view.setTag(R.id.view_clipped, null);
        A0i(view, null, null);
        view.resetPivot();
        view.setTop(0);
        view.setBottom(0);
        view.setLeft(0);
        view.setRight(0);
        view.setElevation(0.0f);
        int i = Build.VERSION.SDK_INT;
        if (i >= 29) {
            view.setAnimationMatrix(null);
        }
        view.setTag(R.id.transform, null);
        view.setTag(R.id.transform_origin, null);
        view.setTag(R.id.invalidate_transform, null);
        view.removeOnLayoutChangeListener(this);
        view.setTag(R.id.use_hardware_layer, null);
        view.setTag(R.id.filter, null);
        view.setTag(R.id.mix_blend_mode, null);
        if (i >= 31) {
            view.setRenderEffect(null);
        }
        view.setLayerType(0, null);
        view.setOutlineAmbientShadowColor(-16777216);
        view.setOutlineSpotShadowColor(-16777216);
        view.setNextFocusDownId(-1);
        view.setNextFocusForwardId(-1);
        view.setNextFocusRightId(-1);
        view.setNextFocusUpId(-1);
        view.setOnClickListener(null);
        view.setClickable(false);
        view.setFocusable(false);
        view.setFocusableInTouchMode(false);
        C45492Gc c45492GcA01 = AbstractC45422Fe.A01(view);
        if (c45492GcA01 instanceof C2Er) {
            ((C2Er) c45492GcA01).A02.clear();
        }
        view.setContentDescription(null);
        view.setSelected(false);
        view.setImportantForAccessibility(0);
        view.setAccessibilityLiveRegion(0);
        view.setScreenReaderFocusable(false);
        view.setAlpha(1.0f);
        A0X(view, 0, 0, 0, 0);
        view.setForeground(null);
        return view;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public Map<String, Object> A0R() {
        HashMap map = new HashMap();
        HashMap map2 = new HashMap();
        map2.put("topPointerCancel", AbstractC21790zp.A00("phasedRegistrationNames", A06("onPointerCancel", "onPointerCancelCapture")));
        map2.put("topPointerDown", AbstractC21790zp.A00("phasedRegistrationNames", A06("onPointerDown", "onPointerDownCapture")));
        map2.put("topPointerEnter", AbstractC21790zp.A00("phasedRegistrationNames", AbstractC13750jS.A00(new C12230gM("bubbled", "onPointerEnter"), new C12230gM("captured", "onPointerEnterCapture"), new C12230gM("skipBubbling", true))));
        map2.put("topPointerLeave", AbstractC21790zp.A00("phasedRegistrationNames", AbstractC13750jS.A00(new C12230gM("bubbled", "onPointerLeave"), new C12230gM("captured", "onPointerLeaveCapture"), new C12230gM("skipBubbling", true))));
        map2.put("topPointerMove", AbstractC21790zp.A00("phasedRegistrationNames", A06("onPointerMove", "onPointerMoveCapture")));
        map2.put("topPointerUp", AbstractC21790zp.A00("phasedRegistrationNames", A06("onPointerUp", "onPointerUpCapture")));
        map2.put("topPointerOut", AbstractC21790zp.A00("phasedRegistrationNames", A06("onPointerOut", "onPointerOutCapture")));
        map2.put("topPointerOver", AbstractC21790zp.A00("phasedRegistrationNames", A06("onPointerOver", "onPointerOverCapture")));
        map2.put("topClick", AbstractC21790zp.A00("phasedRegistrationNames", A06("onClick", "onClickCapture")));
        map2.put("topBlur", AbstractC21790zp.A00("phasedRegistrationNames", A06("onBlur", "onBlurCapture")));
        map2.put("topFocus", AbstractC21790zp.A00("phasedRegistrationNames", A06("onFocus", "onFocusCapture")));
        map2.put("topKeyDown", AbstractC21790zp.A00("phasedRegistrationNames", A06("onKeyDown", "onKeyDownCapture")));
        map2.put("topKeyUp", AbstractC21790zp.A00("phasedRegistrationNames", A06("onKeyUp", "onKeyUpCapture")));
        map.putAll(map2);
        return map;
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public Map<String, Object> A0S() {
        HashMap map = new HashMap();
        map.put("topAccessibilityAction", Collections.singletonMap("registrationName", "onAccessibilityAction"));
        map.put("topSafeAreaInsetsChange", Collections.singletonMap("registrationName", "experimental_onSafeAreaInsetsChange"));
        return map;
    }

    /* JADX WARN: Incorrect types in method signature: (TT;)V */
    @Override // com.facebook.react.uimanager.ViewManager
    public void A0V(View view) {
        super.A0V(view);
        View.OnFocusChangeListener onFocusChangeListener = view.getOnFocusChangeListener();
        if (onFocusChangeListener instanceof C2J7) {
            view.setOnFocusChangeListener(((C2J7) onFocusChangeListener).A00);
        }
        if (view instanceof ViewGroup) {
            ((ViewGroup) view).setOnHierarchyChangeListener(null);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (TT;)V */
    @Override // com.facebook.react.uimanager.ViewManager
    public void A0W(View view) {
        Paint paint;
        A0c(view);
        Boolean bool = (Boolean) view.getTag(R.id.invalidate_transform);
        if (bool != null && bool.booleanValue()) {
            view.addOnLayoutChangeListener(this);
            A0i(view, (ReadableArray) view.getTag(R.id.transform), (ReadableArray) view.getTag(R.id.transform_origin));
            view.setTag(R.id.invalidate_transform, false);
        }
        ReadableArray readableArray = (ReadableArray) view.getTag(R.id.filter);
        Boolean bool2 = (Boolean) view.getTag(R.id.use_hardware_layer);
        int i = Build.VERSION.SDK_INT;
        if (i >= 31) {
            view.setRenderEffect(null);
        }
        if (readableArray == null) {
            paint = null;
        } else if (AbstractC435026o.A0A(readableArray)) {
            paint = new Paint();
            paint.setColorFilter(AbstractC435026o.A06(readableArray));
        } else {
            if (i >= 31) {
                view.setRenderEffect(AbstractC435026o.A07(readableArray));
            }
            paint = null;
        }
        if (paint == null) {
            view.setLayerType((bool2 == null || !bool2.booleanValue()) ? 0 : 2, null);
        } else {
            view.setLayerType(2, paint);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1H9;TT;)V */
    @Override // com.facebook.react.uimanager.ViewManager
    public void A0a(View view, C1H9 c1h9) {
        View.OnFocusChangeListener onFocusChangeListener = view.getOnFocusChangeListener();
        C2J7 c2j7 = new C2J7();
        c2j7.A00 = onFocusChangeListener;
        view.setOnFocusChangeListener(c2j7);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;)V */
    public void A0c(View view) {
        boolean zIsFocusable = view.isFocusable();
        int importantForAccessibility = view.getImportantForAccessibility();
        int i = C2Er.A03;
        if (AbstractC45422Fe.A00(view) == null) {
            if (view.getTag(R.id.accessibility_role) == null && view.getTag(R.id.accessibility_state) == null && view.getTag(R.id.accessibility_actions) == null && view.getTag(R.id.react_test_id) == null && view.getTag(R.id.accessibility_collection_item) == null && view.getTag(R.id.accessibility_links) == null && view.getTag(R.id.role) == null) {
                return;
            }
            AbstractC45422Fe.A05(view, new C2Er(view, importantForAccessibility, zIsFocusable));
        }
    }

    /* JADX WARN: Incorrect types in method signature: (TT;F)V */
    public void A0d(View view, float f) {
        A09("borderBottomLeftRadius");
    }

    /* JADX WARN: Incorrect types in method signature: (TT;F)V */
    public void A0e(View view, float f) {
        A09("borderBottomRightRadius");
    }

    /* JADX WARN: Incorrect types in method signature: (TT;F)V */
    public void A0f(View view, float f) {
        A09("borderRadius");
    }

    /* JADX WARN: Incorrect types in method signature: (TT;F)V */
    public void A0g(View view, float f) {
        A09("borderTopLeftRadius");
    }

    /* JADX WARN: Incorrect types in method signature: (TT;F)V */
    public void A0h(View view, float f) {
        A09("borderTopRightRadius");
    }

    /* JADX WARN: Code restructure failed: missing block: B:191:0x0105, code lost:
    
        continue;
     */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/facebook/react/bridge/ReadableArray;Lcom/facebook/react/bridge/ReadableArray;)V */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:151:0x02db  */
    /* JADX WARN: Removed duplicated region for block: B:186:0x005c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:192:0x0105 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:198:0x0105 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:60:0x0116  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A0i(android.view.View r30, com.facebook.react.bridge.ReadableArray r31, com.facebook.react.bridge.ReadableArray r32) {
        /*
            Method dump skipped, instructions count: 1384
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.uimanager.BaseViewManager.A0i(android.view.View, com.facebook.react.bridge.ReadableArray, com.facebook.react.bridge.ReadableArray):void");
    }

    @Override // android.view.View.OnLayoutChangeListener
    public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
        int i9 = i7 - i5;
        int i10 = i3 - i;
        if (i4 - i2 == i8 - i6 && i10 == i9) {
            return;
        }
        ReadableArray readableArray = (ReadableArray) view.getTag(R.id.transform_origin);
        ReadableArray readableArray2 = (ReadableArray) view.getTag(R.id.transform);
        if (readableArray2 == null && readableArray == null) {
            return;
        }
        A0i(view, readableArray2, readableArray);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/facebook/react/bridge/ReadableArray;)V */
    @ReactProp(name = "accessibilityActions")
    public void setAccessibilityActions(View view, ReadableArray readableArray) {
        if (readableArray != null) {
            view.setTag(R.id.accessibility_actions, readableArray);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/facebook/react/bridge/ReadableMap;)V */
    @ReactProp(name = "accessibilityCollection")
    public void setAccessibilityCollection(View view, ReadableMap readableMap) {
        view.setTag(R.id.accessibility_collection, readableMap);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/facebook/react/bridge/ReadableMap;)V */
    @ReactProp(name = "accessibilityCollectionItem")
    public void setAccessibilityCollectionItem(View view, ReadableMap readableMap) {
        view.setTag(R.id.accessibility_collection_item, readableMap);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;)V */
    @ReactProp(name = "accessibilityHint")
    public void setAccessibilityHint(View view, String str) {
        view.setTag(R.id.accessibility_hint, str);
        A07(view);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;)V */
    @ReactProp(name = "accessibilityLabel")
    public void setAccessibilityLabel(View view, String str) {
        view.setTag(R.id.accessibility_label, str);
        A07(view);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/facebook/react/bridge/Dynamic;)V */
    @ReactProp(name = "accessibilityLabelledBy")
    public void setAccessibilityLabelledBy(View view, Dynamic dynamic) {
        int i;
        String string = null;
        if (dynamic == null || dynamic.isNull()) {
            i = R.id.labelled_by;
        } else if (dynamic.getType() == ReadableType.String) {
            view.setTag(R.id.labelled_by, dynamic.asString());
            return;
        } else {
            if (dynamic.getType() != ReadableType.Array) {
                return;
            }
            ReadableArray readableArrayAsArray = dynamic.asArray();
            i = R.id.labelled_by;
            if (readableArrayAsArray.size() > 0) {
                string = readableArrayAsArray.getString(0);
            }
        }
        view.setTag(i, string);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;)V */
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

    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;)V */
    @ReactProp(name = "accessibilityRole")
    public void setAccessibilityRole(View view, String str) {
        view.setTag(R.id.accessibility_role, str == null ? null : C2HX.A00(str));
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/facebook/react/bridge/ReadableMap;)V */
    @ReactProp(name = "accessibilityValue")
    public void setAccessibilityValue(View view, ReadableMap readableMap) {
        view.setTag(R.id.accessibility_value, readableMap);
        A07(view);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;I)V */
    @ReactProp(customType = "Color", defaultInt = 0, name = "backgroundColor")
    public void setBackgroundColor(View view, int i) {
        C45392Fa.A0F(view, Integer.valueOf(i));
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/facebook/react/bridge/ReadableArray;)V */
    @ReactProp(customType = "BoxShadow", name = "boxShadow")
    public void setBoxShadow(View view, ReadableArray readableArray) {
        C45392Fa.A0A(view, readableArray);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onClick")
    public void setClick(View view, boolean z) {
        A08(view, C1VU.A0C, z);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onClickCapture")
    public void setClickCapture(View view, boolean z) {
        A08(view, C1VU.A0N, z);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;F)V */
    @ReactProp(name = "elevation")
    public void setElevation(View view, float f) {
        float fA04 = A04(AbstractC46112Ji.A01(f));
        boolean z = view.getElevation() > 0.0f;
        view.setElevation(fA04);
        if (z != (fA04 > 0.0f)) {
            C2BP.A00(view.getParent());
        }
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/facebook/react/bridge/ReadableArray;)V */
    @ReactProp(customType = "Filter", name = "filter")
    public void setFilter(View view, ReadableArray readableArray) {
        view.setTag(R.id.filter, readableArray);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;)V */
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

    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;)V */
    @ReactProp(name = "mixBlendMode")
    public void setMixBlendMode(View view, String str) {
        view.setTag(R.id.mix_blend_mode, C25L.A00(str));
        if (view.getParent() instanceof View) {
            ((View) view.getParent()).invalidate();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onMoveShouldSetResponder")
    public void setMoveShouldSetResponder(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onMoveShouldSetResponderCapture")
    public void setMoveShouldSetResponderCapture(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;)V */
    @ReactProp(name = "nativeID")
    public void setNativeId(View view, String str) {
        view.setTag(R.id.view_tag_native_id, str);
        Object tag = view.getTag(R.id.view_tag_native_id);
        if (!(tag instanceof String) || tag == null) {
            return;
        }
        Iterator it = C2JN.A00.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0a("getNativeId");
        }
        Iterator itA10 = AnonymousClass002.A10(C2JN.A01);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            entryA0x.getKey();
            if (((Set) entryA0x.getValue()).contains(tag)) {
                throw AnonymousClass000.A0a("onViewFound");
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(defaultBoolean = false, name = "experimental_onSafeAreaInsetsChange")
    public void setOnSafeAreaInsetsChange(View view, boolean z) {
        C26L.A00(view, z);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;F)V */
    @ReactProp(defaultFloat = 1.0f, name = "opacity")
    public void setOpacity(View view, float f) {
        view.setAlpha(f);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/Integer;)V */
    @ReactProp(customType = "Color", name = "outlineColor")
    public void setOutlineColor(View view, Integer num) {
        C45392Fa.A0G(view, num);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;F)V */
    @ReactProp(name = "outlineOffset")
    public void setOutlineOffset(View view, float f) {
        C45392Fa.A08(view, f);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;)V */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0058  */
    @com.facebook.react.uimanager.annotations.ReactProp(name = "outlineStyle")
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setOutlineStyle(android.view.View r5, java.lang.String r6) {
        /*
            r4 = this;
            if (r6 == 0) goto L58
            java.lang.String r2 = X.AnonymousClass001.A0h(r6)
            int r1 = r2.hashCode()
            r0 = -1338941519(0xffffffffb0315fb1, float:-6.452821E-10)
            if (r1 == r0) goto L4d
            r0 = -1325970902(0xffffffffb0f74a2a, float:-1.7992694E-9)
            if (r1 == r0) goto L42
            r0 = 109618859(0x688a6ab, float:5.140241E-35)
            if (r1 != r0) goto L58
            java.lang.String r0 = "solid"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L58
            java.lang.Integer r0 = X.C1VU.A00
        L23:
            r1 = 0
            X.C12060fs.A0P(r5, r1)
            X.2Fi r3 = X.C45392Fa.A05(r5)
            if (r0 == 0) goto L41
            java.lang.Integer r1 = r3.A06
            if (r0 == r1) goto L41
            r3.A06 = r0
            android.graphics.Paint r2 = r3.A07
            float r1 = r3.A01
            android.graphics.DashPathEffect r0 = X.C45462Fi.A01(r0, r1)
            r2.setPathEffect(r0)
            r3.invalidateSelf()
        L41:
            return
        L42:
            java.lang.String r0 = "dotted"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L58
            java.lang.Integer r0 = X.C1VU.A0C
            goto L23
        L4d:
            java.lang.String r0 = "dashed"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto L58
            java.lang.Integer r0 = X.C1VU.A01
            goto L23
        L58:
            r0 = 0
            goto L23
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.uimanager.BaseViewManager.setOutlineStyle(android.view.View, java.lang.String):void");
    }

    /* JADX WARN: Incorrect types in method signature: (TT;F)V */
    @ReactProp(name = "outlineWidth")
    public void setOutlineWidth(View view, float f) {
        C45392Fa.A09(view, f);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onPointerEnter")
    public void setPointerEnter(View view, boolean z) {
        A08(view, C1VU.A0Y, z);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onPointerEnterCapture")
    public void setPointerEnterCapture(View view, boolean z) {
        A08(view, C1VU.A0Z, z);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onPointerLeave")
    public void setPointerLeave(View view, boolean z) {
        A08(view, C1VU.A0a, z);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onPointerLeaveCapture")
    public void setPointerLeaveCapture(View view, boolean z) {
        A08(view, C1VU.A0b, z);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onPointerMove")
    public void setPointerMove(View view, boolean z) {
        A08(view, C1VU.A02, z);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onPointerMoveCapture")
    public void setPointerMoveCapture(View view, boolean z) {
        A08(view, C1VU.A03, z);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onPointerOut")
    public void setPointerOut(View view, boolean z) {
        A08(view, C1VU.A06, z);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onPointerOutCapture")
    public void setPointerOutCapture(View view, boolean z) {
        A08(view, C1VU.A07, z);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onPointerOver")
    public void setPointerOver(View view, boolean z) {
        A08(view, C1VU.A08, z);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onPointerOverCapture")
    public void setPointerOverCapture(View view, boolean z) {
        A08(view, C1VU.A09, z);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "renderToHardwareTextureAndroid")
    public void setRenderToHardwareTexture(View view, boolean z) {
        view.setTag(R.id.use_hardware_layer, Boolean.valueOf(z));
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onResponderEnd")
    public void setResponderEnd(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onResponderGrant")
    public void setResponderGrant(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onResponderMove")
    public void setResponderMove(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onResponderReject")
    public void setResponderReject(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onResponderRelease")
    public void setResponderRelease(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onResponderStart")
    public void setResponderStart(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onResponderTerminate")
    public void setResponderTerminate(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onResponderTerminationRequest")
    public void setResponderTerminationRequest(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;)V */
    @ReactProp(name = "role")
    public void setRole(View view, String str) {
        if (str != null) {
            for (C2HZ c2hz : C2HZ.A00) {
                if (c2hz.name().equalsIgnoreCase(str)) {
                    break;
                }
            }
            c2hz = null;
        } else {
            c2hz = null;
        }
        view.setTag(R.id.role, c2hz);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;F)V */
    @ReactProp(name = "rotation")
    @Deprecated
    public void setRotation(View view, float f) {
        view.setRotation(f);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;F)V */
    @ReactProp(defaultFloat = 1.0f, name = "scaleX")
    @Deprecated
    public void setScaleX(View view, float f) {
        view.setScaleX(A04(f));
    }

    /* JADX WARN: Incorrect types in method signature: (TT;F)V */
    @ReactProp(defaultFloat = 1.0f, name = "scaleY")
    @Deprecated
    public void setScaleY(View view, float f) {
        view.setScaleY(A04(f));
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "screenReaderFocusable")
    public void setScreenReaderFocusable(View view, boolean z) {
        view.setScreenReaderFocusable(z);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;I)V */
    @ReactProp(customType = "Color", defaultInt = -16777216, name = "shadowColor")
    public void setShadowColor(View view, int i) {
        view.setOutlineAmbientShadowColor(i);
        view.setOutlineSpotShadowColor(i);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onShouldBlockNativeResponder")
    public void setShouldBlockNativeResponder(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onStartShouldSetResponder")
    public void setStartShouldSetResponder(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onStartShouldSetResponderCapture")
    public void setStartShouldSetResponderCapture(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;)V */
    @ReactProp(name = "testID")
    public void setTestId(View view, String str) {
        view.setTag(R.id.react_test_id, str);
        view.setTag(str);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onTouchCancel")
    public void setTouchCancel(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onTouchEnd")
    public void setTouchEnd(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onTouchMove")
    public void setTouchMove(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Z)V */
    @ReactProp(name = "onTouchStart")
    public void setTouchStart(View view, boolean z) {
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/facebook/react/bridge/ReadableArray;)V */
    @ReactProp(name = "transform")
    public void setTransform(View view, ReadableArray readableArray) {
        if (AbstractC006402v.A00(view.getTag(R.id.transform), readableArray)) {
            return;
        }
        view.setTag(R.id.transform, readableArray);
        view.setTag(R.id.invalidate_transform, true);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/facebook/react/bridge/ReadableArray;)V */
    @ReactProp(name = "transformOrigin")
    public void setTransformOrigin(View view, ReadableArray readableArray) {
        if (AbstractC006402v.A00(view.getTag(R.id.transform_origin), readableArray)) {
            return;
        }
        view.setTag(R.id.transform_origin, readableArray);
        view.setTag(R.id.invalidate_transform, AnonymousClass001.A0U());
    }

    /* JADX WARN: Incorrect types in method signature: (TT;F)V */
    @ReactProp(defaultFloat = 0.0f, name = "translateX")
    @Deprecated
    public void setTranslateX(View view, float f) {
        view.setTranslationX(AbstractC46112Ji.A01(f));
    }

    /* JADX WARN: Incorrect types in method signature: (TT;F)V */
    @ReactProp(defaultFloat = 0.0f, name = "translateY")
    @Deprecated
    public void setTranslateY(View view, float f) {
        view.setTranslationY(AbstractC46112Ji.A01(f));
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Lcom/facebook/react/bridge/ReadableMap;)V */
    @ReactProp(name = "accessibilityState")
    public void setViewState(View view, ReadableMap readableMap) {
        int i;
        Boolean boolValueOf;
        if (readableMap == null) {
            if (Boolean.TRUE.equals(view.getTag(R.id.accessibility_state_disabled))) {
                view.setEnabled(true);
            }
            view.setTag(R.id.accessibility_state_disabled, null);
            return;
        }
        if (readableMap.hasKey("expanded")) {
            view.setTag(R.id.accessibility_state_expanded, Boolean.valueOf(readableMap.getBoolean("expanded")));
        }
        if (readableMap.hasKey("selected")) {
            boolean zIsSelected = view.isSelected();
            boolean z = readableMap.getBoolean("selected");
            view.setSelected(z);
            if (view.isAccessibilityFocused() && zIsSelected && !z) {
                view.announceForAccessibility(view.getContext().getString(R.string._name_removed__res_0x7f10004a));
            }
        } else {
            view.setSelected(false);
        }
        view.setTag(R.id.accessibility_state, readableMap);
        if (!readableMap.hasKey("disabled") || readableMap.isNull("disabled")) {
            Boolean bool = Boolean.TRUE;
            i = R.id.accessibility_state_disabled;
            if (bool.equals(view.getTag(R.id.accessibility_state_disabled))) {
                view.setEnabled(true);
            }
            boolValueOf = null;
        } else {
            boolean z2 = readableMap.getBoolean("disabled");
            view.setEnabled(!z2);
            i = R.id.accessibility_state_disabled;
            boolValueOf = Boolean.valueOf(z2);
        }
        view.setTag(i, boolValueOf);
        ReadableMapKeySetIterator readableMapKeySetIteratorKeySetIterator = readableMap.keySetIterator();
        while (readableMapKeySetIteratorKeySetIterator.AAn()) {
            String strACv = readableMapKeySetIteratorKeySetIterator.ACv();
            if (strACv.equals("busy") || strACv.equals("expanded") || (strACv.equals("checked") && readableMap.getType("checked") == ReadableType.String)) {
                A07(view);
                return;
            } else if (view.isAccessibilityFocused()) {
                view.sendAccessibilityEvent(1);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (TT;F)V */
    @ReactProp(name = "zIndex")
    public void setZIndex(View view, float f) {
    }
}
