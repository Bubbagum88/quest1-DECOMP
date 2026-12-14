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
    public static final String UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE = "unknown_logging_id_for_service_value";
    private static final String TAG = DeviceConfigTelemetryLogger.class.getSimpleName();
    private static boolean sDebugLogs = false;
    private static float sLoggingRateSuccess = 0.1f;
    private static float sLoggingRateDebug = 0.1f;
    private static final float LOGGING_RATE_NO_SAMPLING = 1.0f;
    public static float sLoggingRateError = LOGGING_RATE_NO_SAMPLING;
    public static float sLoggingRateExposure = LOGGING_RATE_NO_SAMPLING;

    public static void setDebugLogs(boolean debugLogs) {
        sDebugLogs = debugLogs;
    }

    public static void setSuccessLogSamplingRate(@Nullable Double samplingRate) {
        if (samplingRate != null) {
            sLoggingRateSuccess = (float) samplingRate.doubleValue();
        }
    }

    public static void setDebugLogSamplingRate(@Nullable Double samplingRate) {
        if (samplingRate != null) {
            sLoggingRateDebug = (float) samplingRate.doubleValue();
        }
    }

    public static void setErrorLogSamplingRate(@Nullable Double samplingRate) {
        if (samplingRate != null) {
            sLoggingRateError = (float) samplingRate.doubleValue();
        }
    }

    public static void setExposureLogSamplingRate(@Nullable Double samplingRate) {
        if (samplingRate != null) {
            sLoggingRateExposure = (float) samplingRate.doubleValue();
        }
    }

    public static void logSubscribeSuccess(Context context, long latency) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateSuccess);
        event.setClientSubEvent(DeviceConfigClientSubEvent.SUBSCRIBE_SUCCESS);
        event.setLatency(latency);
        event.log();
        if (sDebugLogs) {
            BLog.d(TAG, "onSuccess()");
        }
    }

    public static void logMobileConfigAccessorError(Context context, String errorMessage) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setErrorMessage(errorMessage);
        event.setClientSubEvent(DeviceConfigClientSubEvent.MOBILE_CONFIG_ACCESSOR_ERROR);
        event.log();
        BLog.e(TAG, errorMessage);
    }

    public static void logCreateManagerError(Context context, long errorCode, long sessionlessErrorCode) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        String message = "ErrorCode: " + errorCode + " SessionlessErrorCode: " + sessionlessErrorCode;
        event.setErrorMessage(message);
        event.setClientSubEvent(DeviceConfigClientSubEvent.ERROR_RE_INIT_MOBILE_CONFIG);
        event.log();
        BLog.e(TAG, message);
    }

    public static void logSubscribeFailure(Context context, Exception e) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setClientSubEvent(DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE);
        event.setErrorAsException(e);
        event.log();
        BLog.e(TAG, "subscribe() threw an exception", e);
    }

    public static void logSubscribeFailure(Context context, String errorMsg) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setClientSubEvent(DeviceConfigClientSubEvent.SUBSCRIBE_FAILURE);
        event.setErrorMessage(errorMsg);
        event.log();
        BLog.e(TAG, "onFailure(%s)", errorMsg);
    }

    public static void logGetDefaultValue(Context context, ValueType valueType, String paramName, @Nullable String value, long latency) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        event.setClientSubEvent(DeviceConfigClientSubEvent.GET_DEFAULT_VALUE);
        event.setParam(valueType, paramName);
        event.setValue(value);
        event.setLatency(latency);
        event.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Get %s %s=%s", valueType, paramName, value);
        }
    }

    public static void logGetValueSuccess(Context context, ValueType valueType, String paramName, @Nullable String value, String source, long latency, @Nullable String loggingId, @Nullable Boolean sessionless) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        event.setClientSubEvent(DeviceConfigClientSubEvent.GET_VALUE_SUCCESS);
        event.setParam(valueType, paramName);
        event.setValue(value);
        event.setSource(source);
        event.setLatency(latency);
        event.setLoggingId(loggingId);
        event.setSessionless(sessionless);
        event.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Get %s %s=%s Source: %s", valueType, paramName, value, source);
        }
    }

    public static void logSendExposure(Context context, String paramName, @Nullable String value, @Nullable String loggingId, @Nullable Boolean sessionless) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateExposure);
        event.setClientSubEvent(DeviceConfigClientSubEvent.SEND_EXPOSURE);
        event.setParamName(paramName);
        event.setValue(value);
        event.setLoggingId(loggingId);
        event.setSessionless(sessionless);
        event.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Send Exposure for %s=%s with LoggingId: %s", paramName, value, loggingId);
        }
    }

    public static void logCallMobileConfigToLogExposure(Context context, @Nullable String loggingId, @Nullable Boolean sessionless) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateExposure);
        event.setClientSubEvent(DeviceConfigClientSubEvent.CALL_MOBILE_CONFIG_TO_LOG_EXPOSURE);
        event.setLoggingId(loggingId);
        event.setSessionless(sessionless);
        event.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Call MobileConfig to log Exposure with LoggingId: %s", loggingId);
        }
    }

    public static void logGetValueFailure(Context context, ValueType valueType, String paramName, Exception e) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setClientSubEvent(DeviceConfigClientSubEvent.GET_VALUE_FAILURE);
        event.setParam(valueType, paramName);
        event.setErrorAsException(e);
        event.log();
        BLog.e(TAG, "get%s(%s) threw an exception", valueType, paramName, e);
    }

    public static void logNotSubscribedError(Context context, String errorMessage) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setClientSubEvent(DeviceConfigClientSubEvent.NOT_SUBSCRIBED);
        event.setErrorMessage(errorMessage);
        event.log();
        BLog.e(TAG, errorMessage);
    }

    public static void logInvalidInputParam(Context context, ValueType valueType, String paramName) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setClientSubEvent(DeviceConfigClientSubEvent.INVALID_INPUT_PARAM);
        event.setParam(valueType, paramName);
        event.log();
        BLog.e(TAG, "Invalid input param: %s", paramName);
    }

    public static void logUnknownParam(Context context, String errorMessage, String paramNames) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setClientSubEvent(DeviceConfigClientSubEvent.UNKNOWN_PARAM);
        event.setErrorMessage(errorMessage);
        event.setParamName(paramNames);
        event.log();
        BLog.e(TAG, "%s: %s", errorMessage, paramNames);
    }

    public static void logIncorrectTypeParam(Context context, String errorMessage, String paramNames) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setClientSubEvent(DeviceConfigClientSubEvent.INCORRECT_TYPE_PARAM);
        event.setErrorMessage(errorMessage);
        event.setParamName(paramNames);
        event.log();
        BLog.e(TAG, "%s: %s", errorMessage, paramNames);
    }

    public static void logIncorrectDefaultValue(Context context, String errorMessage, String paramNames) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setClientSubEvent(DeviceConfigClientSubEvent.INCORRECT_DEFAULT_VALUE);
        event.setErrorMessage(errorMessage);
        event.setParamName(paramNames);
        event.log();
        BLog.e(TAG, "%s: %s", errorMessage, paramNames);
    }

    public static void logMissingDefaultFile(Context context, String errorMessage, String defaultFileName) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setClientSubEvent(DeviceConfigClientSubEvent.MISSING_DEFAULT_VALUES);
        event.setErrorMessage(errorMessage);
        event.log();
        BLog.e(TAG, "%s: %s", errorMessage, defaultFileName);
    }

    public static void logInvalidDefaultsFileHeader(Context context, String errorMessage, String defaultFileName) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setClientSubEvent(DeviceConfigClientSubEvent.INVALID_DEFAULTS_FILE_HEADER);
        event.setErrorMessage(errorMessage);
        event.log();
        BLog.e(TAG, "%s: %s", errorMessage, defaultFileName);
    }

    public static void logUnknownMCType(Context context, int paramType) {
        String errorMessage = String.format("Unknown MC type %s", Integer.valueOf(paramType));
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setClientSubEvent(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        event.setErrorMessage(errorMessage);
        event.log();
        BLog.e(TAG, errorMessage);
    }

    public static void logInternalError(Context context, String errorMessage) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setClientSubEvent(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        event.setErrorMessage(errorMessage);
        event.log();
        BLog.e(TAG, errorMessage);
    }

    public static void logInternalError(Context context, Throwable throwable) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setClientSubEvent(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        event.setErrorAsException(throwable);
        event.log();
        BLog.e(TAG, "threw an exception", throwable);
    }

    public static void logInternalParamError(Context context, String errorMessage, String paramName) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setClientSubEvent(DeviceConfigClientSubEvent.INTERNAL_ERROR);
        event.setErrorMessage(errorMessage);
        event.setParamName(paramName);
        event.log();
        BLog.e(TAG, "%s: %s", errorMessage, paramName);
    }

    public static void logFailureToWriteCache(Context context, Exception e) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setClientSubEvent(DeviceConfigClientSubEvent.FAILURE_TO_WRITE_CACHE);
        event.setErrorAsException(e);
        event.log();
        BLog.e(TAG, "write cache threw an exception.");
    }

    public static void logFetchConfigParamFromMobileConfig(Context context, String paramName, @Nullable String memoryServiceValue, @Nullable String newServiceValue, @Nullable String memoryLoggingId, @Nullable String loggingId, boolean sessionless, MobileConfigValueSource mobileConfigValueSource) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, LOGGING_RATE_NO_SAMPLING);
        event.setClientSubEvent(DeviceConfigClientSubEvent.FETCH_CONFIG_PARAM_FROM_MOBILE_CONFIG);
        event.setParamName(paramName);
        event.setOldValue(memoryServiceValue);
        event.setValue(newServiceValue);
        event.setOldLoggingId(memoryLoggingId);
        event.setLoggingId(loggingId);
        event.setSessionless(Boolean.valueOf(sessionless));
        event.setValueSource(mobileConfigValueSource.toString());
        event.log();
    }

    public static void logFetchUnexpectedValueSourceFromMobileConfig(Context context, String paramName, String value, @Nullable String loggingId, boolean sessionless, MobileConfigValueSource mobileConfigValueSource) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        event.setClientSubEvent(DeviceConfigClientSubEvent.FETCH_UNEXPECTED_VALUE_SOURCE_FROM_MOBILE_CONFIG);
        event.setParamName(paramName);
        event.setValue(value);
        event.setLoggingId(loggingId);
        event.setSessionless(Boolean.valueOf(sessionless));
        event.setValueSource(mobileConfigValueSource.toString());
        event.log();
    }

    public static void logConfigParamFromMobileConfigAccessor(Context context, String paramName, @Nullable String value, @Nullable String loggingId, MobileConfigValueSource mobileConfigValueSource, UniverseType universeType) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        event.setClientSubEvent(DeviceConfigClientSubEvent.CONFIG_PARAM_FROM_MOBILE_CONFIG_ACCESSOR);
        event.setParamName(paramName);
        event.setValue(value);
        event.setLoggingId(loggingId);
        event.setValueSource(mobileConfigValueSource.toString());
        event.setUniverseType(universeType);
        event.log();
    }

    public static void logClientInstanceCreated(Context context, long latency) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        event.setClientSubEvent(DeviceConfigClientSubEvent.CLIENT_INSTANCE_CREATED);
        event.setLatency(latency);
        event.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Instance created - latency: %s ms", Long.valueOf(latency));
        }
    }

    public static void logClientInstanceShutDown(Context context) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        event.setClientSubEvent(DeviceConfigClientSubEvent.CLIENT_INSTANCE_SHUT_DOWN);
        event.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Instance shut down.");
        }
    }

    public static void logMobileConfigFetchUnexpectedValueSource(Context context, String configParamName, String source, UniverseType universeType) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setServiceSubEvent(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_UNEXPECTED_VALUE_SOURCE);
        event.setParamName(configParamName);
        event.setValueSource(source);
        event.setUniverseType(universeType);
        event.log();
        if (sDebugLogs) {
            BLog.w(TAG, "Unexpected value source - param: %s - source: %s", universeType.name() + "|" + configParamName, source);
        }
    }

    public static void logMobileConfigFetchFailure(Context context, int retryCount) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setServiceSubEvent(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_FAILURE);
        event.setMobileConfigFetchRetryCount(retryCount);
        event.log();
        BLog.e(TAG, "Mobile Config fetch has failed");
    }

    public static void logMobileConfigFetchSuccess(Context context, int retryCount) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateSuccess);
        event.setServiceSubEvent(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_SUCCESS);
        event.setMobileConfigFetchRetryCount(retryCount);
        event.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Fetch success: %s", Integer.valueOf(retryCount));
        }
    }

    public static void logMobileConfigFetchSessionless(Context context, boolean isSuccessful, long duration, int retryCount) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        event.setServiceSubEvent(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_SESSIONLESS);
        event.setMobileConfigFetchIsSuccessful(isSuccessful);
        event.setMobileConfigFetchDuration(duration);
        event.setMobileConfigFetchRetryCount(retryCount);
        event.log();
        if (!isSuccessful) {
            BLog.w(TAG, "Mobile Config fetch sessionless config has failed on %s retry in %s ms", Integer.valueOf(retryCount), Long.valueOf(duration));
        }
    }

    public static void logMobileConfigFetchSessionbased(Context context, boolean isSuccessful, long duration, int retryCount) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        event.setServiceSubEvent(DeviceConfigServiceSubEvent.MOBILE_CONFIG_FETCH_SESSIONBASED);
        event.setMobileConfigFetchIsSuccessful(isSuccessful);
        event.setMobileConfigFetchDuration(duration);
        event.setMobileConfigFetchRetryCount(retryCount);
        event.log();
        if (!isSuccessful) {
            BLog.w(TAG, "Mobile Config fetch sessionbased config has failed on %s retry in %s ms", Integer.valueOf(retryCount), Long.valueOf(duration));
        }
    }

    public static void logGetServiceDefaultValue(Context context, ValueType valueType, String paramName, String value, UniverseType universeType) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateDebug);
        event.setServiceSubEvent(DeviceConfigServiceSubEvent.GET_SERVICE_DEFAULT_VALUE);
        event.setParam(valueType, paramName);
        event.setValue(value);
        event.setUniverseType(universeType);
        event.log();
        if (sDebugLogs) {
            BLog.d(TAG, "GetServiceDefaultValue %s %s=%s", valueType, universeType.name() + "|" + paramName, value);
        }
    }

    public static void logGetServiceValueSuccess(Context context, ValueType valueType, String paramName, String value, String source, UniverseType universeType) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateSuccess);
        event.setServiceSubEvent(DeviceConfigServiceSubEvent.GET_SERVICE_VALUE_SUCCESS);
        event.setParam(valueType, paramName);
        event.setValue(value);
        event.setSource(source);
        event.setUniverseType(universeType);
        event.log();
        if (sDebugLogs) {
            BLog.d(TAG, "GetServiceValueSuccess %s %s=%s Source: %s", valueType, universeType.name() + "|" + paramName, value, source);
        }
    }

    public static void logLogExposureFromService(Context context, String loggingId, boolean sessionless, UniverseType universeType) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, LOGGING_RATE_NO_SAMPLING);
        event.setServiceSubEvent(DeviceConfigServiceSubEvent.LOG_EXPOSURE_FROM_SERVICE);
        event.setLoggingId(loggingId);
        event.setSessionless(Boolean.valueOf(sessionless));
        event.setUniverseType(universeType);
        event.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Log Exposure From Service with LoggingId: %s", universeType.name() + "|" + loggingId);
        }
    }

    public static void logPushConfigsFromServiceToClient(Context context, long servicePushId, String clientPackageName, boolean inAutomation) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, LOGGING_RATE_NO_SAMPLING);
        event.setServiceSubEvent(DeviceConfigServiceSubEvent.PUSH_CONFIGS_TO_CLIENTS);
        event.setServicePushId(servicePushId);
        event.setServicePushClientPackageName(clientPackageName);
        event.setInAutomation(inAutomation);
        event.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Push configs from service to client (%s) with push id (%d) and automation (%s)", clientPackageName, Long.valueOf(servicePushId), Boolean.valueOf(inAutomation));
        }
    }

    public static void logClientProcessesServicePush(Context context, long servicePushId, long receiveTimeMillis, long durationInMillis, boolean storageWriteSuccess, boolean inAutomation, String errors) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, LOGGING_RATE_NO_SAMPLING);
        event.setClientSubEvent(DeviceConfigClientSubEvent.RECEIVE_CONFIGS_FROM_SERVICE);
        event.setServicePushId(servicePushId);
        event.setServicePushClientReceiveTime(receiveTimeMillis);
        event.setServicePushClientProcessingTime(durationInMillis);
        event.setServicePushClientStorageWriteSuccess(storageWriteSuccess);
        event.setInAutomation(inAutomation);
        if (!errors.isEmpty()) {
            event.setServicePushClientErrorMessage(errors);
        }
        event.log();
        if (sDebugLogs) {
            BLog.d(TAG, "Processed configs pushed by service with push id (%d), storage write success (%s), in automation (%s), has errors (%s)", Long.valueOf(servicePushId), Boolean.valueOf(storageWriteSuccess), Boolean.valueOf(inAutomation), Boolean.valueOf(!errors.isEmpty()));
        }
    }

    public static void logUnsupportedUniverseType(Context context, String configParamName, UniverseType universeType) {
        DeviceConfigClientEvent event = new DeviceConfigClientEvent(context, sLoggingRateError);
        event.setParamName(configParamName);
        event.setServiceSubEvent(DeviceConfigServiceSubEvent.INVALID_UNIVERSE_TYPE);
        event.setUniverseType(universeType);
        event.log();
        if (sDebugLogs) {
            BLog.e(TAG, "Did not receive a UniverseType compatible with DeviceConfig. Received UniverseType: %s.\nParamName: %s", universeType.name(), configParamName);
        }
    }
}
