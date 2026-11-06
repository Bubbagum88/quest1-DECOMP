package com.facebook.react.views.image;

import X.C26L;
import X.C45392Fa;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.uimanager.ViewManager;
import com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter;
import java.util.Map;

/* loaded from: classes.dex */
public class ReactImageManager$$PropsSetter implements ViewManagerPropertyUpdater$ViewManagerSetter {
    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$Settable
    public final void A91(Map<String, String> map) {
        map.put("accessibilityActions", "Array");
        map.put("accessibilityCollection", "Map");
        map.put("accessibilityCollectionItem", "Map");
        map.put("accessibilityHint", "String");
        map.put("accessibilityLabel", "String");
        map.put("accessibilityLabelledBy", "Dynamic");
        map.put("accessibilityLiveRegion", "String");
        map.put("accessibilityRole", "String");
        map.put("accessibilityState", "Map");
        map.put("accessibilityValue", "Map");
        map.put("accessible", "boolean");
        map.put("backgroundColor", "Color");
        map.put("blurRadius", "number");
        map.put("borderBottomLeftRadius", "Dynamic");
        map.put("borderBottomRightRadius", "Dynamic");
        map.put("borderColor", "Color");
        map.put("borderRadius", "Dynamic");
        map.put("borderTopLeftRadius", "Dynamic");
        map.put("borderTopRightRadius", "Dynamic");
        map.put("borderWidth", "number");
        map.put("boxShadow", "BoxShadow");
        map.put("defaultSource", "Dynamic");
        map.put("elevation", "number");
        map.put("experimental_onSafeAreaInsetsChange", "boolean");
        map.put("fadeDuration", "number");
        map.put("filter", "Filter");
        map.put("headers", "Map");
        map.put("importantForAccessibility", "String");
        map.put("internal_analyticTag", "String");
        map.put("loadingIndicatorSrc", "Dynamic");
        map.put("mixBlendMode", "String");
        map.put("nativeID", "String");
        map.put("onClick", "boolean");
        map.put("onClickCapture", "boolean");
        map.put("onMoveShouldSetResponder", "boolean");
        map.put("onMoveShouldSetResponderCapture", "boolean");
        map.put("onPointerEnter", "boolean");
        map.put("onPointerEnterCapture", "boolean");
        map.put("onPointerLeave", "boolean");
        map.put("onPointerLeaveCapture", "boolean");
        map.put("onPointerMove", "boolean");
        map.put("onPointerMoveCapture", "boolean");
        map.put("onPointerOut", "boolean");
        map.put("onPointerOutCapture", "boolean");
        map.put("onPointerOver", "boolean");
        map.put("onPointerOverCapture", "boolean");
        map.put("onResponderEnd", "boolean");
        map.put("onResponderGrant", "boolean");
        map.put("onResponderMove", "boolean");
        map.put("onResponderReject", "boolean");
        map.put("onResponderRelease", "boolean");
        map.put("onResponderStart", "boolean");
        map.put("onResponderTerminate", "boolean");
        map.put("onResponderTerminationRequest", "boolean");
        map.put("onShouldBlockNativeResponder", "boolean");
        map.put("onStartShouldSetResponder", "boolean");
        map.put("onStartShouldSetResponderCapture", "boolean");
        map.put("onTouchCancel", "boolean");
        map.put("onTouchEnd", "boolean");
        map.put("onTouchMove", "boolean");
        map.put("onTouchStart", "boolean");
        map.put("opacity", "number");
        map.put("outlineColor", "Color");
        map.put("outlineOffset", "number");
        map.put("outlineStyle", "String");
        map.put("outlineWidth", "number");
        map.put("overlayColor", "Color");
        map.put("progressiveRenderingEnabled", "boolean");
        map.put("renderToHardwareTextureAndroid", "boolean");
        map.put("resizeMethod", "String");
        map.put("resizeMode", "String");
        map.put("resizeMultiplier", "number");
        map.put("role", "String");
        map.put("rotation", "number");
        map.put("scaleX", "number");
        map.put("scaleY", "number");
        map.put("screenReaderFocusable", "boolean");
        map.put("shadowColor", "Color");
        map.put("shouldNotifyLoadEvents", "boolean");
        map.put("source", "Array");
        map.put("src", "Array");
        map.put("testID", "String");
        map.put("tintColor", "Color");
        map.put("transform", "Array");
        map.put("transformOrigin", "Array");
        map.put("translateX", "number");
        map.put("translateY", "number");
        map.put("zIndex", "number");
    }

    @Override // com.facebook.react.uimanager.ViewManagerPropertyUpdater$ViewManagerSetter
    public final /* bridge */ /* synthetic */ void AMJ(View view, ViewManager viewManager, Object obj, String str) {
        char c;
        switch (str.hashCode()) {
            case -2018402664:
                if (str.equals("mixBlendMode")) {
                    throw new NullPointerException("setMixBlendMode");
                }
                return;
            case -1898517556:
                if (str.equals("onPointerEnterCapture")) {
                    throw new NullPointerException("setPointerEnterCapture");
                }
                return;
            case -1811129525:
                if (str.equals("internal_analyticTag")) {
                    throw new NullPointerException("setInternal_AnalyticsTag");
                }
                return;
            case -1721943862:
                if (str.equals("translateX")) {
                    throw new NullPointerException("setTranslateX");
                }
                return;
            case -1721943861:
                if (str.equals("translateY")) {
                    throw new NullPointerException("setTranslateY");
                }
                return;
            case -1589741021:
                if (str.equals("shadowColor")) {
                    if (obj != null) {
                        throw new NullPointerException("getContext");
                    }
                    throw new NullPointerException("setOutlineAmbientShadowColor");
                }
                return;
            case -1581972811:
                if (str.equals("resizeMethod")) {
                    throw new NullPointerException("setResizeMethod");
                }
                return;
            case -1489432511:
                if (str.equals("outlineColor")) {
                    if (obj != null) {
                        throw new NullPointerException("getContext");
                    }
                    C45392Fa.A0G(null, null);
                    return;
                }
                return;
            case -1474494833:
                if (str.equals("outlineStyle")) {
                    throw new NullPointerException("setOutlineStyle");
                }
                return;
            case -1471148380:
                if (str.equals("outlineWidth")) {
                    c = '\f';
                    break;
                } else {
                    return;
                }
            case -1428201511:
                if (str.equals("blurRadius")) {
                    throw new NullPointerException("setBlurRadius");
                }
                return;
            case -1351902487:
                if (str.equals("onClick")) {
                    throw new NullPointerException("setClick");
                }
                return;
            case -1274492040:
                if (str.equals("filter")) {
                    throw new NullPointerException("setFilter");
                }
                return;
            case -1267206133:
                if (str.equals("opacity")) {
                    throw new NullPointerException("setOpacity");
                }
                return;
            case -1247970794:
                if (str.equals("onPointerOutCapture")) {
                    throw new NullPointerException("setPointerOutCapture");
                }
                return;
            case -1228066334:
                if (str.equals("borderTopLeftRadius")) {
                    throw new NullPointerException("setBorderRadius");
                }
                return;
            case -1219666915:
                if (str.equals("onClickCapture")) {
                    throw new NullPointerException("setClickCapture");
                }
                return;
            case -1141400650:
                if (str.equals("accessible")) {
                    throw new NullPointerException("setAccessible");
                }
                return;
            case -1036769289:
                if (str.equals("onPointerMoveCapture")) {
                    throw new NullPointerException("setPointerMoveCapture");
                }
                return;
            case -994557277:
                if (str.equals("screenReaderFocusable")) {
                    throw new NullPointerException("setScreenReaderFocusable");
                }
                return;
            case -908189618:
                if (str.equals("scaleX")) {
                    throw new NullPointerException("setScaleX");
                }
                return;
            case -908189617:
                if (str.equals("scaleY")) {
                    throw new NullPointerException("setScaleY");
                }
                return;
            case -896505829:
                if (str.equals("source")) {
                    throw new NullPointerException("setSource");
                }
                return;
            case -877170387:
                if (str.equals("testID")) {
                    throw new NullPointerException("setTestId");
                }
                return;
            case -781597262:
                if (str.equals("transformOrigin")) {
                    throw new NullPointerException("setTransformOrigin");
                }
                return;
            case -197243856:
                if (str.equals("fadeDuration")) {
                    throw new NullPointerException("setFadeDuration");
                }
                return;
            case -138423119:
                if (str.equals("loadingIndicatorSrc")) {
                    throw new NullPointerException("setLoadingIndicatorSource");
                }
                return;
            case -112141555:
                if (str.equals("onPointerLeaveCapture")) {
                    throw new NullPointerException("setPointerLeaveCapture");
                }
                return;
            case -101663499:
                if (str.equals("accessibilityHint")) {
                    throw new NullPointerException("setAccessibilityHint");
                }
                return;
            case -101359900:
                if (str.equals("accessibilityRole")) {
                    throw new NullPointerException("setAccessibilityRole");
                }
                return;
            case -80891667:
                if (str.equals("renderToHardwareTextureAndroid")) {
                    throw new NullPointerException("setRenderToHardwareTexture");
                }
                return;
            case -40300674:
                if (str.equals("rotation")) {
                    throw new NullPointerException("setRotation");
                }
                return;
            case -4379043:
                if (str.equals("elevation")) {
                    throw new NullPointerException("setElevation");
                }
                return;
            case -2568490:
                if (str.equals("experimental_onSafeAreaInsetsChange")) {
                    C26L.A00(null, obj instanceof Boolean ? ((Boolean) obj).booleanValue() : false);
                    return;
                }
                return;
            case 114148:
                if (str.equals("src")) {
                    throw new NullPointerException("setSrc");
                }
                return;
            case 3506294:
                if (str.equals("role")) {
                    throw new NullPointerException("setRole");
                }
                return;
            case 17941018:
                if (str.equals("onPointerEnter")) {
                    throw new NullPointerException("setPointerEnter");
                }
                return;
            case 24119801:
                if (str.equals("onPointerLeave")) {
                    throw new NullPointerException("setPointerLeave");
                }
                return;
            case 36255470:
                if (str.equals("accessibilityLiveRegion")) {
                    throw new NullPointerException("setAccessibilityLiveRegion");
                }
                return;
            case 132353428:
                if (str.equals("onPointerOverCapture")) {
                    throw new NullPointerException("setPointerOverCapture");
                }
                return;
            case 167841179:
                if (str.equals("shouldNotifyLoadEvents")) {
                    throw new NullPointerException("setLoadHandlersRegistered");
                }
                return;
            case 259927283:
                if (str.equals("overlayColor")) {
                    if (obj != null) {
                        throw new NullPointerException("getContext");
                    }
                    throw new NullPointerException("setOverlayColor");
                }
                return;
            case 317346576:
                if (str.equals("onPointerOut")) {
                    throw new NullPointerException("setPointerOut");
                }
                return;
            case 333432965:
                if (str.equals("borderTopRightRadius")) {
                    throw new NullPointerException("setBorderRadius");
                }
                return;
            case 581268560:
                if (str.equals("borderBottomLeftRadius")) {
                    throw new NullPointerException("setBorderRadius");
                }
                return;
            case 588239831:
                if (str.equals("borderBottomRightRadius")) {
                    throw new NullPointerException("setBorderRadius");
                }
                return;
            case 722830999:
                if (str.equals("borderColor")) {
                    if (obj != null) {
                        throw new NullPointerException("getContext");
                    }
                    throw new NullPointerException("setBorderColor");
                }
                return;
            case 741115130:
                if (str.equals("borderWidth")) {
                    throw new NullPointerException("setBorderWidth");
                }
                return;
            case 743055051:
                if (str.equals("boxShadow")) {
                    c = '9';
                    break;
                } else {
                    return;
                }
            case 746986311:
                if (str.equals("importantForAccessibility")) {
                    throw new NullPointerException("setImportantForAccessibility");
                }
                return;
            case 795307910:
                if (str.equals("headers")) {
                    throw new NullPointerException("setHeaders");
                }
                return;
            case 844292288:
                if (str.equals("progressiveRenderingEnabled")) {
                    throw new NullPointerException("setProgressiveRenderingEnabled");
                }
                return;
            case 969258428:
                if (str.equals("defaultSource")) {
                    throw new NullPointerException("setDefaultSource");
                }
                return;
            case 1052666732:
                if (str.equals("transform")) {
                    throw new NullPointerException("setTransform");
                }
                return;
            case 1146842694:
                if (str.equals("accessibilityLabel")) {
                    throw new NullPointerException("setAccessibilityLabel");
                }
                return;
            case 1153872867:
                if (str.equals("accessibilityState")) {
                    throw new NullPointerException("setViewState");
                }
                return;
            case 1156088003:
                if (str.equals("accessibilityValue")) {
                    throw new NullPointerException("setAccessibilityValue");
                }
                return;
            case 1247744079:
                if (str.equals("onPointerMove")) {
                    throw new NullPointerException("setPointerMove");
                }
                return;
            case 1247809874:
                if (str.equals("onPointerOver")) {
                    throw new NullPointerException("setPointerOver");
                }
                return;
            case 1287124693:
                if (str.equals("backgroundColor")) {
                    if (obj != null) {
                        throw new NullPointerException("getContext");
                    }
                    throw new NullPointerException("setBackgroundColor");
                }
                return;
            case 1327599912:
                if (str.equals("tintColor")) {
                    if (obj != null) {
                        throw new NullPointerException("getContext");
                    }
                    throw new NullPointerException("setTintColor");
                }
                return;
            case 1349188574:
                if (str.equals("borderRadius")) {
                    throw new NullPointerException("setBorderRadius");
                }
                return;
            case 1407295349:
                if (str.equals("outlineOffset")) {
                    c = 'J';
                    break;
                } else {
                    return;
                }
            case 1505602511:
                if (str.equals("accessibilityActions")) {
                    throw new NullPointerException("setAccessibilityActions");
                }
                return;
            case 1543611797:
                if (str.equals("resizeMultiplier")) {
                    throw new NullPointerException("setResizeMultiplier");
                }
                return;
            case 1761903244:
                if (str.equals("accessibilityCollection")) {
                    throw new NullPointerException("setAccessibilityCollection");
                }
                return;
            case 1865277756:
                if (str.equals("accessibilityLabelledBy")) {
                    throw new NullPointerException("setAccessibilityLabelledBy");
                }
                return;
            case 1993034687:
                if (str.equals("accessibilityCollectionItem")) {
                    throw new NullPointerException("setAccessibilityCollectionItem");
                }
                return;
            case 2045685618:
                if (str.equals("nativeID")) {
                    throw new NullPointerException("setNativeId");
                }
                return;
            case 2049757303:
                if (str.equals("resizeMode")) {
                    throw new NullPointerException("setResizeMode");
                }
                return;
            default:
                return;
        }
        switch (c) {
            case '\f':
                C45392Fa.A09(null, obj instanceof Double ? ((Number) obj).floatValue() : 0.0f);
                return;
            case '9':
                C45392Fa.A0A(null, obj instanceof ReadableArray ? (ReadableArray) obj : null);
                return;
            case 'J':
                C45392Fa.A08(null, obj instanceof Double ? ((Number) obj).floatValue() : 0.0f);
                return;
            default:
                return;
        }
    }
}
