package com.oculus.deviceconfigclient.shared.logging;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;
import com.facebook.mobileconfig.specifier.UniverseType;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigTelemetryLogger {
    private static final float LOGGING_RATE_NO_SAMPLING = 1.0f;
    private static final String TAG = "DeviceConfigTelemetryLogger";
    public static final String UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE = "unknown_logging_id_for_service_value";
    private static boolean sDebugLogs = false;
    private static float sLoggingRateDebug = 0.1f;
    public static float sLoggingRateError = 1.0f;
    public static float sLoggingRateExposure = 1.0f;
    private static float sLoggingRateSuccess = 0.1f;

    public static void setDebugLogs(boolean z) {
        sDebugLogs = z;
    }

    public static void setSuccessLogSamplingRate(@Nullable Double d) {
        if (d != null) {
            sLoggingRateSuccess = (float) d.doubleValue();
        }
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

    public static void logSubscribeSuccess(Context context, long j) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateSuccess);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.SUBSCRIBE_SUCCESS);
        deviceConfigClientEvent.setLatency(j);
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.d(TAG, "onSuccess()");
        }
    }

    public static void logMobileConfigAccessorError(Context context, String str) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setErrorMessage(str);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.MOBILE_CONFIG_ACCESSOR_ERROR);
        deviceConfigClientEvent.log();
        BLog.e(TAG, str);
    }

    public static void logCreateManagerError(Context context, long j, long j2) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        String str = "ErrorCode: " + j + " SessionlessErrorCode: " + j2;
        deviceConfigClientEvent.setErrorMessage(str);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.ERROR_RE_INIT_MOBILE_CONFIG);
        deviceConfigClientEvent.log();
        BLog.e(TAG, str);
    }

    public static void logSubscribeFailure(Context context, Exception exc) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE);
        deviceConfigClientEvent.setErrorAsException(exc);
        deviceConfigClientEvent.log();
        BLog.e(TAG, "subscribe() threw an exception", exc);
    }

    public static void logSubscribeFailure(Context context, String str) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE);
        deviceConfigClientEvent.setErrorMessage(str);
        deviceConfigClientEvent.log();
        BLog.e(TAG, "onFailure(%s)", str);
    }

    public static void logGetDefaultValue(Context context, ValueType valueType, String str, @Nullable String str2, long j) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.GET_DEFAULT_VALUE);
        deviceConfigClientEvent.setParam(valueType, str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setLatency(j);
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Get %s %s=%s", valueType, str, str2);
        }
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
        if (sDebugLogs) {
            BLog.d(TAG, "Get %s %s=%s Source: %s", valueType, str, str2, str3);
        }
    }

    public static void logSendExposure(Context context, String str, @Nullable String str2, @Nullable String str3, @Nullable Boolean bool) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateExposure);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.SEND_EXPOSURE);
        deviceConfigClientEvent.setParamName(str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setLoggingId(str3);
        deviceConfigClientEvent.setSessionless(bool);
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Send Exposure for %s=%s with LoggingId: %s", str, str2, str3);
        }
    }

    public static void logCallMobileConfigToLogExposure(Context context, @Nullable String str, @Nullable Boolean bool) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateExposure);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.CALL_MOBILE_CONFIG_TO_LOG_EXPOSURE);
        deviceConfigClientEvent.setLoggingId(str);
        deviceConfigClientEvent.setSessionless(bool);
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Call MobileConfig to log Exposure with LoggingId: %s", str);
        }
    }

    public static void logGetValueFailure(Context context, ValueType valueType, String str, Exception exc) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.GET_VALUE_FAILURE);
        deviceConfigClientEvent.setParam(valueType, str);
        deviceConfigClientEvent.setErrorAsException(exc);
        deviceConfigClientEvent.log();
        BLog.e(TAG, "get%s(%s) threw an exception", valueType, str, exc);
    }

    public static void logNotSubscribedError(Context context, String str) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.NOT_SUBSCRIBED);
        deviceConfigClientEvent.setErrorMessage(str);
        deviceConfigClientEvent.log();
        BLog.e(TAG, str);
    }

    public static void logInvalidInputParam(Context context, ValueType valueType, String str) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.INVALID_INPUT_PARAM);
        deviceConfigClientEvent.setParam(valueType, str);
        deviceConfigClientEvent.log();
        BLog.e(TAG, "Invalid input param: %s", str);
    }

    public static void logUnknownParam(Context context, String str, String str2) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.UNKNOWN_PARAM);
        deviceConfigClientEvent.setErrorMessage(str);
        deviceConfigClientEvent.setParamName(str2);
        deviceConfigClientEvent.log();
        BLog.e(TAG, "%s: %s", str, str2);
    }

    public static void logIncorrectTypeParam(Context context, String str, String str2) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.INCORRECT_TYPE_PARAM);
        deviceConfigClientEvent.setErrorMessage(str);
        deviceConfigClientEvent.setParamName(str2);
        deviceConfigClientEvent.log();
        BLog.e(TAG, "%s: %s", str, str2);
    }

    public static void logIncorrectDefaultValue(Context context, String str, String str2) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.INCORRECT_DEFAULT_VALUE);
        deviceConfigClientEvent.setErrorMessage(str);
        deviceConfigClientEvent.setParamName(str2);
        deviceConfigClientEvent.log();
        BLog.e(TAG, "%s: %s", str, str2);
    }

    public static void logMissingDefaultFile(Context context, String str, String str2) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.MISSING_DEFAULT_VALUES);
        deviceConfigClientEvent.setErrorMessage(str);
        deviceConfigClientEvent.log();
        BLog.e(TAG, "%s: %s", str, str2);
    }

    public static void logInvalidDefaultsFileHeader(Context context, String str, String str2) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.INVALID_DEFAULTS_FILE_HEADER);
        deviceConfigClientEvent.setErrorMessage(str);
        deviceConfigClientEvent.log();
        BLog.e(TAG, "%s: %s", str, str2);
    }

    public static void logUnknownMCType(Context context, int i) {
        String format = String.format("Unknown MC type %s", Integer.valueOf(i));
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        deviceConfigClientEvent.setErrorMessage(format);
        deviceConfigClientEvent.log();
        BLog.e(TAG, format);
    }

    public static void logInternalError(Context context, String str) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        deviceConfigClientEvent.setErrorMessage(str);
        deviceConfigClientEvent.log();
        BLog.e(TAG, str);
    }

    public static void logInternalError(Context context, Throwable th) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        deviceConfigClientEvent.setErrorAsException(th);
        deviceConfigClientEvent.log();
        BLog.e(TAG, "threw an exception", th);
    }

    public static void logInternalParamError(Context context, String str, String str2) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        deviceConfigClientEvent.setErrorMessage(str);
        deviceConfigClientEvent.setParamName(str2);
        deviceConfigClientEvent.log();
        BLog.e(TAG, "%s: %s", str, str2);
    }

    public static void logFailureToWriteCache(Context context, Exception exc) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.FAILURE_TO_WRITE_CACHE);
        deviceConfigClientEvent.setErrorAsException(exc);
        deviceConfigClientEvent.log();
        BLog.e(TAG, "write cache threw an exception.");
    }

    public static void logFetchConfigParamFromMobileConfig(Context context, String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, boolean z, MobileConfigValueSource mobileConfigValueSource) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, LOGGING_RATE_NO_SAMPLING);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.FETCH_CONFIG_PARAM_FROM_MOBILE_CONFIG);
        deviceConfigClientEvent.setParamName(str);
        deviceConfigClientEvent.setOldValue(str2);
        deviceConfigClientEvent.setValue(str3);
        deviceConfigClientEvent.setOldLoggingId(str4);
        deviceConfigClientEvent.setLoggingId(str5);
        deviceConfigClientEvent.setSessionless(Boolean.valueOf(z));
        deviceConfigClientEvent.setValueSource(mobileConfigValueSource.toString());
        deviceConfigClientEvent.log();
    }

    public static void logFetchUnexpectedValueSourceFromMobileConfig(Context context, String str, String str2, @Nullable String str3, boolean z, MobileConfigValueSource mobileConfigValueSource) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.FETCH_UNEXPECTED_VALUE_SOURCE_FROM_MOBILE_CONFIG);
        deviceConfigClientEvent.setParamName(str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setLoggingId(str3);
        deviceConfigClientEvent.setSessionless(Boolean.valueOf(z));
        deviceConfigClientEvent.setValueSource(mobileConfigValueSource.toString());
        deviceConfigClientEvent.log();
    }

    public static void logConfigParamFromMobileConfigAccessor(Context context, String str, @Nullable String str2, @Nullable String str3, MobileConfigValueSource mobileConfigValueSource, UniverseType universeType) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.CONFIG_PARAM_FROM_MOBILE_CONFIG_ACCESSOR);
        deviceConfigClientEvent.setParamName(str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setLoggingId(str3);
        deviceConfigClientEvent.setValueSource(mobileConfigValueSource.toString());
        deviceConfigClientEvent.setUniverseType(universeType);
        deviceConfigClientEvent.log();
    }

    public static void logClientInstanceCreated(Context context, long j) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.CLIENT_INSTANCE_CREATED);
        deviceConfigClientEvent.setLatency(j);
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Instance created - latency: %s ms", Long.valueOf(j));
        }
    }

    public static void logClientInstanceShutDown(Context context) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.CLIENT_INSTANCE_SHUT_DOWN);
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Instance shut down.");
        }
    }

    public static void logMobileConfigFetchUnexpectedValueSource(Context context, String str, String str2, UniverseType universeType) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_UNEXPECTED_VALUE_SOURCE);
        deviceConfigClientEvent.setParamName(str);
        deviceConfigClientEvent.setValueSource(str2);
        deviceConfigClientEvent.setUniverseType(universeType);
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.w(TAG, "Unexpected value source - param: %s - source: %s", universeType.name() + "|" + str, str2);
        }
    }

    public static void logMobileConfigFetchFailure(Context context, int i) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_FAILURE);
        deviceConfigClientEvent.setMobileConfigFetchRetryCount(i);
        deviceConfigClientEvent.log();
        BLog.e(TAG, "Mobile Config fetch has failed");
    }

    public static void logMobileConfigFetchSuccess(Context context, int i) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateSuccess);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_SUCCESS);
        deviceConfigClientEvent.setMobileConfigFetchRetryCount(i);
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Fetch success: %s", Integer.valueOf(i));
        }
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
        BLog.w(TAG, "Mobile Config fetch sessionless config has failed on %s retry in %s ms", Integer.valueOf(i), Long.valueOf(j));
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
        BLog.w(TAG, "Mobile Config fetch sessionbased config has failed on %s retry in %s ms", Integer.valueOf(i), Long.valueOf(j));
    }

    public static void logGetServiceDefaultValue(Context context, ValueType valueType, String str, String str2, UniverseType universeType) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.GET_SERVICE_DEFAULT_VALUE);
        deviceConfigClientEvent.setParam(valueType, str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setUniverseType(universeType);
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.d(TAG, "GetServiceDefaultValue %s %s=%s", valueType, universeType.name() + "|" + str, str2);
        }
    }

    public static void logGetServiceValueSuccess(Context context, ValueType valueType, String str, String str2, String str3, UniverseType universeType) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateSuccess);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.GET_SERVICE_VALUE_SUCCESS);
        deviceConfigClientEvent.setParam(valueType, str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setSource(str3);
        deviceConfigClientEvent.setUniverseType(universeType);
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.d(TAG, "GetServiceValueSuccess %s %s=%s Source: %s", valueType, universeType.name() + "|" + str, str2, str3);
        }
    }

    public static void logLogExposureFromService(Context context, String str, boolean z, UniverseType universeType) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, LOGGING_RATE_NO_SAMPLING);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.LOG_EXPOSURE_FROM_SERVICE);
        deviceConfigClientEvent.setLoggingId(str);
        deviceConfigClientEvent.setSessionless(Boolean.valueOf(z));
        deviceConfigClientEvent.setUniverseType(universeType);
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Log Exposure From Service with LoggingId: %s", universeType.name() + "|" + str);
        }
    }

    public static void logPushConfigsFromServiceToClient(Context context, long j, String str, boolean z) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, LOGGING_RATE_NO_SAMPLING);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.PUSH_CONFIGS_TO_CLIENTS);
        deviceConfigClientEvent.setServicePushId(j);
        deviceConfigClientEvent.setServicePushClientPackageName(str);
        deviceConfigClientEvent.setInAutomation(z);
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Push configs from service to client (%s) with push id (%d) and automation (%s)", str, Long.valueOf(j), Boolean.valueOf(z));
        }
    }

    public static void logClientProcessesServicePush(Context context, long j, long j2, long j3, boolean z, boolean z2, String str) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, LOGGING_RATE_NO_SAMPLING);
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
        if (sDebugLogs) {
            BLog.d(TAG, "Processed configs pushed by service with push id (%d), storage write success (%s), in automation (%s), has errors (%s)", Long.valueOf(j), Boolean.valueOf(z), Boolean.valueOf(z2), Boolean.valueOf(!str.isEmpty()));
        }
    }

    public static void logUnsupportedUniverseType(Context context, String str, UniverseType universeType) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateError);
        deviceConfigClientEvent.setParamName(str);
        deviceConfigClientEvent.setServiceSubEvent(DeviceConfigServiceSubEvent.INVALID_UNIVERSE_TYPE);
        deviceConfigClientEvent.setUniverseType(universeType);
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.e(TAG, "Did not receive a UniverseType compatible with DeviceConfig. Received UniverseType: %s.\nParamName: %s", universeType.name(), str);
        }
    }
}
