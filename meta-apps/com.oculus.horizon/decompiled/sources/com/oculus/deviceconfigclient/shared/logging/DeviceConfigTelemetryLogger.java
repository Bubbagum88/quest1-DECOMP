package com.oculus.deviceconfigclient.shared.logging;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C1JP;
import kotlin.C1gk;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigTelemetryLogger {
    public static final float LOGGING_RATE_NO_SAMPLING = 1.0f;
    public static final String TAG = "DeviceConfigTelemetryLogger";
    public static final String UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE = "unknown_logging_id_for_service_value";
    public static boolean sDebugLogs = false;
    public static float sLoggingRateDebug = 0.1f;
    public static float sLoggingRateError = 1.0f;
    public static float sLoggingRateExposure = 1.0f;
    public static float sLoggingRateSuccess = 0.1f;

    public static void A00(Context context, C1gk c1gk, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, String str5, boolean z) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, 1.0f);
        deviceConfigClientEvent.A08(DeviceConfigClientSubEvent.FETCH_CONFIG_PARAM_FROM_MOBILE_CONFIG);
        deviceConfigClientEvent.A0G(str);
        deviceConfigClientEvent.A0F(str2);
        deviceConfigClientEvent.A0K(str3);
        deviceConfigClientEvent.A0E(str4);
        deviceConfigClientEvent.A0D(str5);
        deviceConfigClientEvent.A0B(Boolean.valueOf(z));
        deviceConfigClientEvent.A0L(c1gk.toString());
        deviceConfigClientEvent.A00();
    }

    public static void A01(Context context, C1JP c1jp, ValueType valueType, String str, String str2) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.A09(DeviceConfigServiceSubEvent.GET_SERVICE_DEFAULT_VALUE);
        deviceConfigClientEvent.A0A(valueType, str);
        deviceConfigClientEvent.A0K(str2);
        deviceConfigClientEvent.A07(c1jp);
        deviceConfigClientEvent.A00();
    }

    public static void A02(Context context, C1JP c1jp, ValueType valueType, String str, String str2, String str3) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateSuccess);
        deviceConfigClientEvent.A09(DeviceConfigServiceSubEvent.GET_SERVICE_VALUE_SUCCESS);
        deviceConfigClientEvent.A0A(valueType, str);
        deviceConfigClientEvent.A0K(str2);
        deviceConfigClientEvent.A0J(str3);
        deviceConfigClientEvent.A07(c1jp);
        deviceConfigClientEvent.A00();
    }

    public static void A03(Context context, ValueType valueType, Boolean bool, @Nullable String str, String str2, String str3, @Nullable String str4, @Nullable long j) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.A08(DeviceConfigClientSubEvent.GET_VALUE_SUCCESS);
        deviceConfigClientEvent.A0A(valueType, str);
        deviceConfigClientEvent.A0K(str2);
        deviceConfigClientEvent.A0J(str3);
        deviceConfigClientEvent.A02(j);
        deviceConfigClientEvent.A0D(str4);
        deviceConfigClientEvent.A0B(bool);
        deviceConfigClientEvent.A00();
    }

    public static void A06(Context context, ValueType valueType, String str, @Nullable String str2, long j) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.A08(DeviceConfigClientSubEvent.GET_DEFAULT_VALUE);
        deviceConfigClientEvent.A0A(valueType, str);
        deviceConfigClientEvent.A0K(str2);
        deviceConfigClientEvent.A02(j);
        deviceConfigClientEvent.A00();
    }

    public static void A08(Context context, String str, long j, long j2, long j3, boolean z, boolean z2) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, 1.0f);
        deviceConfigClientEvent.A08(DeviceConfigClientSubEvent.RECEIVE_CONFIGS_FROM_SERVICE);
        deviceConfigClientEvent.A06(j);
        deviceConfigClientEvent.A05(j2);
        deviceConfigClientEvent.A04(j3);
        deviceConfigClientEvent.A0P(z);
        deviceConfigClientEvent.A0N(z2);
        if (!str.isEmpty()) {
            deviceConfigClientEvent.A0H(str);
        }
        deviceConfigClientEvent.A00();
    }

    public static void A04(Context context, ValueType valueType, Exception exc, String str) {
        DeviceConfigClientEvent deviceConfigClientEventA0Q = C08530qc.A0Q(context);
        deviceConfigClientEventA0Q.A08(DeviceConfigClientSubEvent.GET_VALUE_FAILURE);
        deviceConfigClientEventA0Q.A0A(valueType, str);
        deviceConfigClientEventA0Q.A0M(exc);
        deviceConfigClientEventA0Q.A00();
        String str2 = TAG;
        Object[] objArrA1a = C08540qd.A1a();
        AnonymousClass000.A1I(objArrA1a, valueType, str);
        objArrA1a[2] = exc;
        C0Qr.A0Q(str2, "get%s(%s) threw an exception", objArrA1a);
    }

    public static void A05(Context context, ValueType valueType, String str) {
        DeviceConfigClientEvent deviceConfigClientEventA0Q = C08530qc.A0Q(context);
        deviceConfigClientEventA0Q.A08(DeviceConfigClientSubEvent.INVALID_INPUT_PARAM);
        deviceConfigClientEventA0Q.A0A(valueType, str);
        deviceConfigClientEventA0Q.A00();
        C0Qr.A0Q(TAG, "Invalid input param: %s", AnonymousClass000.A1a(str));
    }

    public static void A07(Context context, String str) {
        C0Qr.A0Q(C08530qc.A0i(C08530qc.A0Q(context), DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE, str), "onFailure(%s)", AnonymousClass000.A1a(str));
    }

    public static void A09(Context context, String str, String str2) {
        DeviceConfigClientEvent deviceConfigClientEventA0Q = C08530qc.A0Q(context);
        deviceConfigClientEventA0Q.A08(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        deviceConfigClientEventA0Q.A0C(str);
        deviceConfigClientEventA0Q.A0G(str2);
        deviceConfigClientEventA0Q.A00();
        String str3 = TAG;
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        AnonymousClass000.A1I(objArrA1Z, str, str2);
        C0Qr.A0Q(str3, "%s: %s", objArrA1Z);
    }

    public static void A0A(Context context, String str, String str2) {
        DeviceConfigClientEvent deviceConfigClientEventA0Q = C08530qc.A0Q(context);
        deviceConfigClientEventA0Q.A08(DeviceConfigClientSubEvent.UNKNOWN_PARAM);
        deviceConfigClientEventA0Q.A0C(str);
        deviceConfigClientEventA0Q.A0G(str2);
        deviceConfigClientEventA0Q.A00();
        String str3 = TAG;
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        AnonymousClass000.A1I(objArrA1Z, str, str2);
        C0Qr.A0Q(str3, "%s: %s", objArrA1Z);
    }

    public static void A0B(Context context, Throwable th) {
        DeviceConfigClientEvent deviceConfigClientEventA0Q = C08530qc.A0Q(context);
        deviceConfigClientEventA0Q.A08(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        deviceConfigClientEventA0Q.A0M(th);
        deviceConfigClientEventA0Q.A00();
        C0Qr.A0H(TAG, "threw an exception", th);
    }
}
