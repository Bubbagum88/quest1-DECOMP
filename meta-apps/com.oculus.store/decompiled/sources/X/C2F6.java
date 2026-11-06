package X;

import android.content.ClipData;
import android.content.ContentResolver;
import android.content.Context;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.panelapp.ocherovideoplayer.OCHeroVideoPlayerViewManager;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.react.views.switchview.ReactSwitchManager;
import com.horcrux.svg.GroupView;
import com.horcrux.svg.RenderableView;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.2F6, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2F6 implements InterfaceC12320gf {

    /* JADX INFO: Incorrect field signature: TU; */
    public final BaseViewManager A00;

    /* JADX WARN: Incorrect types in method signature: (TU;)V */
    public C2F6(BaseViewManager baseViewManager) {
        this.A00 = baseViewManager;
    }

    public static float A00(Object obj, float f) {
        return obj != null ? ((Number) obj).floatValue() : f;
    }

    public static int A01(Object obj, int i) {
        return obj != null ? ((Number) obj).intValue() : i;
    }

    public static void A02(Object obj, Object obj2) {
        ((GroupView) obj2).setFont(new C22s(obj));
    }

    public static void A03(Object obj, Object obj2) {
        ((RenderableView) obj2).setPropList((ReadableArray) obj);
    }

    public static void A04(Object obj, Object obj2) {
        ((RenderableView) obj2).setStroke((ReadableMap) obj);
    }

    public static void A05(Object obj, Object obj2) {
        ((RenderableView) obj2).setStrokeDasharray(new C22s(obj));
    }

    public static void A06(Object obj, Object obj2) {
        ((RenderableView) obj2).setFill((ReadableMap) obj);
    }

    public static void A07(Object obj, Object obj2) {
        ((RenderableView) obj2).setStrokeWidth(new C22s(obj));
    }

    public static void A08(Object obj, Object obj2) {
        ((C2EH) obj2).setMatrix((ReadableArray) obj);
    }

    public static boolean A09(Object obj, boolean z) {
        return obj != null ? ((Boolean) obj).booleanValue() : z;
    }

    public static boolean A0A(String str) {
        return str.equals("mask");
    }

    public static boolean A0B(String str) {
        return str.equals("matrix");
    }

    public static boolean A0C(String str) {
        return str.equals("display");
    }

    public static boolean A0D(String str) {
        return str.equals("clipPath");
    }

    public static boolean A0E(String str) {
        return str.equals("clipRule");
    }

    public static boolean A0F(String str) {
        return str.equals("markerEnd");
    }

    public static boolean A0G(String str) {
        return str.equals("markerMid");
    }

    public static boolean A0H(String str) {
        return str.equals("markerStart");
    }

    public static boolean A0I(String str) {
        return str.equals("responsible");
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
     */
    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Lcom/facebook/react/bridge/ReadableArray;)V */
    @Override // X.InterfaceC12320gf
    public final void AJo(View view, ReadableArray readableArray, String str) throws JSONException {
        C21T c21t;
        boolean z;
        C37261pJ c37261pJ;
        Object c15940ni;
        C019708v c019708v;
        if (this instanceof C12000fl) {
            switch (str.hashCode()) {
                case -1363777274:
                    if (str.equals("seekKeyframe")) {
                        double d = readableArray.getDouble(0);
                        ChoreographerFrameCallbackC11990fj choreographerFrameCallbackC11990fj = (ChoreographerFrameCallbackC11990fj) view;
                        C12060fs.A0P(choreographerFrameCallbackC11990fj, 0);
                        choreographerFrameCallbackC11990fj.A08(d);
                        return;
                    }
                    return;
                case 3443508:
                    if (str.equals("play")) {
                        ChoreographerFrameCallbackC11990fj choreographerFrameCallbackC11990fj2 = (ChoreographerFrameCallbackC11990fj) view;
                        C12060fs.A0P(choreographerFrameCallbackC11990fj2, 0);
                        ChoreographerFrameCallbackC11990fj.A04(choreographerFrameCallbackC11990fj2);
                        return;
                    }
                    return;
                case 3526264:
                    if (str.equals("seek")) {
                        double d2 = readableArray.getDouble(0);
                        ChoreographerFrameCallbackC11990fj choreographerFrameCallbackC11990fj3 = (ChoreographerFrameCallbackC11990fj) view;
                        C12060fs.A0P(choreographerFrameCallbackC11990fj3, 0);
                        choreographerFrameCallbackC11990fj3.A07(d2);
                        return;
                    }
                    return;
                case 106440182:
                    if (str.equals("pause")) {
                        ChoreographerFrameCallbackC11990fj choreographerFrameCallbackC11990fj4 = (ChoreographerFrameCallbackC11990fj) view;
                        C12060fs.A0P(choreographerFrameCallbackC11990fj4, 0);
                        choreographerFrameCallbackC11990fj4.A05();
                        return;
                    }
                    return;
                default:
                    return;
            }
        }
        if (this instanceof C21770zn) {
            switch (str.hashCode()) {
                case -1241591313:
                    if (str.equals("goBack")) {
                        ((C21480z9) view).A00.goBack();
                        return;
                    }
                    return;
                case -948122918:
                    if (str.equals("stopLoading")) {
                        ((C21480z9) view).A00.stopLoading();
                        return;
                    }
                    return;
                case -934641255:
                    if (str.equals("reload")) {
                        ((C21480z9) view).A00.reload();
                        return;
                    }
                    return;
                case -759238347:
                    if (str.equals("clearCache")) {
                        ((C21480z9) view).A00.clearCache(readableArray.getBoolean(0));
                        return;
                    }
                    return;
                case -318289731:
                    if (str.equals("goForward")) {
                        ((C21480z9) view).A00.goForward();
                        return;
                    }
                    return;
                case -265032709:
                    if (str.equals("clearFormData")) {
                        ((C21480z9) view).A00.clearFormData();
                        return;
                    }
                    return;
                case 336631465:
                    if (str.equals("loadUrl")) {
                        ((C21480z9) view).A00.loadUrl(readableArray.getString(0));
                        return;
                    }
                    return;
                case 903120263:
                    if (str.equals("clearHistory")) {
                        ((C21480z9) view).A00.clearHistory();
                        return;
                    }
                    return;
                case 1280029577:
                    if (str.equals("requestFocus")) {
                        view.requestFocus();
                        return;
                    }
                    return;
                case 1490029383:
                    if (str.equals("postMessage")) {
                        String string = readableArray.getString(0);
                        C21480z9 c21480z9 = (C21480z9) view;
                        try {
                            JSONObject jSONObject = new JSONObject();
                            jSONObject.put("data", string);
                            c21480z9.A00.evaluateJavascript(AbstractC10410d4.A0O("(function () {var event;var data = ", jSONObject.toString(), ";try {event = new MessageEvent('message', data);} catch (e) {event = document.createEvent('MessageEvent');event.initMessageEvent('message', true, true, data.data, data.origin, data.lastEventId, data.source);}document.dispatchEvent(event);})();"), null);
                            return;
                        } catch (JSONException e) {
                            throw new RuntimeException(e);
                        }
                    }
                    return;
                case 2104576510:
                    if (str.equals("injectJavaScript")) {
                        ((C21480z9) view).A00.evaluateJavascript(readableArray.getString(0), null);
                        return;
                    }
                    return;
                default:
                    return;
            }
        }
        if (this instanceof C11740fH) {
            switch (str.hashCode()) {
                case -1288666633:
                    if (str.equals("prefetch")) {
                        OCHeroVideoPlayerViewManager oCHeroVideoPlayerViewManager = (OCHeroVideoPlayerViewManager) this.A00;
                        C11590f0 c11590f0 = (C11590f0) view;
                        C12060fs.A0P(c11590f0, 0);
                        if (OCHeroVideoPlayerViewManager.A00(c11590f0, "ViewCommand prefetch") || (c019708v = c11590f0.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A06) == null) {
                            return;
                        }
                        C07G.A00(c019708v, (C07N) oCHeroVideoPlayerViewManager.A05.getValue(), 2000);
                        return;
                    }
                    return;
                case -840405966:
                    if (str.equals("unmute")) {
                        OCHeroVideoPlayerViewManager oCHeroVideoPlayerViewManager2 = (OCHeroVideoPlayerViewManager) this.A00;
                        C11590f0 c11590f02 = (C11590f0) view;
                        C12060fs.A0P(c11590f02, 0);
                        if (OCHeroVideoPlayerViewManager.A00(c11590f02, "ViewCommand unmute")) {
                            return;
                        }
                        oCHeroVideoPlayerViewManager2.setMuted(c11590f02, false);
                        return;
                    }
                    return;
                case 3363353:
                    if (str.equals("mute")) {
                        OCHeroVideoPlayerViewManager oCHeroVideoPlayerViewManager3 = (OCHeroVideoPlayerViewManager) this.A00;
                        C11590f0 c11590f03 = (C11590f0) view;
                        C12060fs.A0P(c11590f03, 0);
                        if (OCHeroVideoPlayerViewManager.A00(c11590f03, "ViewCommand mute")) {
                            return;
                        }
                        oCHeroVideoPlayerViewManager3.setMuted(c11590f03, true);
                        return;
                    }
                    return;
                case 3443508:
                    if (str.equals("play")) {
                        String string2 = readableArray.getString(0);
                        C11590f0 c11590f04 = (C11590f0) view;
                        C12060fs.A0P(c11590f04, 0);
                        if (OCHeroVideoPlayerViewManager.A00(c11590f04, "ViewCommand play")) {
                            return;
                        }
                        c11590f04.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().A0C(string2);
                        return;
                    }
                    return;
                case 3526264:
                    if (str.equals("seek")) {
                        float f = (float) readableArray.getDouble(0);
                        C11590f0 c11590f05 = (C11590f0) view;
                        C12060fs.A0P(c11590f05, 0);
                        if (OCHeroVideoPlayerViewManager.A00(c11590f05, "ViewCommand seek")) {
                            return;
                        }
                        C0O9.A09(c11590f05.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer(), f, false);
                        return;
                    }
                    return;
                case 106440182:
                    if (str.equals("pause")) {
                        C11590f0 c11590f06 = (C11590f0) view;
                        C12060fs.A0P(c11590f06, 0);
                        if (OCHeroVideoPlayerViewManager.A00(c11590f06, "ViewCommand pause")) {
                            return;
                        }
                        C0O9 videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer = c11590f06.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer();
                        C0E3.A04(videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A0c);
                        videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A0T = false;
                        videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A0S = false;
                        videoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer.A0R = false;
                        return;
                    }
                    return;
                case 1552318448:
                    if (str.equals("setScrubbingMode")) {
                        boolean z2 = readableArray.getBoolean(0);
                        C11590f0 c11590f07 = (C11590f0) view;
                        C12060fs.A0P(c11590f07, 0);
                        if (OCHeroVideoPlayerViewManager.A00(c11590f07, "ViewCommand setScrubbingMode")) {
                            return;
                        }
                        c11590f07.getVideoPlayer$arvr_libraries_react_panellib_Components_OCHeroVideoPlayer_java_com_facebook_react_panelapp_ocherovideoplayer_ocherovideoplayer().setScrubbingModeEnabled(z2);
                        return;
                    }
                    return;
                default:
                    return;
            }
        }
        if (!(this instanceof C37241pH)) {
            if (this instanceof C423721o) {
                if (str.equals("hide")) {
                    c21t = (C21T) view;
                    z = false;
                    C12060fs.A0P(c21t, 0);
                    c21t.A03.setVisibility(4);
                } else {
                    if (!str.equals("show")) {
                        return;
                    }
                    c21t = (C21T) view;
                    C12060fs.A0P(c21t, 0);
                    if (c21t.A00) {
                        c21t.A03.setVisibility(0);
                    }
                    z = true;
                }
                c21t.A01 = z;
                return;
            }
            if (!(this instanceof C2Ge)) {
                if ((this instanceof C45592Gx) && str.equals("setNativeRefreshing")) {
                    boolean z3 = readableArray.getBoolean(0);
                    C2G4 c2g4 = (C2G4) view;
                    C12060fs.A0P(c2g4, 0);
                    c2g4.setRefreshing(z3);
                    return;
                }
                return;
            }
            if (str.equals("setNativeValue")) {
                boolean z4 = readableArray.getBoolean(0);
                C2GP c2gp = (C2GP) view;
                C12060fs.A0P(c2gp, 0);
                c2gp.setOnCheckedChangeListener(null);
                c2gp.setOn(z4);
                c2gp.setOnCheckedChangeListener(ReactSwitchManager.A01);
                return;
            }
            return;
        }
        switch (str.hashCode()) {
            case -783103616:
                if (!str.equals("startDragAndDropWithData")) {
                    return;
                }
                String string3 = readableArray.getString(0);
                c37261pJ = (C37261pJ) view;
                C12060fs.A0P(c37261pJ, 0);
                if (!c37261pJ.A04) {
                    return;
                }
                if (string3 != null && string3.length() != 0) {
                    C20440wu c20440wu = C20440wu.A00;
                    ContentResolver contentResolver = c37261pJ.getContext().getContentResolver();
                    C12060fs.A0L(contentResolver);
                    try {
                        JSONObject jSONObject2 = new JSONObject(string3);
                        JSONArray jSONArrayOptJSONArray = jSONObject2.optJSONArray("items");
                        if (jSONArrayOptJSONArray == null || jSONArrayOptJSONArray.length() <= 0) {
                            c15940ni = null;
                        } else {
                            String strOptString = jSONObject2.optString("label");
                            if (strOptString.length() == 0) {
                                strOptString = null;
                            }
                            WritableNativeArray writableNativeArray = new WritableNativeArray();
                            int length = jSONArrayOptJSONArray.length();
                            for (int i = 0; i < length; i++) {
                                JSONObject jSONObject3 = jSONArrayOptJSONArray.getJSONObject(i);
                                C12060fs.A0L(jSONObject3);
                                writableNativeArray.pushMap(C20440wu.A01(c20440wu, jSONObject3));
                            }
                            c15940ni = c20440wu.A02(contentResolver, writableNativeArray, strOptString);
                        }
                    } catch (Throwable th) {
                        c15940ni = new C15940ni(th);
                    }
                    Throwable thA00 = C16830pT.A00(c15940ni);
                    if (thA00 != null) {
                        AbstractC25841Lg.A08("ClipDataUtils", "Failed to build ClipData from serialized drag payload", thA00);
                    }
                    ClipData clipData = (ClipData) (c15940ni instanceof C15940ni ? null : c15940ni);
                    if (clipData == null || !c37261pJ.startDragAndDrop(clipData, c37261pJ.A05, null, c37261pJ.A00)) {
                        return;
                    }
                    AbstractC37281pN.A00(c37261pJ, new WritableNativeMap(), C1VU.A0X);
                    c37261pJ.A03 = true;
                    return;
                }
                break;
            case -761596976:
                if (str.equals("startDragAndDrop")) {
                    c37261pJ = (C37261pJ) view;
                    C12060fs.A0P(c37261pJ, 0);
                    break;
                } else {
                    return;
                }
            case 1120073308:
                if (str.equals("triggerShadowDraw")) {
                    C37261pJ c37261pJ2 = (C37261pJ) view;
                    C12060fs.A0P(c37261pJ2, 0);
                    if (c37261pJ2.A03) {
                        c37261pJ2.updateDragShadow(c37261pJ2.A05);
                        return;
                    }
                    return;
                }
                return;
            default:
                return;
        }
        c37261pJ.A00();
    }

    /* JADX WARN: Incorrect types in method signature: (TT;Ljava/lang/String;Ljava/lang/Object;)V */
    @Override // X.InterfaceC12320gf
    public void AMK(View view, Object obj, String str) {
        boolean zBooleanValue;
        Integer num;
        C12060fs.A0P(view, 0);
        C12060fs.A0P(str, 1);
        switch (str.hashCode()) {
            case -2018402664:
                if (str.equals("mixBlendMode")) {
                    this.A00.setMixBlendMode(view, (String) obj);
                    return;
                }
                return;
            case -1898517556:
                if (str.equals("onPointerEnterCapture")) {
                    Boolean bool = (Boolean) obj;
                    zBooleanValue = bool != null ? bool.booleanValue() : false;
                    num = C1VU.A0Z;
                    break;
                } else {
                    return;
                }
            case -1721943862:
                if (str.equals("translateX")) {
                    Number number = (Number) obj;
                    this.A00.setTranslateX(view, number != null ? (float) number.doubleValue() : 0.0f);
                    return;
                }
                return;
            case -1721943861:
                if (str.equals("translateY")) {
                    Number number2 = (Number) obj;
                    this.A00.setTranslateY(view, number2 != null ? (float) number2.doubleValue() : 0.0f);
                    return;
                }
                return;
            case -1589741021:
                if (str.equals("shadowColor")) {
                    Context context = view.getContext();
                    C12060fs.A0L(context);
                    int iA00 = AbstractC39571ts.A00(context, obj, -16777216);
                    view.setOutlineAmbientShadowColor(iA00);
                    view.setOutlineSpotShadowColor(iA00);
                    return;
                }
                return;
            case -1489432511:
                if (str.equals("outlineColor")) {
                    Context context2 = view.getContext();
                    C12060fs.A0L(context2);
                    C45392Fa.A0G(view, AbstractC39571ts.A01(context2, obj));
                    return;
                }
                return;
            case -1474494833:
                if (str.equals("outlineStyle")) {
                    this.A00.setOutlineStyle(view, (String) obj);
                    return;
                }
                return;
            case -1471148380:
                if (str.equals("outlineWidth")) {
                    Number number3 = (Number) obj;
                    C45392Fa.A09(view, number3 != null ? (float) number3.doubleValue() : 0.0f);
                    return;
                }
                return;
            case -1351902487:
                if (str.equals("onClick")) {
                    Boolean bool2 = (Boolean) obj;
                    zBooleanValue = bool2 != null ? bool2.booleanValue() : false;
                    num = C1VU.A0C;
                    break;
                } else {
                    return;
                }
            case -1274492040:
                if (str.equals("filter")) {
                    this.A00.setFilter(view, (ReadableArray) obj);
                    return;
                }
                return;
            case -1267206133:
                if (str.equals("opacity")) {
                    Number number4 = (Number) obj;
                    this.A00.setOpacity(view, number4 != null ? (float) number4.doubleValue() : 1.0f);
                    return;
                }
                return;
            case -1247970794:
                if (str.equals("onPointerOutCapture")) {
                    Boolean bool3 = (Boolean) obj;
                    zBooleanValue = bool3 != null ? bool3.booleanValue() : false;
                    num = C1VU.A07;
                    break;
                } else {
                    return;
                }
            case -1228066334:
                if (str.equals("borderTopLeftRadius")) {
                    Number number5 = (Number) obj;
                    this.A00.A0g(view, number5 != null ? (float) number5.doubleValue() : Float.NaN);
                    return;
                }
                return;
            case -1219666915:
                if (str.equals("onClickCapture")) {
                    Boolean bool4 = (Boolean) obj;
                    zBooleanValue = bool4 != null ? bool4.booleanValue() : false;
                    num = C1VU.A0N;
                    break;
                } else {
                    return;
                }
            case -1036769289:
                if (str.equals("onPointerMoveCapture")) {
                    Boolean bool5 = (Boolean) obj;
                    zBooleanValue = bool5 != null ? bool5.booleanValue() : false;
                    num = C1VU.A03;
                    break;
                } else {
                    return;
                }
            case -994557277:
                if (str.equals("screenReaderFocusable")) {
                    Boolean bool6 = (Boolean) obj;
                    view.setScreenReaderFocusable(bool6 != null ? bool6.booleanValue() : false);
                    return;
                }
                return;
            case -908189618:
                if (str.equals("scaleX")) {
                    Number number6 = (Number) obj;
                    this.A00.setScaleX(view, number6 != null ? (float) number6.doubleValue() : 1.0f);
                    return;
                }
                return;
            case -908189617:
                if (str.equals("scaleY")) {
                    Number number7 = (Number) obj;
                    this.A00.setScaleY(view, number7 != null ? (float) number7.doubleValue() : 1.0f);
                    return;
                }
                return;
            case -877170387:
                if (str.equals("testID")) {
                    this.A00.setTestId(view, (String) obj);
                    return;
                }
                return;
            case -781597262:
                if (str.equals("transformOrigin")) {
                    this.A00.setTransformOrigin(view, (ReadableArray) obj);
                    return;
                }
                return;
            case -112141555:
                if (str.equals("onPointerLeaveCapture")) {
                    Boolean bool7 = (Boolean) obj;
                    zBooleanValue = bool7 != null ? bool7.booleanValue() : false;
                    num = C1VU.A0b;
                    break;
                } else {
                    return;
                }
            case -101663499:
                if (str.equals("accessibilityHint")) {
                    this.A00.setAccessibilityHint(view, (String) obj);
                    return;
                }
                return;
            case -101359900:
                if (str.equals("accessibilityRole")) {
                    this.A00.setAccessibilityRole(view, (String) obj);
                    return;
                }
                return;
            case -80891667:
                if (str.equals("renderToHardwareTextureAndroid")) {
                    Boolean bool8 = (Boolean) obj;
                    this.A00.setRenderToHardwareTexture(view, bool8 != null ? bool8.booleanValue() : false);
                    return;
                }
                return;
            case -40300674:
                if (str.equals("rotation")) {
                    Number number8 = (Number) obj;
                    view.setRotation(number8 != null ? (float) number8.doubleValue() : 0.0f);
                    return;
                }
                return;
            case -4379043:
                if (str.equals("elevation")) {
                    Number number9 = (Number) obj;
                    this.A00.setElevation(view, number9 != null ? (float) number9.doubleValue() : 0.0f);
                    return;
                }
                return;
            case -2568490:
                if (str.equals("experimental_onSafeAreaInsetsChange")) {
                    Boolean bool9 = (Boolean) obj;
                    C26L.A00(view, bool9 != null ? bool9.booleanValue() : false);
                    return;
                }
                return;
            case 3506294:
                if (str.equals("role")) {
                    this.A00.setRole(view, (String) obj);
                    return;
                }
                return;
            case 17941018:
                if (str.equals("onPointerEnter")) {
                    Boolean bool10 = (Boolean) obj;
                    zBooleanValue = bool10 != null ? bool10.booleanValue() : false;
                    num = C1VU.A0Y;
                    break;
                } else {
                    return;
                }
            case 24119801:
                if (str.equals("onPointerLeave")) {
                    Boolean bool11 = (Boolean) obj;
                    zBooleanValue = bool11 != null ? bool11.booleanValue() : false;
                    num = C1VU.A0a;
                    break;
                } else {
                    return;
                }
            case 36255470:
                if (str.equals("accessibilityLiveRegion")) {
                    this.A00.setAccessibilityLiveRegion(view, (String) obj);
                    return;
                }
                return;
            case 132353428:
                if (str.equals("onPointerOverCapture")) {
                    Boolean bool12 = (Boolean) obj;
                    zBooleanValue = bool12 != null ? bool12.booleanValue() : false;
                    num = C1VU.A09;
                    break;
                } else {
                    return;
                }
            case 317346576:
                if (str.equals("onPointerOut")) {
                    Boolean bool13 = (Boolean) obj;
                    zBooleanValue = bool13 != null ? bool13.booleanValue() : false;
                    num = C1VU.A06;
                    break;
                } else {
                    return;
                }
            case 333432965:
                if (str.equals("borderTopRightRadius")) {
                    Number number10 = (Number) obj;
                    this.A00.A0h(view, number10 != null ? (float) number10.doubleValue() : Float.NaN);
                    return;
                }
                return;
            case 581268560:
                if (str.equals("borderBottomLeftRadius")) {
                    Number number11 = (Number) obj;
                    this.A00.A0d(view, number11 != null ? (float) number11.doubleValue() : Float.NaN);
                    return;
                }
                return;
            case 588239831:
                if (str.equals("borderBottomRightRadius")) {
                    Number number12 = (Number) obj;
                    this.A00.A0e(view, number12 != null ? (float) number12.doubleValue() : Float.NaN);
                    return;
                }
                return;
            case 743055051:
                if (str.equals("boxShadow")) {
                    C45392Fa.A0A(view, (ReadableArray) obj);
                    return;
                }
                return;
            case 746986311:
                if (str.equals("importantForAccessibility")) {
                    this.A00.setImportantForAccessibility(view, (String) obj);
                    return;
                }
                return;
            case 1052666732:
                if (str.equals("transform")) {
                    this.A00.setTransform(view, (ReadableArray) obj);
                    return;
                }
                return;
            case 1146842694:
                if (str.equals("accessibilityLabel")) {
                    this.A00.setAccessibilityLabel(view, (String) obj);
                    return;
                }
                return;
            case 1153872867:
                if (str.equals("accessibilityState")) {
                    this.A00.setViewState(view, (ReadableMap) obj);
                    return;
                }
                return;
            case 1156088003:
                if (str.equals("accessibilityValue")) {
                    this.A00.setAccessibilityValue(view, (ReadableMap) obj);
                    return;
                }
                return;
            case 1247744079:
                if (str.equals("onPointerMove")) {
                    Boolean bool14 = (Boolean) obj;
                    zBooleanValue = bool14 != null ? bool14.booleanValue() : false;
                    num = C1VU.A02;
                    break;
                } else {
                    return;
                }
            case 1247809874:
                if (str.equals("onPointerOver")) {
                    Boolean bool15 = (Boolean) obj;
                    zBooleanValue = bool15 != null ? bool15.booleanValue() : false;
                    num = C1VU.A08;
                    break;
                } else {
                    return;
                }
            case 1287124693:
                if (str.equals("backgroundColor")) {
                    BaseViewManager baseViewManager = this.A00;
                    Context context3 = view.getContext();
                    C12060fs.A0L(context3);
                    baseViewManager.setBackgroundColor(view, AbstractC39571ts.A00(context3, obj, 0));
                    return;
                }
                return;
            case 1349188574:
                if (str.equals("borderRadius")) {
                    Number number13 = (Number) obj;
                    this.A00.A0f(view, number13 != null ? (float) number13.doubleValue() : Float.NaN);
                    return;
                }
                return;
            case 1407295349:
                if (str.equals("outlineOffset")) {
                    Number number14 = (Number) obj;
                    C45392Fa.A08(view, number14 != null ? (float) number14.doubleValue() : 0.0f);
                    return;
                }
                return;
            case 1505602511:
                if (str.equals("accessibilityActions")) {
                    this.A00.setAccessibilityActions(view, (ReadableArray) obj);
                    return;
                }
                return;
            case 1761903244:
                if (str.equals("accessibilityCollection")) {
                    this.A00.setAccessibilityCollection(view, (ReadableMap) obj);
                    return;
                }
                return;
            case 1865277756:
                if (str.equals("accessibilityLabelledBy")) {
                    this.A00.setAccessibilityLabelledBy(view, new C22s(obj));
                    return;
                }
                return;
            case 1993034687:
                if (str.equals("accessibilityCollectionItem")) {
                    this.A00.setAccessibilityCollectionItem(view, (ReadableMap) obj);
                    return;
                }
                return;
            case 2045685618:
                if (str.equals("nativeID")) {
                    this.A00.setNativeId(view, (String) obj);
                    return;
                }
                return;
            default:
                return;
        }
        BaseViewManager.A08(view, num, zBooleanValue);
    }
}
