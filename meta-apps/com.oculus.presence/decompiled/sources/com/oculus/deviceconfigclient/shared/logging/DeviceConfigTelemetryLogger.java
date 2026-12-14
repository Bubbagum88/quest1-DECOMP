package com.oculus.deviceconfigclient.shared.logging;

import X.C02000zV;
import X.C0Ki;
import X.C1We;
import android.content.Context;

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

    public static void A00(Context context, C1We c1We, String str, String str2, String str3, String str4, String str5, boolean z) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, 1.0f);
        deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.FETCH_CONFIG_PARAM_FROM_MOBILE_CONFIG);
        deviceConfigClientEvent.A0C(str);
        deviceConfigClientEvent.A0B(str2);
        deviceConfigClientEvent.A0F(str3);
        deviceConfigClientEvent.A0A(str4);
        deviceConfigClientEvent.A09(str5);
        deviceConfigClientEvent.A07(Boolean.valueOf(z));
        deviceConfigClientEvent.A0G(c1We.toString());
        deviceConfigClientEvent.A00();
    }

    public static void A01(Context context, ValueType valueType, Boolean bool, String str, String str2, String str3, String str4, long j) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.GET_VALUE_SUCCESS);
        deviceConfigClientEvent.A06(valueType, str);
        deviceConfigClientEvent.A0F(str2);
        deviceConfigClientEvent.A0E(str3);
        deviceConfigClientEvent.A01(j);
        deviceConfigClientEvent.A09(str4);
        deviceConfigClientEvent.A07(bool);
        deviceConfigClientEvent.A00();
    }

    public static void A04(Context context, ValueType valueType, String str, String str2, long j) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.GET_DEFAULT_VALUE);
        deviceConfigClientEvent.A06(valueType, str);
        deviceConfigClientEvent.A0F(str2);
        deviceConfigClientEvent.A01(j);
        deviceConfigClientEvent.A00();
    }

    public static void A07(Context context, String str, long j, long j2, long j3, boolean z, boolean z2) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, 1.0f);
        deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.RECEIVE_CONFIGS_FROM_SERVICE);
        deviceConfigClientEvent.A04(j);
        deviceConfigClientEvent.A03(j2);
        deviceConfigClientEvent.A02(j3);
        deviceConfigClientEvent.A0J(z);
        deviceConfigClientEvent.A0I(z2);
        if (!str.isEmpty()) {
            deviceConfigClientEvent.A0D(str);
        }
        deviceConfigClientEvent.A00();
    }

    public static void A02(Context context, ValueType valueType, Exception exc, String str) {
        DeviceConfigClientEvent A0b = C02000zV.A0b(context);
        A0b.A05(DeviceConfigClientSubEvent.GET_VALUE_FAILURE);
        A0b.A06(valueType, str);
        A0b.A0H(exc);
        A0b.A00();
        C0Ki.A0B(TAG, "get%s(%s) threw an exception", valueType, str, exc);
    }

    public static void A03(Context context, ValueType valueType, String str) {
        DeviceConfigClientEvent A0b = C02000zV.A0b(context);
        A0b.A05(DeviceConfigClientSubEvent.INVALID_INPUT_PARAM);
        A0b.A06(valueType, str);
        A0b.A00();
        C0Ki.A0B(TAG, "Invalid input param: %s", str);
    }

    public static void A05(Context context, String str) {
        C0Ki.A01(C02000zV.A0q(C02000zV.A0b(context), DeviceConfigClientSubEvent.NOT_SUBSCRIBED, str), str);
    }

    public static void A06(Context context, String str) {
        C0Ki.A0B(C02000zV.A0q(C02000zV.A0b(context), DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE, str), "onFailure(%s)", str);
    }

    public static void A08(Context context, Throwable th) {
        DeviceConfigClientEvent A0b = C02000zV.A0b(context);
        A0b.A05(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        A0b.A0H(th);
        A0b.A00();
        C0Ki.A04(TAG, "threw an exception", th);
    }
}
