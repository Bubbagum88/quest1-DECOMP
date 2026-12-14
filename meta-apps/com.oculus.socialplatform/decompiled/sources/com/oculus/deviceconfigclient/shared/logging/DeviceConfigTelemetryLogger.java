package com.oculus.deviceconfigclient.shared.logging;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.EnumC02650d7;
import kotlin.EnumC02680dV;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigTelemetryLogger {
    public static final float LOGGING_RATE_NO_SAMPLING = 1.0f;
    public static final String TAG = "DeviceConfigTelemetryLogger";
    public static final String UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE = "unknown_logging_id_for_service_value";
    public static boolean sDebugLogs = false;
    public static float sLoggingRateDebug = 0.1f;
    public static float sLoggingRateError = 1.0f;
    public static float sLoggingRateExposure = 1.0f;
    public static float sLoggingRateSuccess = 0.1f;

    public static void logCallMobileConfigToLogExposure(Context context, @Nullable String str, @Nullable Boolean bool) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateExposure);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.CALL_MOBILE_CONFIG_TO_LOG_EXPOSURE);
        deviceConfigClientEvent.setLoggingId(str);
        deviceConfigClientEvent.setSessionless(bool);
        deviceConfigClientEvent.log();
    }

    public static void logClientInstanceCreated(Context context, long j) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.CLIENT_INSTANCE_CREATED);
        deviceConfigClientEvent.setLatency(j);
        deviceConfigClientEvent.log();
    }

    public static void logClientInstanceShutDown(Context context) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.CLIENT_INSTANCE_SHUT_DOWN);
        deviceConfigClientEvent.log();
    }

    public static void logClientProcessesServicePush(Context context, long j, long j2, long j3, boolean z, boolean z2, String str) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, 1.0f);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.RECEIVE_CONFIGS_FROM_SERVICE);
        deviceConfigClientEvent.setServicePushId(j);
        deviceConfigClientEvent.setServicePushClientReceiveTime(j2);
        deviceConfigClientEvent.setServicePushClientProcessingTime(j3);
        deviceConfigClientEvent.setServicePushClientStorageWriteSuccess(z);
        deviceConfigClientEvent.setInAutomation(z2);
        if (!str.isEmpty()) {
            deviceConfigClientEvent.setServicePushClientErrorMessage(str);
        }
        deviceConfigClientEvent.log();
    }

    public static void logConfigParamFromMobileConfigAccessor(Context context, String str, @Nullable String str2, @Nullable String str3, EnumC02650d7 enumC02650d7, EnumC02680dV enumC02680dV) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.CONFIG_PARAM_FROM_MOBILE_CONFIG_ACCESSOR);
        deviceConfigClientEvent.setParamName(str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setLoggingId(str3);
        deviceConfigClientEvent.setValueSource(enumC02650d7.toString());
        deviceConfigClientEvent.setUniverseType(enumC02680dV);
        deviceConfigClientEvent.log();
    }

    public static void logFetchConfigParamFromMobileConfig(Context context, String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, boolean z, EnumC02650d7 enumC02650d7) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, 1.0f);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.FETCH_CONFIG_PARAM_FROM_MOBILE_CONFIG);
        deviceConfigClientEvent.setParamName(str);
        deviceConfigClientEvent.setOldValue(str2);
        deviceConfigClientEvent.setValue(str3);
        deviceConfigClientEvent.setOldLoggingId(str4);
        deviceConfigClientEvent.setLoggingId(str5);
        deviceConfigClientEvent.setSessionless(Boolean.valueOf(z));
        deviceConfigClientEvent.setValueSource(enumC02650d7.toString());
        deviceConfigClientEvent.log();
    }

    public static void logFetchUnexpectedValueSourceFromMobileConfig(Context context, String str, String str2, @Nullable String str3, boolean z, EnumC02650d7 enumC02650d7) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.FETCH_UNEXPECTED_VALUE_SOURCE_FROM_MOBILE_CONFIG);
        deviceConfigClientEvent.setParamName(str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setLoggingId(str3);
        deviceConfigClientEvent.setSessionless(Boolean.valueOf(z));
        deviceConfigClientEvent.setValueSource(enumC02650d7.toString());
        deviceConfigClientEvent.log();
    }

    public static void logGetDefaultValue(Context context, ValueType valueType, String str, @Nullable String str2, long j) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.GET_DEFAULT_VALUE);
        deviceConfigClientEvent.setParam(valueType, str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setLatency(j);
        deviceConfigClientEvent.log();
    }

    public static void logGetServiceDefaultValue(Context context, ValueType valueType, String str, String str2, EnumC02680dV enumC02680dV) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.GET_SERVICE_DEFAULT_VALUE);
        deviceConfigClientEvent.setParam(valueType, str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setUniverseType(enumC02680dV);
        deviceConfigClientEvent.log();
    }

    public static void logGetServiceValueSuccess(Context context, ValueType valueType, String str, String str2, String str3, EnumC02680dV enumC02680dV) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateSuccess);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.GET_SERVICE_VALUE_SUCCESS);
        deviceConfigClientEvent.setParam(valueType, str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setSource(str3);
        deviceConfigClientEvent.setUniverseType(enumC02680dV);
        deviceConfigClientEvent.log();
    }

    public static void logGetValueSuccess(Context context, ValueType valueType, String str, @Nullable String str2, String str3, long j, @Nullable String str4, @Nullable Boolean bool) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.GET_VALUE_SUCCESS);
        deviceConfigClientEvent.setParam(valueType, str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setSource(str3);
        deviceConfigClientEvent.setLatency(j);
        deviceConfigClientEvent.setLoggingId(str4);
        deviceConfigClientEvent.setSessionless(bool);
        deviceConfigClientEvent.log();
    }

    public static void logLogExposureFromService(Context context, String str, boolean z, EnumC02680dV enumC02680dV) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, 1.0f);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.LOG_EXPOSURE_FROM_SERVICE);
        deviceConfigClientEvent.setLoggingId(str);
        deviceConfigClientEvent.setSessionless(Boolean.valueOf(z));
        deviceConfigClientEvent.setUniverseType(enumC02680dV);
        deviceConfigClientEvent.log();
    }

    public static void logMobileConfigFetchSessionbased(Context context, boolean z, long j, int i) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_SESSIONBASED);
        deviceConfigClientEvent.setMobileConfigFetchIsSuccessful(z);
        deviceConfigClientEvent.setMobileConfigFetchDuration(j);
        deviceConfigClientEvent.setMobileConfigFetchRetryCount(i);
        deviceConfigClientEvent.log();
        if (z) {
            return;
        }
        C0P1.A0B(TAG, "Mobile Config fetch sessionbased config has failed on %s retry in %s ms", Integer.valueOf(i), Long.valueOf(j));
    }

    public static void logMobileConfigFetchSessionless(Context context, boolean z, long j, int i) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_SESSIONLESS);
        deviceConfigClientEvent.setMobileConfigFetchIsSuccessful(z);
        deviceConfigClientEvent.setMobileConfigFetchDuration(j);
        deviceConfigClientEvent.setMobileConfigFetchRetryCount(i);
        deviceConfigClientEvent.log();
        if (z) {
            return;
        }
        C0P1.A0B(TAG, "Mobile Config fetch sessionless config has failed on %s retry in %s ms", Integer.valueOf(i), Long.valueOf(j));
    }

    public static void logMobileConfigFetchSuccess(Context context, int i) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateSuccess);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_SUCCESS);
        deviceConfigClientEvent.setMobileConfigFetchRetryCount(i);
        deviceConfigClientEvent.log();
    }

    public static void logPushConfigsFromServiceToClient(Context context, long j, String str, boolean z) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, 1.0f);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.PUSH_CONFIGS_TO_CLIENTS);
        deviceConfigClientEvent.setServicePushId(j);
        deviceConfigClientEvent.setServicePushClientPackageName(str);
        deviceConfigClientEvent.setInAutomation(z);
        deviceConfigClientEvent.log();
    }

    public static void logSendExposure(Context context, String str, @Nullable String str2, @Nullable String str3, @Nullable Boolean bool) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateExposure);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.SEND_EXPOSURE);
        deviceConfigClientEvent.setParamName(str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setLoggingId(str3);
        deviceConfigClientEvent.setSessionless(bool);
        deviceConfigClientEvent.log();
    }

    public static void logSubscribeSuccess(Context context, long j) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateSuccess);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.SUBSCRIBE_SUCCESS);
        deviceConfigClientEvent.setLatency(j);
        deviceConfigClientEvent.log();
    }

    public static void setDebugLogSamplingRate(@Nullable Double d) {
        if (d != null) {
            sLoggingRateDebug = (float) d.doubleValue();
        }
    }

    public static void setErrorLogSamplingRate(@Nullable Double d) {
        if (d != null) {
            sLoggingRateError = (float) d.doubleValue();
        }
    }

    public static void setExposureLogSamplingRate(@Nullable Double d) {
        if (d != null) {
            sLoggingRateExposure = (float) d.doubleValue();
        }
    }

    public static void setSuccessLogSamplingRate(@Nullable Double d) {
        if (d != null) {
            sLoggingRateSuccess = (float) d.doubleValue();
        }
    }

    public static void logCreateManagerError(Context context, long j, long j2) {
        DeviceConfigClientEvent A0G = AnonymousClass001.A0G(context);
        StringBuilder A0j = AnonymousClass001.A0j("ErrorCode: ");
        A0j.append(j);
        A0j.append(" SessionlessErrorCode: ");
        A0j.append(j2);
        String sb = A0j.toString();
        A0G.setErrorMessage(sb);
        A0G.setClientSubEvent(DeviceConfigClientSubEvent.ERROR_RE_INIT_MOBILE_CONFIG);
        A0G.log();
        C0P1.A01(TAG, sb);
    }

    public static void logFailureToWriteCache(Context context, Exception exc) {
        DeviceConfigClientEvent A0G = AnonymousClass001.A0G(context);
        A0G.setClientSubEvent(DeviceConfigClientSubEvent.FAILURE_TO_WRITE_CACHE);
        A0G.setErrorAsException(exc);
        A0G.log();
        C0P1.A01(TAG, "write cache threw an exception.");
    }

    public static void logGetValueFailure(Context context, ValueType valueType, String str, Exception exc) {
        DeviceConfigClientEvent A0G = AnonymousClass001.A0G(context);
        A0G.setClientSubEvent(DeviceConfigClientSubEvent.GET_VALUE_FAILURE);
        A0G.setParam(valueType, str);
        A0G.setErrorAsException(exc);
        A0G.log();
        C0P1.A0A(TAG, "get%s(%s) threw an exception", valueType, str, exc);
    }

    public static void logIncorrectDefaultValue(Context context, String str, String str2) {
        AnonymousClass001.A1A(AnonymousClass001.A0G(context), DeviceConfigClientSubEvent.INCORRECT_DEFAULT_VALUE, str, str2);
    }

    public static void logIncorrectTypeParam(Context context, String str, String str2) {
        AnonymousClass001.A1A(AnonymousClass001.A0G(context), DeviceConfigClientSubEvent.INCORRECT_TYPE_PARAM, str, str2);
    }

    public static void logInternalError(Context context, Throwable th) {
        DeviceConfigClientEvent A0G = AnonymousClass001.A0G(context);
        A0G.setClientSubEvent(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        A0G.setErrorAsException(th);
        A0G.log();
        C0P1.A04(TAG, "threw an exception", th);
    }

    public static void logInternalParamError(Context context, String str, String str2) {
        AnonymousClass001.A1A(AnonymousClass001.A0G(context), DeviceConfigClientSubEvent.INTERNAL_ERROR, str, str2);
    }

    public static void logInvalidDefaultsFileHeader(Context context, String str, String str2) {
        C0P1.A0A(AnonymousClass001.A0S(AnonymousClass001.A0G(context), DeviceConfigClientSubEvent.INVALID_DEFAULTS_FILE_HEADER, str), "%s: %s", str, str2);
    }

    public static void logInvalidInputParam(Context context, ValueType valueType, String str) {
        DeviceConfigClientEvent A0G = AnonymousClass001.A0G(context);
        A0G.setClientSubEvent(DeviceConfigClientSubEvent.INVALID_INPUT_PARAM);
        A0G.setParam(valueType, str);
        A0G.log();
        C0P1.A0A(TAG, "Invalid input param: %s", str);
    }

    public static void logMissingDefaultFile(Context context, String str, String str2) {
        C0P1.A0A(AnonymousClass001.A0S(AnonymousClass001.A0G(context), DeviceConfigClientSubEvent.MISSING_DEFAULT_VALUES, str), "%s: %s", str, str2);
    }

    public static void logMobileConfigAccessorError(Context context, String str) {
        DeviceConfigClientEvent A0G = AnonymousClass001.A0G(context);
        A0G.setErrorMessage(str);
        A0G.setClientSubEvent(DeviceConfigClientSubEvent.MOBILE_CONFIG_ACCESSOR_ERROR);
        A0G.log();
        C0P1.A01(TAG, str);
    }

    public static void logMobileConfigFetchFailure(Context context, int i) {
        DeviceConfigClientEvent A0G = AnonymousClass001.A0G(context);
        A0G.setServiceSubEvent(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_FAILURE);
        A0G.setMobileConfigFetchRetryCount(i);
        A0G.log();
        C0P1.A01(TAG, "Mobile Config fetch has failed");
    }

    public static void logMobileConfigFetchUnexpectedValueSource(Context context, String str, String str2, EnumC02680dV enumC02680dV) {
        DeviceConfigClientEvent A0G = AnonymousClass001.A0G(context);
        A0G.setServiceSubEvent(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_UNEXPECTED_VALUE_SOURCE);
        A0G.setParamName(str);
        A0G.setValueSource(str2);
        A0G.setUniverseType(enumC02680dV);
        A0G.log();
        if (sDebugLogs) {
            C0P1.A0B(TAG, "Unexpected value source - param: %s - source: %s", C03K.A0C(enumC02680dV.name(), "|", str), str2);
        }
    }

    public static void logNotSubscribedError(Context context, String str) {
        C0P1.A01(AnonymousClass001.A0S(AnonymousClass001.A0G(context), DeviceConfigClientSubEvent.NOT_SUBSCRIBED, str), str);
    }

    public static void logSubscribeFailure(Context context, Exception exc) {
        DeviceConfigClientEvent A0G = AnonymousClass001.A0G(context);
        A0G.setClientSubEvent(DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE);
        A0G.setErrorAsException(exc);
        A0G.log();
        C0P1.A04(TAG, "subscribe() threw an exception", exc);
    }

    public static void logUnknownMCType(Context context, int i) {
        String format = String.format("Unknown MC type %s", AnonymousClass001.A1a(i));
        C0P1.A01(AnonymousClass001.A0S(AnonymousClass001.A0G(context), DeviceConfigClientSubEvent.INTERNAL_ERROR, format), format);
    }

    public static void logUnknownParam(Context context, String str, String str2) {
        AnonymousClass001.A1A(AnonymousClass001.A0G(context), DeviceConfigClientSubEvent.UNKNOWN_PARAM, str, str2);
    }

    public static void setDebugLogs(boolean z) {
        sDebugLogs = z;
    }

    public static void logInternalError(Context context, String str) {
        C0P1.A01(AnonymousClass001.A0S(AnonymousClass001.A0G(context), DeviceConfigClientSubEvent.INTERNAL_ERROR, str), str);
    }

    public static void logSubscribeFailure(Context context, String str) {
        C0P1.A0A(AnonymousClass001.A0S(AnonymousClass001.A0G(context), DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE, str), "onFailure(%s)", str);
    }
}
