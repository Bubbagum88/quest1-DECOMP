package com.oculus.deviceconfigclient.shared.logging;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C0H2;
import X.C0JH;
import X.EnumC01980Ja;
import android.content.Context;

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

    public static void logCallMobileConfigToLogExposure(Context context, String str, Boolean bool) {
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

    public static void logConfigParamFromMobileConfigAccessor(Context context, String str, String str2, String str3, C0JH c0jh, EnumC01980Ja enumC01980Ja) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.CONFIG_PARAM_FROM_MOBILE_CONFIG_ACCESSOR);
        deviceConfigClientEvent.setParamName(str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setLoggingId(str3);
        deviceConfigClientEvent.setValueSource(c0jh.toString());
        deviceConfigClientEvent.setUniverseType(enumC01980Ja);
        deviceConfigClientEvent.log();
    }

    public static void logFetchConfigParamFromMobileConfig(Context context, String str, String str2, String str3, String str4, String str5, boolean z, C0JH c0jh) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, 1.0f);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.FETCH_CONFIG_PARAM_FROM_MOBILE_CONFIG);
        deviceConfigClientEvent.setParamName(str);
        deviceConfigClientEvent.setOldValue(str2);
        deviceConfigClientEvent.setValue(str3);
        deviceConfigClientEvent.setOldLoggingId(str4);
        deviceConfigClientEvent.setLoggingId(str5);
        deviceConfigClientEvent.setSessionless(Boolean.valueOf(z));
        deviceConfigClientEvent.setValueSource(c0jh.toString());
        deviceConfigClientEvent.log();
    }

    public static void logFetchUnexpectedValueSourceFromMobileConfig(Context context, String str, String str2, String str3, boolean z, C0JH c0jh) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.FETCH_UNEXPECTED_VALUE_SOURCE_FROM_MOBILE_CONFIG);
        deviceConfigClientEvent.setParamName(str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setLoggingId(str3);
        deviceConfigClientEvent.setSessionless(Boolean.valueOf(z));
        deviceConfigClientEvent.setValueSource(c0jh.toString());
        deviceConfigClientEvent.log();
    }

    public static void logGetDefaultValue(Context context, ValueType valueType, String str, String str2, long j) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.GET_DEFAULT_VALUE);
        deviceConfigClientEvent.setParam(valueType, str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setLatency(j);
        deviceConfigClientEvent.log();
    }

    public static void logGetServiceDefaultValue(Context context, ValueType valueType, String str, String str2, EnumC01980Ja enumC01980Ja) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.GET_SERVICE_DEFAULT_VALUE);
        deviceConfigClientEvent.setParam(valueType, str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setUniverseType(enumC01980Ja);
        deviceConfigClientEvent.log();
    }

    public static void logGetServiceValueSuccess(Context context, ValueType valueType, String str, String str2, String str3, EnumC01980Ja enumC01980Ja) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateSuccess);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.GET_SERVICE_VALUE_SUCCESS);
        deviceConfigClientEvent.setParam(valueType, str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setSource(str3);
        deviceConfigClientEvent.setUniverseType(enumC01980Ja);
        deviceConfigClientEvent.log();
    }

    public static void logGetValueSuccess(Context context, ValueType valueType, String str, String str2, String str3, long j, String str4, Boolean bool) {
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

    public static void logLogExposureFromService(Context context, String str, boolean z, EnumC01980Ja enumC01980Ja) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, 1.0f);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.LOG_EXPOSURE_FROM_SERVICE);
        deviceConfigClientEvent.setLoggingId(str);
        deviceConfigClientEvent.setSessionless(Boolean.valueOf(z));
        deviceConfigClientEvent.setUniverseType(enumC01980Ja);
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
        C0H2.A09(TAG, "Mobile Config fetch sessionbased config has failed on %s retry in %s ms", Integer.valueOf(i), Long.valueOf(j));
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
        C0H2.A09(TAG, "Mobile Config fetch sessionless config has failed on %s retry in %s ms", Integer.valueOf(i), Long.valueOf(j));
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

    public static void logSendExposure(Context context, String str, String str2, String str3, Boolean bool) {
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

    public static void setDebugLogSamplingRate(Double d) {
        if (d != null) {
            sLoggingRateDebug = (float) d.doubleValue();
        }
    }

    public static void setErrorLogSamplingRate(Double d) {
        if (d != null) {
            sLoggingRateError = (float) d.doubleValue();
        }
    }

    public static void setExposureLogSamplingRate(Double d) {
        if (d != null) {
            sLoggingRateExposure = (float) d.doubleValue();
        }
    }

    public static void setSuccessLogSamplingRate(Double d) {
        if (d != null) {
            sLoggingRateSuccess = (float) d.doubleValue();
        }
    }

    public static void logCreateManagerError(Context context, long j, long j2) {
        DeviceConfigClientEvent A0C = AnonymousClass001.A0C(context);
        StringBuilder A0h = AnonymousClass000.A0h("ErrorCode: ");
        A0h.append(j);
        A0h.append(" SessionlessErrorCode: ");
        A0h.append(j2);
        String obj = A0h.toString();
        A0C.setErrorMessage(obj);
        A0C.setClientSubEvent(DeviceConfigClientSubEvent.ERROR_RE_INIT_MOBILE_CONFIG);
        A0C.log();
        C0H2.A01(TAG, obj);
    }

    public static void logFailureToWriteCache(Context context, Exception exc) {
        DeviceConfigClientEvent A0C = AnonymousClass001.A0C(context);
        A0C.setClientSubEvent(DeviceConfigClientSubEvent.FAILURE_TO_WRITE_CACHE);
        A0C.setErrorAsException(exc);
        A0C.log();
        C0H2.A01(TAG, "write cache threw an exception.");
    }

    public static void logGetValueFailure(Context context, ValueType valueType, String str, Exception exc) {
        DeviceConfigClientEvent A0C = AnonymousClass001.A0C(context);
        A0C.setClientSubEvent(DeviceConfigClientSubEvent.GET_VALUE_FAILURE);
        A0C.setParam(valueType, str);
        A0C.setErrorAsException(exc);
        A0C.log();
        C0H2.A08(TAG, "get%s(%s) threw an exception", valueType, str, exc);
    }

    public static void logIncorrectDefaultValue(Context context, String str, String str2) {
        AnonymousClass000.A12(AnonymousClass001.A0C(context), DeviceConfigClientSubEvent.INCORRECT_DEFAULT_VALUE, str, str2);
    }

    public static void logIncorrectTypeParam(Context context, String str, String str2) {
        AnonymousClass000.A12(AnonymousClass001.A0C(context), DeviceConfigClientSubEvent.INCORRECT_TYPE_PARAM, str, str2);
    }

    public static void logInternalError(Context context, Throwable th) {
        DeviceConfigClientEvent A0C = AnonymousClass001.A0C(context);
        A0C.setClientSubEvent(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        A0C.setErrorAsException(th);
        A0C.log();
        C0H2.A03(TAG, "threw an exception", th);
    }

    public static void logInternalParamError(Context context, String str, String str2) {
        AnonymousClass000.A12(AnonymousClass001.A0C(context), DeviceConfigClientSubEvent.INTERNAL_ERROR, str, str2);
    }

    public static void logInvalidDefaultsFileHeader(Context context, String str, String str2) {
        C0H2.A08(AnonymousClass001.A0K(AnonymousClass001.A0C(context), DeviceConfigClientSubEvent.INVALID_DEFAULTS_FILE_HEADER, str), "%s: %s", str, str2);
    }

    public static void logInvalidInputParam(Context context, ValueType valueType, String str) {
        DeviceConfigClientEvent A0C = AnonymousClass001.A0C(context);
        A0C.setClientSubEvent(DeviceConfigClientSubEvent.INVALID_INPUT_PARAM);
        A0C.setParam(valueType, str);
        A0C.log();
        C0H2.A08(TAG, "Invalid input param: %s", str);
    }

    public static void logMissingDefaultFile(Context context, String str, String str2) {
        C0H2.A08(AnonymousClass001.A0K(AnonymousClass001.A0C(context), DeviceConfigClientSubEvent.MISSING_DEFAULT_VALUES, str), "%s: %s", str, str2);
    }

    public static void logMobileConfigAccessorError(Context context, String str) {
        DeviceConfigClientEvent A0C = AnonymousClass001.A0C(context);
        A0C.setErrorMessage(str);
        A0C.setClientSubEvent(DeviceConfigClientSubEvent.MOBILE_CONFIG_ACCESSOR_ERROR);
        A0C.log();
        C0H2.A01(TAG, str);
    }

    public static void logMobileConfigFetchFailure(Context context, int i) {
        DeviceConfigClientEvent A0C = AnonymousClass001.A0C(context);
        A0C.setServiceSubEvent(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_FAILURE);
        A0C.setMobileConfigFetchRetryCount(i);
        A0C.log();
        C0H2.A01(TAG, "Mobile Config fetch has failed");
    }

    public static void logMobileConfigFetchUnexpectedValueSource(Context context, String str, String str2, EnumC01980Ja enumC01980Ja) {
        DeviceConfigClientEvent A0C = AnonymousClass001.A0C(context);
        A0C.setServiceSubEvent(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_UNEXPECTED_VALUE_SOURCE);
        A0C.setParamName(str);
        A0C.setValueSource(str2);
        A0C.setUniverseType(enumC01980Ja);
        A0C.log();
        if (sDebugLogs) {
            C0H2.A09(TAG, "Unexpected value source - param: %s - source: %s", C000200j.A0H(enumC01980Ja.name(), "|", str), str2);
        }
    }

    public static void logNotSubscribedError(Context context, String str) {
        C0H2.A01(AnonymousClass001.A0K(AnonymousClass001.A0C(context), DeviceConfigClientSubEvent.NOT_SUBSCRIBED, str), str);
    }

    public static void logSubscribeFailure(Context context, Exception exc) {
        DeviceConfigClientEvent A0C = AnonymousClass001.A0C(context);
        A0C.setClientSubEvent(DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE);
        A0C.setErrorAsException(exc);
        A0C.log();
        C0H2.A03(TAG, "subscribe() threw an exception", exc);
    }

    public static void logUnknownMCType(Context context, int i) {
        String format = String.format("Unknown MC type %s", AnonymousClass000.A1b(i));
        C0H2.A01(AnonymousClass001.A0K(AnonymousClass001.A0C(context), DeviceConfigClientSubEvent.INTERNAL_ERROR, format), format);
    }

    public static void logUnknownParam(Context context, String str, String str2) {
        AnonymousClass000.A12(AnonymousClass001.A0C(context), DeviceConfigClientSubEvent.UNKNOWN_PARAM, str, str2);
    }

    public static void setDebugLogs(boolean z) {
        sDebugLogs = z;
    }

    public static void logInternalError(Context context, String str) {
        C0H2.A01(AnonymousClass001.A0K(AnonymousClass001.A0C(context), DeviceConfigClientSubEvent.INTERNAL_ERROR, str), str);
    }

    public static void logSubscribeFailure(Context context, String str) {
        C0H2.A08(AnonymousClass001.A0K(AnonymousClass001.A0C(context), DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE, str), "onFailure(%s)", str);
    }
}
