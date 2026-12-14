package X;

import android.content.Context;
import android.graphics.Rect;
import android.os.Handler;
import android.os.Looper;
import android.util.DisplayMetrics;
import android.view.View;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.WritableNativeArray;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigClientSubEvent;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.systemdialog.DialogHeroSpace;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.io.File;
import java.io.PrintWriter;
import java.lang.annotation.Annotation;
import java.lang.reflect.Method;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import org.json.JSONObject;

/* renamed from: X.001, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass001 {
    public static float A01(float[] fArr, float f, float f2) {
        return (f * fArr[0]) + (f2 * fArr[1]);
    }

    public static int A02(int i) {
        return i % 2 != 0 ? 1 : 2;
    }

    public static Object A0G(Object obj, Method method) {
        return method.invoke(obj, new Object[0]);
    }

    public static Object A0H(List list, int i) {
        return list.get((list.size() - 1) - i);
    }

    public static boolean A0h(int i) {
        return i >= 0;
    }

    public static boolean A0i(int i, int i2) {
        return i < i2;
    }

    public static double A00(Object obj) {
        return ((Number) obj).doubleValue();
    }

    public static Rect A04() {
        return new Rect();
    }

    public static WritableNativeArray A09(int i) {
        WritableNativeArray writableNativeArray = new WritableNativeArray();
        writableNativeArray.pushInt(i);
        return writableNativeArray;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static JsonDeserializer A0A(C0LQ c0lq, C0LO c0lo, JsonDeserializer jsonDeserializer) {
        return jsonDeserializer instanceof InterfaceC04570aq ? ((InterfaceC04570aq) jsonDeserializer).A1x(c0lq, c0lo) : jsonDeserializer;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static JsonSerializer A0B(C0LQ c0lq, JsonSerializer jsonSerializer, AbstractC02170Ka abstractC02170Ka, int i) {
        return i != 0 ? ((InterfaceC04030Zr) jsonSerializer).A1y(c0lq, abstractC02170Ka) : jsonSerializer;
    }

    public static DeviceConfigClientEvent A0C(Context context) {
        return new DeviceConfigClientEvent(context, DeviceConfigTelemetryLogger.sLoggingRateError);
    }

    public static AbstractVrNotifBuilder.ClientTrackingId A0D(String str, int i) {
        return new AbstractVrNotifBuilder.ClientTrackingId(str, i);
    }

    public static File A0E(File file, String str) {
        return new File(file, str);
    }

    public static Object A0F() {
        return new Object();
    }

    public static RuntimeException A0I(String str) {
        return new RuntimeException(str);
    }

    public static RuntimeException A0J(String str, Throwable th) {
        return new RuntimeException(str, th);
    }

    public static String A0M(Map map) {
        map.put(DialogHeroSpace.DIALOG_HERO_BACKGROUND_COLOR_KEY, "Color");
        return "Color";
    }

    public static StringBuilder A0N(int i) {
        return new StringBuilder(i);
    }

    public static UnsupportedOperationException A0O() {
        return new UnsupportedOperationException();
    }

    public static ArrayList A0Q(int i) {
        return new ArrayList(i);
    }

    public static HashSet A0R() {
        return new HashSet();
    }

    public static JSONObject A0T() {
        return new JSONObject();
    }

    public static void A0U(View view, AndroidPanelApp androidPanelApp, JSONObject jSONObject) {
        jSONObject.put("view", androidPanelApp.convertViewToObject(androidPanelApp.mContext.getResources(), view, false));
    }

    public static boolean A0j(String str) {
        return str.equals("zIndex");
    }

    public static boolean A0k(String str) {
        return str.equals("scaleX");
    }

    public static boolean A0l(String str) {
        return str.equals("scaleY");
    }

    public static boolean A0m(String str) {
        return str.equals("testID");
    }

    public static boolean A0n(String str) {
        return str.equals("opacity");
    }

    public static boolean A0o(String str) {
        return str.equals("rotation");
    }

    public static boolean A0p(String str) {
        return str.equals("elevation");
    }

    public static boolean A0q(String str) {
        return str.equals("translateX");
    }

    public static boolean A0r(String str) {
        return str.equals("translateY");
    }

    public static boolean A0s(String str) {
        return str.equals("shadowColor");
    }

    public static boolean A0t(String str) {
        return str.equals("onPointerOut");
    }

    public static boolean A0u(String str) {
        return str.equals("onPointerMove");
    }

    public static boolean A0v(String str) {
        return str.equals("onPointerOver");
    }

    public static boolean A0w(String str) {
        return str.equals("onPointerEnter");
    }

    public static boolean A0x(String str) {
        return str.equals("onPointerLeave");
    }

    public static boolean A0y(String str) {
        return str.equals(DialogHeroSpace.DIALOG_HERO_BACKGROUND_COLOR_KEY);
    }

    public static boolean A0z(String str) {
        return str.equals("accessibilityHint");
    }

    public static boolean A10(String str) {
        return str.equals("accessibilityRole");
    }

    public static boolean A11(String str) {
        return str.equals("onPointerOutCapture");
    }

    public static boolean A12(String str) {
        return str.equals("onPointerEnterCapture");
    }

    public static boolean A13(String str) {
        return str.equals("onPointerLeaveCapture");
    }

    public static boolean A14(String str) {
        return str.equals("onPointerMoveCapture");
    }

    public static boolean A15(String str) {
        return str.equals("onPointerOverCapture");
    }

    public static boolean A16(String str) {
        return str.equals("renderToHardwareTextureAndroid");
    }

    public static long A03(long j) {
        return System.currentTimeMillis() - j;
    }

    public static Handler A05() {
        return new Handler(Looper.getMainLooper());
    }

    public static DisplayMetrics A06(Context context) {
        return context.getResources().getDisplayMetrics();
    }

    public static C0AS A07(View view) {
        return (C0AS) view.getLayoutParams();
    }

    public static ComponentCallbacksC01480Eq A08(Iterator it) {
        return (ComponentCallbacksC01480Eq) it.next();
    }

    public static String A0K(DeviceConfigClientEvent deviceConfigClientEvent, DeviceConfigClientSubEvent deviceConfigClientSubEvent, String str) {
        deviceConfigClientEvent.setClientSubEvent(deviceConfigClientSubEvent);
        deviceConfigClientEvent.setErrorMessage(str);
        deviceConfigClientEvent.log();
        return DeviceConfigTelemetryLogger.TAG;
    }

    public static String A0L(String str, StringBuilder sb, Throwable th) {
        sb.append(str);
        return th.getMessage();
    }

    public static Annotation A0P(Object obj) {
        return obj.getClass().getAnnotation(JacksonStdImpl.class);
    }

    public static Iterator A0S(Map map) {
        return map.values().iterator();
    }

    public static void A0V(View view, StringBuilder sb) {
        sb.append(view.getId());
    }

    public static void A0W(Callback callback, Object obj) {
        callback.invoke(obj);
    }

    public static void A0X(DeviceConfigClientBase deviceConfigClientBase, Object obj, String str, Locale locale) {
        DeviceConfigTelemetryLogger.logNotSubscribedError(deviceConfigClientBase.mContext, String.format(locale, str, obj));
    }

    public static void A0Y(PrintWriter printWriter, int i) {
        printWriter.print(Integer.toHexString(i));
    }

    public static void A0Z(Class cls, Object obj, AbstractMap abstractMap) {
        abstractMap.put(cls.getName(), obj);
    }

    public static void A0a(Enum r1, int[] iArr) {
        iArr[r1.ordinal()] = 1;
    }

    public static void A0b(Enum r1, int[] iArr) {
        iArr[r1.ordinal()] = 2;
    }

    public static void A0c(Enum r1, int[] iArr) {
        iArr[r1.ordinal()] = 3;
    }

    public static void A0d(Object obj, AbstractMap abstractMap, boolean z) {
        abstractMap.put(obj, Boolean.valueOf(z));
    }

    public static void A0e(StringBuilder sb, String str, Object[] objArr) {
        sb.append(String.format(str, objArr));
    }

    public static void A0f(ReentrantReadWriteLock reentrantReadWriteLock) {
        reentrantReadWriteLock.writeLock().unlock();
    }

    public static void A0g(float[] fArr, float f, float f2, int i) {
        fArr[i] = Math.max(f, f2);
    }
}
