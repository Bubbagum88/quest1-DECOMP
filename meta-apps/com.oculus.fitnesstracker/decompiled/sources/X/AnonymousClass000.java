package X;

import android.text.Layout;
import android.text.StaticLayout;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.common.mapbuffer.ReadableMapBuffer;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.common.vrshell.SystemUXRoute;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.ValueInfo;
import com.oculus.deviceconfigclient.shared.Constants;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.systemdialog.DialogHeroSpace;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.000, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass000 {
    public static StaticLayout.Builder A09(StaticLayout.Builder builder, int i, boolean z) {
        return builder.setAlignment(Layout.Alignment.ALIGN_NORMAL).setLineSpacing(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 1.0f).setIncludePad(z).setBreakStrategy(i);
    }

    public static Boolean A0C(ReadableMap readableMap, String str) {
        if (readableMap.hasKey(str)) {
            return Boolean.valueOf(readableMap.getBoolean(str));
        }
        return null;
    }

    public static Integer A0H(View view, Object obj) {
        if (obj != null) {
            return C0f3.A01(view.getContext(), obj);
        }
        return null;
    }

    public static TimeUnit A0q(DeviceConfigClientBase deviceConfigClientBase) {
        deviceConfigClientBase.mSessionBasedLoggingIdsToLogExposure = new HashSet();
        deviceConfigClientBase.mSessionlessLoggingIdsToLogExposure = new HashSet();
        deviceConfigClientBase.mParamsToPrefetch = new HashSet();
        deviceConfigClientBase.mAsyncFetchInstance = null;
        TimeUnit timeUnit = TimeUnit.SECONDS;
        deviceConfigClientBase.mAsyncWorkerScheduledDelayTimeMillis = timeUnit.toMillis(5L);
        return timeUnit;
    }

    public static boolean A1O(int i) {
        return i == 1;
    }

    public static boolean A1P(int i) {
        return i != 0;
    }

    public static boolean A1Q(int i) {
        return i == 0;
    }

    public static boolean A1R(int i) {
        return i > 0;
    }

    public static boolean A1S(int i, int i2) {
        return i == i2;
    }

    public static boolean A1T(Object obj) {
        return obj != null;
    }

    public static boolean A1U(Object obj) {
        return obj == null;
    }

    public static boolean A1W(Object obj, Object obj2) {
        return obj == obj2;
    }

    public static float A00(Object obj) {
        if (obj == null) {
            return Float.NaN;
        }
        return ((Number) obj).floatValue();
    }

    public static float A01(Object obj, float f) {
        return obj != null ? ((Number) obj).floatValue() : f;
    }

    public static float A02(Object obj, float f) {
        return obj != null ? ((Number) obj).floatValue() : f;
    }

    public static float A03(Object obj, Object obj2, float f) {
        return obj != null ? ((Number) obj2).floatValue() : f;
    }

    public static int A05(Object obj) {
        if (obj == null) {
            return 0;
        }
        return obj.hashCode();
    }

    public static int A06(Object obj) {
        return ((Number) obj).intValue();
    }

    public static int A07(String str, StringBuilder sb, int[] iArr, int i) {
        int i2 = i + 1;
        Integer valueOf = Integer.valueOf(iArr[i]);
        int i3 = i2 + 1;
        Integer valueOf2 = Integer.valueOf(iArr[i2]);
        int i4 = i3 + 1;
        Integer valueOf3 = Integer.valueOf(iArr[i3]);
        int i5 = i4 + 1;
        Integer valueOf4 = Integer.valueOf(iArr[i4]);
        int i6 = i5 + 1;
        sb.append(String.format(str, valueOf, valueOf2, valueOf3, valueOf4, Integer.valueOf(iArr[i5])));
        return i6;
    }

    public static int A08(String str, StringBuilder sb, int[] iArr, int i) {
        int i2 = i + 1;
        Integer valueOf = Integer.valueOf(iArr[i]);
        int i3 = i2 + 1;
        Integer valueOf2 = Integer.valueOf(iArr[i2]);
        int i4 = i3 + 1;
        sb.append(String.format(str, valueOf, valueOf2, Integer.valueOf(iArr[i3])));
        return i4;
    }

    public static WritableNativeMap A0A() {
        return new WritableNativeMap();
    }

    public static SystemUXRoute A0B(String str, String str2, int i) {
        return new SystemUXRoute(str, i, str2);
    }

    public static IllegalArgumentException A0D(Object obj, String str) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(obj.getClass());
        return new IllegalArgumentException(sb.toString());
    }

    public static IllegalArgumentException A0E(String str) {
        return new IllegalArgumentException(str);
    }

    public static IllegalStateException A0G(String str) {
        return new IllegalStateException(str);
    }

    public static NullPointerException A0I(String str) {
        return new NullPointerException(str);
    }

    public static String A0L(Object obj, Object obj2, Map map) {
        map.put(obj, obj2);
        map.put("importantForAccessibility", "String");
        map.put("nativeID", "String");
        map.put("onMoveShouldSetResponder", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onMoveShouldSetResponderCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        return Constants.BOOLEAN_TYPE_JSON_VALUE;
    }

    public static String A0N(Object obj, Map map) {
        map.put(obj, "Color");
        map.put("elevation", "number");
        map.put("importantForAccessibility", "String");
        return "number";
    }

    public static String A0O(String str, Object obj) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(obj);
        return sb.toString();
    }

    public static String A0R(StringBuilder sb) {
        sb.append(']');
        return sb.toString();
    }

    public static String A0S(StringBuilder sb) {
        sb.append('}');
        return sb.toString();
    }

    public static String A0V(Map map) {
        map.put(DialogHeroSpace.DIALOG_HERO_BACKGROUND_COLOR_KEY, "Color");
        map.put("borderBottomColor", "Color");
        map.put("borderBottomLeftRadius", "number");
        map.put("borderBottomRightRadius", "number");
        map.put("borderBottomWidth", "number");
        map.put("borderColor", "Color");
        map.put("borderLeftColor", "Color");
        map.put("borderLeftWidth", "number");
        map.put("borderRadius", "number");
        map.put("borderRightColor", "Color");
        map.put("borderRightWidth", "number");
        map.put("borderStyle", "String");
        map.put("borderTopColor", "Color");
        map.put("borderTopLeftRadius", "number");
        map.put("borderTopRightRadius", "number");
        map.put("borderTopWidth", "number");
        map.put("borderWidth", "number");
        return "number";
    }

    public static String A0W(Map map) {
        map.put("bottom", "Dynamic");
        map.put("collapsable", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("columnGap", "number");
        map.put("display", "String");
        map.put("end", "Dynamic");
        map.put("flex", "number");
        map.put("flexBasis", "Dynamic");
        map.put("flexDirection", "String");
        map.put("flexGrow", "number");
        map.put("flexShrink", "number");
        map.put("flexWrap", "String");
        map.put("gap", "number");
        map.put("height", "Dynamic");
        map.put("justifyContent", "String");
        map.put("left", "Dynamic");
        map.put("margin", "Dynamic");
        map.put("marginBottom", "Dynamic");
        return Constants.BOOLEAN_TYPE_JSON_VALUE;
    }

    public static String A0X(Map map) {
        map.put("borderBottomWidth", "number");
        map.put("borderEndWidth", "number");
        map.put("borderLeftWidth", "number");
        map.put("borderRightWidth", "number");
        map.put("borderStartWidth", "number");
        map.put("borderTopWidth", "number");
        map.put("borderWidth", "number");
        map.put("bottom", "Dynamic");
        map.put("collapsable", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("color", "Color");
        map.put("columnGap", "number");
        map.put("display", "String");
        map.put("end", "Dynamic");
        map.put("flex", "number");
        map.put("flexBasis", "Dynamic");
        map.put("flexDirection", "String");
        map.put("flexGrow", "number");
        map.put("flexShrink", "number");
        map.put("flexWrap", "String");
        map.put("fontFamily", "String");
        map.put("fontSize", "number");
        return "Dynamic";
    }

    public static String A0Y(Map map) {
        map.put("adjustsFontSizeToFit", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("alignContent", "String");
        map.put("alignItems", "String");
        map.put("alignSelf", "String");
        map.put("allowFontScaling", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put(DialogHeroSpace.DIALOG_HERO_ASPECT_RATIO_KEY, "number");
        return "number";
    }

    public static String A0Z(Map map) {
        map.put("alignContent", "String");
        map.put("alignItems", "String");
        map.put("alignSelf", "String");
        map.put(DialogHeroSpace.DIALOG_HERO_ASPECT_RATIO_KEY, "number");
        map.put("borderBottomWidth", "number");
        map.put("borderEndWidth", "number");
        map.put("borderLeftWidth", "number");
        map.put("borderRightWidth", "number");
        map.put("borderStartWidth", "number");
        map.put("borderTopWidth", "number");
        map.put("borderWidth", "number");
        return "number";
    }

    public static String A0a(Map map) {
        map.put("accessibilityActions", "Array");
        return "Array";
    }

    public static String A0b(Map map) {
        map.put("accessibilityCollection", "Map");
        map.put("accessibilityCollectionItem", "Map");
        map.put("accessibilityHint", "String");
        map.put("accessibilityLabel", "String");
        map.put("accessibilityLabelledBy", "Dynamic");
        map.put("accessibilityLiveRegion", "String");
        map.put("accessibilityRole", "String");
        map.put("accessibilityState", "Map");
        map.put("accessibilityValue", "Map");
        return "String";
    }

    public static String A0c(Map map) {
        map.put("decelerationRate", "number");
        map.put("disableIntervalMomentum", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("elevation", "number");
        map.put("endFillColor", "Color");
        map.put("fadingEdgeLength", "number");
        map.put("importantForAccessibility", "String");
        map.put("nativeID", "String");
        map.put("nestedScrollEnabled", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onMoveShouldSetResponder", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onMoveShouldSetResponderCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        return Constants.BOOLEAN_TYPE_JSON_VALUE;
    }

    public static String A0d(Map map) {
        map.put("accessibilityHint", "String");
        map.put("accessibilityLabel", "String");
        map.put("accessibilityLabelledBy", "Dynamic");
        map.put("accessibilityLiveRegion", "String");
        map.put("accessibilityRole", "String");
        map.put("accessibilityState", "Map");
        map.put("accessibilityValue", "Map");
        map.put("allowFontScaling", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("autoCapitalize", "Dynamic");
        map.put("autoComplete", "String");
        map.put("autoCorrect", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("autoFocus", Constants.BOOLEAN_TYPE_JSON_VALUE);
        return Constants.BOOLEAN_TYPE_JSON_VALUE;
    }

    public static StringBuilder A0e() {
        return new StringBuilder();
    }

    public static StringBuilder A0f(Object obj, String str) {
        StringBuilder sb = new StringBuilder(str);
        sb.append(obj);
        return sb;
    }

    public static StringBuilder A0g(String str) {
        StringBuilder sb = new StringBuilder();
        sb.append(str);
        return sb;
    }

    public static StringBuilder A0h(String str) {
        return new StringBuilder(str);
    }

    public static ArrayList A0i() {
        return new ArrayList();
    }

    public static HashMap A0j() {
        return new HashMap();
    }

    public static HashMap A0k(Object obj, Object obj2) {
        HashMap hashMap = new HashMap();
        hashMap.put("bubbled", obj);
        hashMap.put("captured", obj2);
        HashMap hashMap2 = new HashMap();
        hashMap2.put("phasedRegistrationNames", hashMap);
        return hashMap2;
    }

    public static HashMap A0l(Object obj, Object obj2) {
        HashMap hashMap = new HashMap();
        hashMap.put(obj, obj2);
        return hashMap;
    }

    public static void A0r(View view, BaseViewManager baseViewManager, Object obj, String str) {
        if (str.equals("accessibilityLiveRegion")) {
            baseViewManager.setAccessibilityLiveRegion(view, (String) obj);
        }
    }

    public static void A0s(View view, BaseViewManager baseViewManager, Object obj, String str) {
        if (str.equals("accessibilityState")) {
            baseViewManager.setViewState(view, (ReadableMap) obj);
        }
    }

    public static void A0t(View view, BaseViewManager baseViewManager, Object obj, String str) {
        if (str.equals("accessibilityValue")) {
            baseViewManager.setAccessibilityValue(view, (ReadableMap) obj);
        }
    }

    public static void A0u(View view, BaseViewManager baseViewManager, Object obj, String str) {
        if (str.equals("nativeID")) {
            baseViewManager.setNativeId(view, (String) obj);
        }
    }

    public static void A0v(View view, BaseViewManager baseViewManager, Object obj, String str) {
        if (str.equals("accessibilityCollectionItem")) {
            baseViewManager.setAccessibilityCollectionItem(view, (ReadableMap) obj);
        }
    }

    public static void A0w(View view, BaseViewManager baseViewManager, Object obj, String str) {
        if (str.equals("accessibilityCollection")) {
            baseViewManager.setAccessibilityCollection(view, (ReadableMap) obj);
        }
    }

    public static void A0x(View view, BaseViewManager baseViewManager, Object obj, String str) {
        if (str.equals("transform")) {
            baseViewManager.setTransform(view, (ReadableArray) obj);
        }
    }

    public static void A0y(View view, BaseViewManager baseViewManager, Object obj, String str) {
        if (str.equals("accessibilityLabel")) {
            baseViewManager.setAccessibilityLabel(view, (String) obj);
        }
    }

    public static void A0z(View view, BaseViewManager baseViewManager, Object obj, String str) {
        if (str.equals("accessibilityActions")) {
            baseViewManager.setAccessibilityActions(view, (ReadableArray) obj);
        }
    }

    public static void A10(View view, BaseViewManager baseViewManager, Object obj, String str) {
        if (str.equals("importantForAccessibility")) {
            baseViewManager.setImportantForAccessibility(view, (String) obj);
        }
    }

    public static void A11(View view, BaseViewManager baseViewManager, Object obj, String str) {
        if (str.equals("accessibilityLabelledBy")) {
            baseViewManager.setAccessibilityLabelledBy(view, new C0QZ(obj));
        }
    }

    public static void A18(Map map) {
        map.put("overScrollMode", "String");
        map.put("overflow", "String");
        map.put("pagingEnabled", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("persistentScrollbar", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("pointerEvents", "String");
        map.put("removeClippedSubviews", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("renderToHardwareTextureAndroid", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("rotation", "number");
        map.put("scaleX", "number");
        map.put("scaleY", "number");
        map.put("scrollEnabled", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("scrollEventThrottle", "number");
        map.put("scrollPerfTag", "String");
        map.put("sendMomentumEvents", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("shadowColor", "Color");
    }

    public static void A19(Map map) {
        map.put("rotation", "number");
        map.put("scaleX", "number");
        map.put("scaleY", "number");
        map.put("shadowColor", "Color");
        map.put("testID", "String");
        map.put("transform", "Array");
        map.put("translateX", "number");
        map.put("translateY", "number");
        map.put("zIndex", "number");
    }

    public static void A1A(Map map) {
        map.put("fontStyle", "String");
        map.put("fontVariant", "Array");
        map.put("fontWeight", "String");
        map.put("gap", "number");
        map.put("height", "Dynamic");
        map.put("includeFontPadding", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("justifyContent", "String");
        map.put("left", "Dynamic");
        map.put("letterSpacing", "number");
        map.put("lineHeight", "number");
        map.put("margin", "Dynamic");
        map.put("marginBottom", "Dynamic");
        map.put("marginEnd", "Dynamic");
        map.put("marginHorizontal", "Dynamic");
        map.put("marginLeft", "Dynamic");
        map.put("marginRight", "Dynamic");
        map.put("marginStart", "Dynamic");
        map.put("marginTop", "Dynamic");
        map.put("marginVertical", "Dynamic");
        map.put("maxFontSizeMultiplier", "number");
        map.put("maxHeight", "Dynamic");
        map.put("maxWidth", "Dynamic");
        map.put("minHeight", "Dynamic");
        map.put("minWidth", "Dynamic");
        map.put("minimumFontScale", "number");
    }

    public static void A1B(Map map) {
        map.put("marginEnd", "Dynamic");
        map.put("marginHorizontal", "Dynamic");
        map.put("marginLeft", "Dynamic");
        map.put("marginRight", "Dynamic");
        map.put("marginStart", "Dynamic");
        map.put("marginTop", "Dynamic");
        map.put("marginVertical", "Dynamic");
        map.put("maxHeight", "Dynamic");
        map.put("maxWidth", "Dynamic");
        map.put("minHeight", "Dynamic");
        map.put("minWidth", "Dynamic");
        map.put("onLayout", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerEnter", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerLeave", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerMove", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("overflow", "String");
        map.put("padding", "Dynamic");
        map.put("paddingBottom", "Dynamic");
        map.put("paddingEnd", "Dynamic");
        map.put("paddingHorizontal", "Dynamic");
        map.put("paddingLeft", "Dynamic");
        map.put("paddingRight", "Dynamic");
        map.put("paddingStart", "Dynamic");
        map.put("paddingTop", "Dynamic");
        map.put("paddingVertical", "Dynamic");
        map.put(TooltipDefinition.TOOLTIP_POSITION_KEY, "String");
    }

    public static void A1C(Map map) {
        map.put("onPointerEnter", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerEnterCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerLeave", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerLeaveCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerMove", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerMoveCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerOut", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerOutCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerOver", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerOverCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderEnd", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderGrant", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderMove", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderReject", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderRelease", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderStart", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderTerminate", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderTerminationRequest", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onShouldBlockNativeResponder", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onStartShouldSetResponder", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onStartShouldSetResponderCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onTouchCancel", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onTouchEnd", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onTouchMove", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onTouchStart", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("opacity", "number");
    }

    public static void A1D(Map map) {
        map.put("maxFontSizeMultiplier", "number");
        map.put("maxLength", "number");
        map.put("multiline", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("nativeID", "String");
        map.put("numberOfLines", "number");
        map.put("onContentSizeChange", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onKeyPress", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onMoveShouldSetResponder", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onMoveShouldSetResponderCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerEnter", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerEnterCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerLeave", Constants.BOOLEAN_TYPE_JSON_VALUE);
    }

    public static void A1E(Map map) {
        map.put("onPointerLeaveCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerMove", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerMoveCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerOut", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerOutCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerOver", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerOverCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderEnd", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderGrant", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderMove", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderReject", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderRelease", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderStart", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderTerminate", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onResponderTerminationRequest", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onScroll", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onSelectionChange", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onShouldBlockNativeResponder", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onStartShouldSetResponder", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onStartShouldSetResponderCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onTouchCancel", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onTouchEnd", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onTouchMove", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onTouchStart", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("opacity", "number");
        map.put("placeholder", "String");
    }

    public static void A1F(Map map) {
        map.put("overflow", "String");
        map.put("padding", "Dynamic");
        map.put("paddingBottom", "Dynamic");
        map.put("paddingEnd", "Dynamic");
        map.put("paddingHorizontal", "Dynamic");
        map.put("paddingLeft", "Dynamic");
        map.put("paddingRight", "Dynamic");
        map.put("paddingStart", "Dynamic");
        map.put("paddingTop", "Dynamic");
        map.put("paddingVertical", "Dynamic");
        map.put(TooltipDefinition.TOOLTIP_POSITION_KEY, "String");
        map.put("right", "Dynamic");
        map.put("rowGap", "number");
        map.put("start", "Dynamic");
        map.put("textAlign", "String");
        map.put("textBreakStrategy", "String");
        map.put("textDecorationLine", "String");
        map.put("textShadowColor", "Color");
        map.put("textShadowOffset", "Map");
        map.put("textShadowRadius", "number");
        map.put("textTransform", "String");
        map.put("top", "Dynamic");
        map.put(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, "Dynamic");
    }

    public static void A1G(Map map) {
        map.put("numberOfLines", "number");
        map.put("onLayout", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerEnter", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerLeave", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onPointerMove", Constants.BOOLEAN_TYPE_JSON_VALUE);
    }

    public static void A1H(Map map) {
        map.put("placeholderTextColor", "Color");
        map.put("renderToHardwareTextureAndroid", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("returnKeyLabel", "String");
        map.put("returnKeyType", "String");
        map.put("rotation", "number");
        map.put("scaleX", "number");
        map.put("scaleY", "number");
        map.put("secureTextEntry", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("selectTextOnFocus", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("selectionColor", "Color");
        map.put("shadowColor", "Color");
        map.put("showSoftInputOnFocus", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("submitBehavior", "String");
        map.put("testID", "String");
        map.put("textAlign", "String");
        map.put("textAlignVertical", "String");
    }

    public static void A1I(Map map) {
        map.put("disableFullscreenUI", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("editable", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("elevation", "number");
        map.put("fontFamily", "String");
        map.put("fontSize", "number");
        map.put("fontStyle", "String");
        map.put("fontWeight", "String");
        map.put("importantForAccessibility", "String");
        map.put("importantForAutofill", "String");
        map.put("includeFontPadding", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("inlineImageLeft", "String");
        map.put("inlineImagePadding", "number");
    }

    public static void A1J(Map map) {
        map.put("nativeID", "String");
        map.put("onMoveShouldSetResponder", Constants.BOOLEAN_TYPE_JSON_VALUE);
        map.put("onMoveShouldSetResponderCapture", Constants.BOOLEAN_TYPE_JSON_VALUE);
    }

    public static void A1K(Map map) {
        map.put("transform", "Array");
        map.put("translateX", "number");
        map.put("translateY", "number");
    }

    public static void A1L(Map map, Object obj, Object obj2) {
        map.put(obj, obj2);
        map.put("rotation", "number");
        map.put("scaleX", "number");
        map.put("scaleY", "number");
        map.put("shadowColor", "Color");
    }

    public static void A1M(Map map, Object obj, Object obj2) {
        map.put(obj, obj2);
        map.put("transform", "Array");
        map.put("translateX", "number");
        map.put("translateY", "number");
        map.put("zIndex", "number");
    }

    public static boolean A1V(Object obj) {
        return ((Boolean) obj).booleanValue();
    }

    public static boolean A1X(Object obj, Object obj2, boolean z) {
        return obj != null ? ((Boolean) obj2).booleanValue() : z;
    }

    public static boolean A1Y(Object obj, boolean z) {
        return obj != null ? ((Boolean) obj).booleanValue() : z;
    }

    public static boolean A1Z(Object obj, boolean z) {
        return obj != null ? ((Boolean) obj).booleanValue() : z;
    }

    public static byte[] A1a(ReadableMapBuffer readableMapBuffer, int i) {
        int i2 = (readableMapBuffer.count * 12) + 8 + readableMapBuffer.buffer.getInt(i);
        int i3 = readableMapBuffer.buffer.getInt(i2);
        byte[] bArr = new byte[i3];
        readableMapBuffer.buffer.position(i2 + 4);
        readableMapBuffer.buffer.get(bArr, 0, i3);
        return bArr;
    }

    public static int A04(View view) {
        return (view.getHeight() - view.getPaddingBottom()) - view.getPaddingTop();
    }

    public static IllegalStateException A0F(Object obj, Object obj2, StringBuilder sb, int i) {
        sb.append(obj);
        sb.append(" for key: ");
        sb.append(i);
        sb.append(", found ");
        sb.append(obj2.getClass());
        sb.append(" instead.");
        return new IllegalStateException(sb.toString());
    }

    public static String A0J(Object obj) {
        return obj.getClass().getSimpleName();
    }

    public static String A0K(Object obj) {
        return obj.getClass().getName();
    }

    public static String A0M(Object obj, StringBuilder sb) {
        sb.append(obj);
        return sb.toString();
    }

    public static String A0P(String str, StringBuilder sb) {
        sb.append(str);
        return sb.toString();
    }

    public static String A0Q(String str, StringBuilder sb, int i) {
        sb.append(str);
        sb.append(i);
        return sb.toString();
    }

    public static String A0T(Iterator it) {
        return (String) it.next();
    }

    public static String A0U(Map.Entry entry) {
        return (String) entry.getKey();
    }

    public static Iterator A0m(AbstractMap abstractMap) {
        return abstractMap.entrySet().iterator();
    }

    public static Iterator A0n(AbstractMap abstractMap) {
        return abstractMap.values().iterator();
    }

    public static Iterator A0o(Map map) {
        return map.entrySet().iterator();
    }

    public static Map.Entry A0p(Iterator it) {
        return (Map.Entry) it.next();
    }

    public static void A12(DeviceConfigClientEvent deviceConfigClientEvent, DeviceConfigClientSubEvent deviceConfigClientSubEvent, String str, String str2) {
        deviceConfigClientEvent.setClientSubEvent(deviceConfigClientSubEvent);
        deviceConfigClientEvent.setErrorMessage(str);
        deviceConfigClientEvent.setParamName(str2);
        deviceConfigClientEvent.log();
        C0H2.A08(DeviceConfigTelemetryLogger.TAG, "%s: %s", str, str2);
    }

    public static void A13(Class cls, StringBuilder sb) {
        sb.append(cls.getName());
    }

    public static void A14(Object obj, StringBuilder sb) {
        sb.append(obj.toString());
    }

    public static void A15(StringBuilder sb, int i) {
        sb.append(Integer.toHexString(i));
    }

    public static void A16(StringBuilder sb, String str) {
        sb.append(str);
        sb.append(Integer.MIN_VALUE);
        sb.append(" - ");
        sb.append(Integer.MAX_VALUE);
    }

    public static void A17(AbstractMap abstractMap, Iterator it) {
        Map.Entry entry = (Map.Entry) it.next();
        abstractMap.put(entry.getKey(), ((ValueInfo) entry.getValue()).mPairToReturn.mValue);
    }

    public static void A1N(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.readLock().unlock();
    }

    public static Object[] A1b(int i) {
        return new Object[]{Integer.valueOf(i)};
    }
}
