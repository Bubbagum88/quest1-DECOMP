package com.oculus.deviceconfigclient.shared.logging;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.factory.MobileConfigValueSource;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigTelemetryLogger {
    private static final String TAG = "DeviceConfigTelemetryLogger";
    private static boolean sDebugLogs = false;
    private static float sLoggingRateDebug = 0.1f;
    public static float sLoggingRateError = 1.0f;
    public static float sLoggingRateExposure = 1.0f;
    private static float sLoggingRateSuccess = 0.1f;

    public static void setDebugLogs(boolean z) {
        sDebugLogs = z;
    }

    public static void setSuccessLogSamplingRate(Double d) {
        if (d != null) {
            sLoggingRateSuccess = (float) d.doubleValue();
        }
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

    public static void logSubscribeSuccess(Context context, long j) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateSuccess);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.SUBSCRIBE_SUCCESS);
        deviceConfigClientEvent.setLatency(j);
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.d(TAG, "onSuccess()");
        }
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

    public static void logGetDefaultValue(Context context, ValueType valueType, String str, String str2, long j) {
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

    public static void logGetValueSuccess(Context context, ValueType valueType, String str, String str2, String str3, long j, String str4, Boolean bool) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.GET_VALUE_SUCCESS);
        deviceConfigClientEvent.setParam(valueType, str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.mEvent.setExtra("source", str3);
        deviceConfigClientEvent.setLatency(j);
        deviceConfigClientEvent.setLoggingId(str4);
        deviceConfigClientEvent.setSessionless(bool);
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Get %s %s=%s Source: %s", valueType, str, str2, str3);
        }
    }

    public static void logSendExposure(Context context, String str, String str2, String str3, Boolean bool) {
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

    public static void logCallMobileConfigToLogExposure(Context context, String str, Boolean bool) {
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

    public static void logFetchConfigParamFromMobileConfig(Context context, String str, String str2, String str3, String str4, String str5, boolean z, MobileConfigValueSource mobileConfigValueSource) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, 1.0f);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.FETCH_CONFIG_PARAM_FROM_MOBILE_CONFIG);
        deviceConfigClientEvent.setParamName(str);
        if (str2 != null) {
            deviceConfigClientEvent.mEvent.setExtra("old_value", str2);
        }
        deviceConfigClientEvent.setValue(str3);
        if (str4 != null) {
            deviceConfigClientEvent.mEvent.setExtra("old_logging_id", str4);
        }
        deviceConfigClientEvent.setLoggingId(str5);
        deviceConfigClientEvent.setSessionless(Boolean.valueOf(z));
        deviceConfigClientEvent.setValueSource(mobileConfigValueSource.toString());
        deviceConfigClientEvent.log();
    }

    public static void logFetchUnexpectedValueSourceFromMobileConfig(Context context, String str, String str2, String str3, boolean z, MobileConfigValueSource mobileConfigValueSource) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.FETCH_UNEXPECTED_VALUE_SOURCE_FROM_MOBILE_CONFIG);
        deviceConfigClientEvent.setParamName(str);
        deviceConfigClientEvent.setValue(str2);
        deviceConfigClientEvent.setLoggingId(str3);
        deviceConfigClientEvent.setSessionless(Boolean.valueOf(z));
        deviceConfigClientEvent.setValueSource(mobileConfigValueSource.toString());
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

    public static void logClientProcessesServicePush(Context context, long j, long j2, long j3, boolean z, boolean z2, String str) {
        DeviceConfigClientEvent deviceConfigClientEvent = new DeviceConfigClientEvent(context, 1.0f);
        deviceConfigClientEvent.setClientSubEvent(DeviceConfigClientSubEvent.RECEIVE_CONFIGS_FROM_SERVICE);
        deviceConfigClientEvent.mEvent.setExtra("service_push_id", Long.valueOf(j));
        deviceConfigClientEvent.mEvent.setExtra("service_push_client_receive_time_millis", Long.valueOf(j2));
        deviceConfigClientEvent.mEvent.setExtra("service_push_client_processing_time_millis", Long.valueOf(j3));
        deviceConfigClientEvent.mEvent.setExtra("service_push_client_storage_write_success", Boolean.valueOf(z));
        deviceConfigClientEvent.mEvent.setExtra("in_automation", Boolean.valueOf(z2));
        if (!str.isEmpty()) {
            deviceConfigClientEvent.mEvent.setExtra("service_push_client_error_message", str);
        }
        deviceConfigClientEvent.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Processed configs pushed by service with push id (%d), storage write success (%s), in automation (%s), has errors (%s)", Long.valueOf(j), Boolean.valueOf(z), Boolean.valueOf(z2), Boolean.valueOf(!str.isEmpty()));
        }
    }
}
