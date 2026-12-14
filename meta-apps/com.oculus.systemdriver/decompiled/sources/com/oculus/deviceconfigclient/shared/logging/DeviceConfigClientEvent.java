package com.oculus.deviceconfigclient.shared.logging;

import android.content.Context;
import android.os.Process;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.specifier.UniverseType;
import com.facebook.mobileconfigservice.serviceconstants.MobileConfigServiceConstants;
import com.facebook.quicklog.identifiers.PerformanceEventFields;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Locale;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigClientEvent {
    private static final String ANALYTICS_EVENT_NAME = "oculus_device_config_event";
    private final Context mContext;
    private final AnalyticsEvent mEvent;
    private static final String TAG = DeviceConfigClientEvent.class.getSimpleName();
    private static boolean mUseSampledAPI = true;
    private static String mDebugOnly = "";

    public DeviceConfigClientEvent(Context context, float sampleRate) {
        AnalyticsEvent event;
        this.mContext = context;
        if (mUseSampledAPI) {
            try {
                event = new AnalyticsEvent(ANALYTICS_EVENT_NAME, sampleRate);
            } catch (NoSuchMethodError e) {
                BLog.e(TAG, e, "Switch back to legacy non-sampling API.");
                mUseSampledAPI = false;
                event = new AnalyticsEvent(ANALYTICS_EVENT_NAME);
            }
        } else {
            event = new AnalyticsEvent(ANALYTICS_EVENT_NAME);
        }
        this.mEvent = event;
        setPackageName();
        setPIDAndSID();
    }

    public void setClientSubEvent(DeviceConfigClientSubEvent subEvent) {
        this.mEvent.setExtra("sub_event", subEvent.toString().toLowerCase(Locale.US));
    }

    public void setServiceSubEvent(DeviceConfigServiceSubEvent subEvent) {
        this.mEvent.setExtra("sub_event", subEvent.toString().toLowerCase(Locale.US));
        this.mEvent.setExtra("is_service_event", true);
    }

    public void setSource(String source) {
        this.mEvent.setExtra("source", source);
    }

    public void setLatency(long latency) {
        this.mEvent.setExtra("latency", Long.valueOf(latency));
    }

    public void setOldLoggingId(@Nullable String oldLoggingId) {
        if (oldLoggingId != null) {
            this.mEvent.setExtra("old_logging_id", oldLoggingId);
        }
    }

    public void setLoggingId(@Nullable String loggingId) {
        if (loggingId != null) {
            this.mEvent.setExtra("logging_id", loggingId);
        }
    }

    public void setSessionless(@Nullable Boolean sessionless) {
        if (sessionless != null) {
            this.mEvent.setExtra("sessionless", sessionless);
        }
    }

    public void setErrorMessage(@Nullable String errorMsg) {
        if (errorMsg != null) {
            this.mEvent.setExtra("error_msg", errorMsg);
        }
    }

    public void setErrorStacktrace(String errorStacktrace) {
        this.mEvent.setExtra("error_stacktrace", errorStacktrace);
    }

    public void setErrorAsException(Throwable e) {
        setErrorMessage(e.getMessage());
        setErrorStacktrace(e.getStackTrace().toString());
    }

    public void setParamName(String paramName) {
        this.mEvent.setExtra("param_name", paramName);
    }

    public void setParam(ValueType valueType, String paramName) {
        this.mEvent.setExtra("valueType", valueType.toString().toLowerCase(Locale.US));
        this.mEvent.setExtra("param_name", paramName);
    }

    public void setValue(@Nullable String value) {
        if (value != null) {
            this.mEvent.setExtra(PerformanceEventFields.VALUE, value);
        }
    }

    public void setOldValue(@Nullable String oldValue) {
        if (oldValue != null) {
            this.mEvent.setExtra("old_value", oldValue);
        }
    }

    public void setValueSource(String valueSource) {
        this.mEvent.setExtra(MobileConfigServiceConstants.COLUMN_GET_VALUE_SOURCE, valueSource);
    }

    public void setMobileConfigFetchRetryCount(int retryCount) {
        this.mEvent.setExtra("mobile_config_fetch_retry_count", Integer.valueOf(retryCount));
    }

    public void setMobileConfigFetchIsSuccessful(boolean isSuccessful) {
        this.mEvent.setExtra("is_successful", Boolean.valueOf(isSuccessful));
    }

    public void setMobileConfigFetchDuration(long duration) {
        this.mEvent.setExtra("duration", Long.valueOf(duration));
    }

    public void setServicePushId(long id) {
        this.mEvent.setExtra("service_push_id", Long.valueOf(id));
    }

    public void setServicePushClientProcessingTime(long processingTime) {
        this.mEvent.setExtra("service_push_client_processing_time_millis", Long.valueOf(processingTime));
    }

    public void setServicePushClientReceiveTime(long receiveTime) {
        this.mEvent.setExtra("service_push_client_receive_time_millis", Long.valueOf(receiveTime));
    }

    public void setServicePushClientStorageWriteSuccess(boolean writeSuccess) {
        this.mEvent.setExtra("service_push_client_storage_write_success", Boolean.valueOf(writeSuccess));
    }

    public void setServicePushClientPackageName(String clientPackageName) {
        this.mEvent.setExtra("service_push_client_package_name", clientPackageName);
    }

    public void setInAutomation(boolean InAutomation) {
        this.mEvent.setExtra("in_automation", Boolean.valueOf(InAutomation));
    }

    public void setServicePushClientErrorMessage(String errorMessage) {
        this.mEvent.setExtra("service_push_client_error_message", errorMessage);
    }

    public void setUniverseType(UniverseType universeType) {
        this.mEvent.setExtra("universe_type", universeType.name());
    }

    public void log() {
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(this.mEvent, false);
    }

    private void setPIDAndSID() {
        try {
            int pid = Process.myPid();
            this.mEvent.setExtra("pid", Integer.valueOf(pid));
            long sid = Thread.currentThread().getId();
            this.mEvent.setExtra("sid", Long.valueOf(sid));
        } catch (Exception e) {
            BLog.e(TAG, "Failed to set pid or sid.");
        }
    }

    private void setPackageName() {
        String packageName = this.mContext.getPackageName();
        if (packageName != null) {
            this.mEvent.setExtra("package_name", packageName);
        }
    }

    public void setDebugOnly(String debugKey, @Nullable String debugValue) {
        StringBuilder sb = new StringBuilder();
        if (mDebugOnly.isEmpty()) {
            sb.append(debugKey);
            sb.append(":");
            sb.append(debugValue);
            mDebugOnly = sb.toString();
        } else {
            sb.append(mDebugOnly);
            sb.append(";");
            sb.append(debugKey);
            sb.append(":");
            sb.append(debugValue);
            mDebugOnly = sb.toString();
        }
        this.mEvent.setExtra("debug_only", mDebugOnly);
    }
}
