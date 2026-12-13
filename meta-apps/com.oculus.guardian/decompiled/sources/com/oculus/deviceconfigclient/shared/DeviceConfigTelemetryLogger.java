package com.oculus.deviceconfigclient.shared;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigServiceConstants;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Locale;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigTelemetryLogger {
    private static final String ANALYTICS_EVENT_NAME = "oculus_device_config_event";
    private static final String TAG = DeviceConfigTelemetryLogger.class.getSimpleName();
    public static final String UNKNOWN_LOGGING_ID_FOR_SERVICE_VALUE = "unknown_logging_id_for_service_value";
    private static final boolean mDebugLog = false;
    private final Context mContext;
    private final AnalyticsEvent mEvent = new AnalyticsEvent(ANALYTICS_EVENT_NAME);

    private enum ClientSubEvent {
        CLIENT_INSTANCE_CREATED,
        SUBSCRIBE_SUCCESS,
        SUBSCRIBE_FAILURE,
        GET_VALUE_SUCCESS,
        GET_VALUE_FAILURE,
        GET_DEFAULT_VALUE,
        NOT_SUBSCRIBED,
        INVALID_INPUT_PARAM,
        UNKNOWN_PARAM,
        INCORRECT_TYPE_PARAM,
        INCORRECT_DEFAULT_VALUE,
        MISSING_DEFAULT_VALUES,
        INTERNAL_ERROR,
        SEND_EXPOSURE,
        CALL_MOBILE_CONFIG_TO_LOG_EXPOSURE
    }

    private enum ServiceSubEvent {
        MOBILE_CONFIG_FETCH_FAILURE,
        MOBILE_CONFIG_FETCH_SUCCESS,
        MOBILE_CONFIG_FETCH_SESSIONLESS,
        MOBILE_CONFIG_FETCH_SESSIONBASED,
        MOBILE_CONFIG_FETCH_UNEXPECTED_VALUE_SOURCE
    }

    public enum ValueType {
        BOOLEAN,
        DOUBLE,
        LONG,
        STRING,
        DEVICE_BOOLEAN,
        DEVICE_DOUBLE,
        DEVICE_LONG,
        DEVICE_STRING
    }

    private DeviceConfigTelemetryLogger(Context context) {
        this.mContext = context;
    }

    private static DeviceConfigTelemetryLogger create(Context context) {
        return new DeviceConfigTelemetryLogger(context);
    }

    private DeviceConfigTelemetryLogger setClientSubEvent(ClientSubEvent subEvent) {
        this.mEvent.setExtra("sub_event", subEvent.toString().toLowerCase(Locale.US));
        return this;
    }

    private DeviceConfigTelemetryLogger setServiceSubEvent(ServiceSubEvent subEvent) {
        this.mEvent.setExtra("sub_event", subEvent.toString().toLowerCase(Locale.US));
        this.mEvent.setExtra("is_service_event", true);
        return this;
    }

    private DeviceConfigTelemetryLogger setSource(String source) {
        this.mEvent.setExtra("source", source);
        return this;
    }

    private DeviceConfigTelemetryLogger setLatency(long latency) {
        this.mEvent.setExtra("latency", Long.valueOf(latency));
        return this;
    }

    private DeviceConfigTelemetryLogger setLoggingId(@Nullable String loggingId) {
        if (loggingId != null) {
            this.mEvent.setExtra("logging_id", loggingId);
        }
        return this;
    }

    private DeviceConfigTelemetryLogger setSessionless(@Nullable Boolean sessionless) {
        if (sessionless != null) {
            this.mEvent.setExtra("sessionless", sessionless);
        }
        return this;
    }

    private DeviceConfigTelemetryLogger setErrorMessage(@Nullable String errorMsg) {
        if (errorMsg != null) {
            this.mEvent.setExtra("error_msg", errorMsg);
        }
        return this;
    }

    private DeviceConfigTelemetryLogger setErrorStacktrace(String errorStacktrace) {
        this.mEvent.setExtra("error_stacktrace", errorStacktrace);
        return this;
    }

    private DeviceConfigTelemetryLogger setErrorAsException(Exception e) {
        return setErrorMessage(e.getMessage()).setErrorStacktrace(e.getStackTrace().toString());
    }

    private DeviceConfigTelemetryLogger setParamName(String paramName) {
        this.mEvent.setExtra("param_name", paramName);
        return this;
    }

    private DeviceConfigTelemetryLogger setParam(ValueType valueType, String paramName) {
        this.mEvent.setExtra("valueType", valueType.toString().toLowerCase(Locale.US));
        this.mEvent.setExtra("param_name", paramName);
        return this;
    }

    private DeviceConfigTelemetryLogger setValue(@Nullable String value) {
        if (value != null) {
            this.mEvent.setExtra("value", value);
        }
        return this;
    }

    private DeviceConfigTelemetryLogger setValueSource(String valueSource) {
        this.mEvent.setExtra(MobileConfigServiceConstants.COLUMN_GET_VALUE_SOURCE, valueSource);
        return this;
    }

    private DeviceConfigTelemetryLogger setMobileConfigFetchRetryCount(int retryCount) {
        this.mEvent.setExtra("mobile_config_fetch_retry_count", Integer.valueOf(retryCount));
        return this;
    }

    private DeviceConfigTelemetryLogger setMobileConfigFetchIsSuccessful(boolean isSuccessful) {
        this.mEvent.setExtra("is_successful", Boolean.valueOf(isSuccessful));
        return this;
    }

    private DeviceConfigTelemetryLogger setMobileConfigFetchDuration(long duration) {
        this.mEvent.setExtra("duration", Long.valueOf(duration));
        return this;
    }

    private void log() {
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(this.mEvent, false);
    }

    public static void logSubscribeSuccess(Context context, long latency) {
        create(context).setClientSubEvent(ClientSubEvent.SUBSCRIBE_SUCCESS).setLatency(latency).log();
    }

    public static void logSubscribeFailure(Context context, Exception e) {
        create(context).setClientSubEvent(ClientSubEvent.SUBSCRIBE_FAILURE).setErrorAsException(e).log();
        BLog.e(TAG, "subscribe() threw an exception", e);
    }

    public static void logSubscribeFailure(Context context, String errorMsg) {
        create(context).setClientSubEvent(ClientSubEvent.SUBSCRIBE_FAILURE).setErrorMessage(errorMsg).log();
        BLog.e(TAG, "onFailure(%s)", errorMsg);
    }

    public static void logGetDefaultValue(Context context, ValueType valueType, String paramName, @Nullable String value, long latency) {
        create(context).setClientSubEvent(ClientSubEvent.GET_DEFAULT_VALUE).setParam(valueType, paramName).setValue(value).setLatency(latency).log();
    }

    public static void logGetValueSuccess(Context context, ValueType valueType, String paramName, @Nullable String value, String source, long latency, @Nullable String loggingId, @Nullable Boolean sessionless) {
        create(context).setClientSubEvent(ClientSubEvent.GET_VALUE_SUCCESS).setParam(valueType, paramName).setValue(value).setSource(source).setLatency(latency).setLoggingId(loggingId).setSessionless(sessionless).log();
    }

    public static void logSendExposure(Context context, String paramName, @Nullable String value, @Nullable String loggingId, @Nullable Boolean sessionless) {
        create(context).setClientSubEvent(ClientSubEvent.SEND_EXPOSURE).setParamName(paramName).setValue(value).setLoggingId(loggingId).setSessionless(sessionless).log();
    }

    public static void logCallMobileConfigToLogExposure(Context context, @Nullable String loggingId, @Nullable Boolean sessionless) {
        create(context).setClientSubEvent(ClientSubEvent.CALL_MOBILE_CONFIG_TO_LOG_EXPOSURE).setLoggingId(loggingId).setSessionless(sessionless).log();
    }

    public static void logGetValueFailure(Context context, ValueType valueType, String paramName, Exception e) {
        create(context).setClientSubEvent(ClientSubEvent.GET_VALUE_FAILURE).setParam(valueType, paramName).setErrorAsException(e).log();
        BLog.e(TAG, "get%s(%s) threw an exception", valueType, paramName, e);
    }

    public static void logNotSubscribedError(Context context, String errorMessage) {
        create(context).setClientSubEvent(ClientSubEvent.NOT_SUBSCRIBED).setErrorMessage(errorMessage).log();
        BLog.e(TAG, errorMessage);
    }

    public static void logInvalidInputParam(Context context, ValueType valueType, String paramName) {
        create(context).setClientSubEvent(ClientSubEvent.INVALID_INPUT_PARAM).setParam(valueType, paramName).log();
        BLog.e(TAG, "Invalid input pram: %s", paramName);
    }

    public static void logUnknownParam(Context context, String errorMessage, String paramNames) {
        create(context).setClientSubEvent(ClientSubEvent.UNKNOWN_PARAM).setErrorMessage(errorMessage).setParamName(paramNames).log();
        BLog.e(TAG, "%s: %s", errorMessage, paramNames);
    }

    public static void logIncorrectTypeParam(Context context, String errorMessage, String paramNames) {
        create(context).setClientSubEvent(ClientSubEvent.INCORRECT_TYPE_PARAM).setErrorMessage(errorMessage).setParamName(paramNames).log();
        BLog.e(TAG, "%s: %s", errorMessage, paramNames);
    }

    public static void logIncorrectDefaultValue(Context context, String errorMessage, String paramNames) {
        create(context).setClientSubEvent(ClientSubEvent.INCORRECT_DEFAULT_VALUE).setErrorMessage(errorMessage).setParamName(paramNames).log();
        BLog.e(TAG, "%s: %s", errorMessage, paramNames);
    }

    public static void logMissingDefaultFile(Context context, String errorMessage, String defaultFileName) {
        create(context).setClientSubEvent(ClientSubEvent.MISSING_DEFAULT_VALUES).setErrorMessage(errorMessage).log();
        BLog.e(TAG, "%s: %s", errorMessage, defaultFileName);
    }

    public static void logUnknownMCType(Context context, int paramType) {
        String errorMessage = String.format("Unknown MC type %s", Integer.valueOf(paramType));
        create(context).setClientSubEvent(ClientSubEvent.INTERNAL_ERROR).setErrorMessage(errorMessage).log();
        BLog.e(TAG, errorMessage);
    }

    public static void logInternalError(Context context, String errorMessage) {
        create(context).setClientSubEvent(ClientSubEvent.INTERNAL_ERROR).setErrorMessage(errorMessage).log();
        BLog.e(TAG, errorMessage);
    }

    public static void logInternalError(Context context, Exception e) {
        create(context).setClientSubEvent(ClientSubEvent.INTERNAL_ERROR).setErrorAsException(e).log();
        BLog.e(TAG, "threw an exception", e);
    }

    public static void logInternalParamError(Context context, String errorMessage, String paramName) {
        create(context).setClientSubEvent(ClientSubEvent.INTERNAL_ERROR).setErrorMessage(errorMessage).setParamName(paramName).log();
        BLog.e(TAG, "%s: %s", errorMessage, paramName);
    }

    public static void logClientInstanceCreated(Context context, long latency) {
        create(context).setClientSubEvent(ClientSubEvent.CLIENT_INSTANCE_CREATED).setLatency(latency).log();
    }

    public static void logMobileConfigFetchUnexpectedValueSource(Context context, String configParamName, String source) {
        create(context).setServiceSubEvent(ServiceSubEvent.MOBILE_CONFIG_FETCH_UNEXPECTED_VALUE_SOURCE).setParamName(configParamName).setValueSource(source).log();
    }

    public static void logMobileConfigFetchFailure(Context context, int retryCount) {
        create(context).setServiceSubEvent(ServiceSubEvent.MOBILE_CONFIG_FETCH_FAILURE).setMobileConfigFetchRetryCount(retryCount).log();
        BLog.e(TAG, "Mobile Config fetch has failed");
    }

    public static void logMobileConfigFetchSuccess(Context context, int retryCount) {
        create(context).setServiceSubEvent(ServiceSubEvent.MOBILE_CONFIG_FETCH_SUCCESS).setMobileConfigFetchRetryCount(retryCount).log();
    }

    public static void logMobileConfigFetchSessionless(Context context, boolean isSuccessful, long duration, int retryCount) {
        create(context).setServiceSubEvent(ServiceSubEvent.MOBILE_CONFIG_FETCH_SESSIONLESS).setMobileConfigFetchIsSuccessful(isSuccessful).setMobileConfigFetchDuration(duration).setMobileConfigFetchRetryCount(retryCount).log();
        if (!isSuccessful) {
            BLog.w(TAG, "Mobile Config fetch sessionless config has failed on %s retry in %s ms", Integer.valueOf(retryCount), Long.valueOf(duration));
        }
    }

    public static void logMobileConfigFetchSessionbased(Context context, boolean isSuccessful, long duration, int retryCount) {
        create(context).setServiceSubEvent(ServiceSubEvent.MOBILE_CONFIG_FETCH_SESSIONBASED).setMobileConfigFetchIsSuccessful(isSuccessful).setMobileConfigFetchDuration(duration).setMobileConfigFetchRetryCount(retryCount).log();
        if (!isSuccessful) {
            BLog.w(TAG, "Mobile Config fetch sessionbased config has failed on %s retry in %s ms", Integer.valueOf(retryCount), Long.valueOf(duration));
        }
    }
}
