package com.oculus.deviceconfigclient.shared.logging;

import android.content.Context;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C0LP;
import kotlin.EnumC01830Ph;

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

    public static void A00(Context context, EnumC01830Ph enumC01830Ph, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, String str5, boolean z) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, 1.0f);
        deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.FETCH_CONFIG_PARAM_FROM_MOBILE_CONFIG);
        deviceConfigClientEvent.A0B(str);
        deviceConfigClientEvent.A0A(str2);
        deviceConfigClientEvent.A0D(str3);
        deviceConfigClientEvent.A09(str4);
        deviceConfigClientEvent.A08(str5);
        deviceConfigClientEvent.A06(Boolean.valueOf(z));
        deviceConfigClientEvent.A0E(enumC01830Ph.toString());
        deviceConfigClientEvent.A00();
    }

    public static void A01(Context context, String str) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        deviceConfigClientEvent.A07(str);
        deviceConfigClientEvent.A00();
        C0LP.A0H(TAG, str);
    }

    public static void A02(Context context, String str) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE);
        deviceConfigClientEvent.A07(str);
        deviceConfigClientEvent.A00();
        C0LP.A0T(TAG, "onFailure(%s)", AnonymousClass000.A1M(str));
    }

    public static void A03(Context context, String str, long j, long j2, long j3, boolean z, boolean z2) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, 1.0f);
        deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.RECEIVE_CONFIGS_FROM_SERVICE);
        deviceConfigClientEvent.A04(j);
        deviceConfigClientEvent.A03(j2);
        deviceConfigClientEvent.A02(j3);
        deviceConfigClientEvent.A0H(z);
        deviceConfigClientEvent.A0G(z2);
        boolean zIsEmpty = str.isEmpty();
        if (!zIsEmpty) {
            deviceConfigClientEvent.A0C(str);
        }
        deviceConfigClientEvent.A00();
        if (sDebugLogs) {
            String str2 = TAG;
            Long lValueOf = Long.valueOf(j);
            Boolean boolValueOf = Boolean.valueOf(z);
            Boolean boolValueOf2 = Boolean.valueOf(z2);
            Boolean boolValueOf3 = Boolean.valueOf(!zIsEmpty);
            if (C0LP.A0X()) {
                C0LP.A0G(str2, StringFormatUtil.formatStrLocaleSafe("Processed configs pushed by service with push id (%d), storage write success (%s), in automation (%s), has errors (%s)", lValueOf, boolValueOf, boolValueOf2, boolValueOf3));
            }
        }
    }

    public static void A04(Context context, String str, String str2) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        deviceConfigClientEvent.A07(str);
        deviceConfigClientEvent.A0B(str2);
        deviceConfigClientEvent.A00();
        C0LP.A0T(TAG, "%s: %s", C04780kz.A1b(str, str2));
    }

    public static void A05(Context context, String str, String str2) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.UNKNOWN_PARAM);
        deviceConfigClientEvent.A07(str);
        deviceConfigClientEvent.A0B(str2);
        deviceConfigClientEvent.A00();
        C0LP.A0T(TAG, "%s: %s", C04780kz.A1b(str, str2));
    }

    public static void A06(Context context, Throwable th) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.A05(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        deviceConfigClientEvent.A0F(th);
        deviceConfigClientEvent.A00();
        C0LP.A0M(TAG, "threw an exception", th);
    }
}
