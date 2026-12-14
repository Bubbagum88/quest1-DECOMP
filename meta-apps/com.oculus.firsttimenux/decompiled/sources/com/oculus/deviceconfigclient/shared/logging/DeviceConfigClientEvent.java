package com.oculus.deviceconfigclient.shared.logging;

import android.content.Context;
import android.os.Process;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.specifier.UniverseType;
import com.oculus.modules.PartyCallsManagerModuleImpl;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Locale;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigClientEvent {
    private static final String ANALYTICS_EVENT_NAME = "oculus_device_config_event";
    private static final String TAG = "DeviceConfigClientEvent";
    private static String mDebugOnly = "";
    private static boolean mUseSampledAPI = true;
    private final Context mContext;
    private final AnalyticsEvent mEvent;

    public DeviceConfigClientEvent(Context context, float f) {
        AnalyticsEvent analyticsEvent;
        this.mContext = context;
        if (mUseSampledAPI) {
            try {
                analyticsEvent = new AnalyticsEvent(ANALYTICS_EVENT_NAME, f);
            } catch (NoSuchMethodError e) {
                BLog.e(TAG, e, "Switch back to legacy non-sampling API.");
                mUseSampledAPI = false;
                analyticsEvent = new AnalyticsEvent(ANALYTICS_EVENT_NAME);
            }
        } else {
            analyticsEvent = new AnalyticsEvent(ANALYTICS_EVENT_NAME);
        }
        this.mEvent = analyticsEvent;
        setPackageName();
        setPIDAndSID();
    }

    public void setClientSubEvent(DeviceConfigClientSubEvent deviceConfigClientSubEvent) {
        this.mEvent.setExtra("sub_event", deviceConfigClientSubEvent.toString().toLowerCase(Locale.US));
    }

    public void setServiceSubEvent(DeviceConfigServiceSubEvent deviceConfigServiceSubEvent) {
        this.mEvent.setExtra("sub_event", deviceConfigServiceSubEvent.toString().toLowerCase(Locale.US));
        this.mEvent.setExtra("is_service_event", Boolean.TRUE);
    }

    public void setSource(String str) {
        this.mEvent.setExtra(PartyCallsManagerModuleImpl.SOURCE, str);
    }

    public void setLatency(long j) {
        this.mEvent.setExtra("latency", Long.valueOf(j));
    }

    public void setOldLoggingId(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("old_logging_id", str);
        }
    }

    public void setLoggingId(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("logging_id", str);
        }
    }

    public void setSessionless(@Nullable Boolean bool) {
        if (bool != null) {
            this.mEvent.setExtra("sessionless", bool);
        }
    }

    public void setErrorMessage(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("error_msg", str);
        }
    }

    public void setErrorStacktrace(String str) {
        this.mEvent.setExtra("error_stacktrace", str);
    }

    public void setErrorAsException(Throwable th) {
        setErrorMessage(th.getMessage());
        setErrorStacktrace(th.getStackTrace().toString());
    }

    public void setParamName(String str) {
        this.mEvent.setExtra("param_name", str);
    }

    public void setParam(ValueType valueType, String str) {
        this.mEvent.setExtra("valueType", valueType.toString().toLowerCase(Locale.US));
        this.mEvent.setExtra("param_name", str);
    }

    public void setValue(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("value", str);
        }
    }

    public void setOldValue(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("old_value", str);
        }
    }

    public void setValueSource(String str) {
        this.mEvent.setExtra("value_source", str);
    }

    public void setMobileConfigFetchRetryCount(int i) {
        this.mEvent.setExtra("mobile_config_fetch_retry_count", Integer.valueOf(i));
    }

    public void setMobileConfigFetchIsSuccessful(boolean z) {
        this.mEvent.setExtra("is_successful", Boolean.valueOf(z));
    }

    public void setMobileConfigFetchDuration(long j) {
        this.mEvent.setExtra("duration", Long.valueOf(j));
    }

    public void setServicePushId(long j) {
        this.mEvent.setExtra("service_push_id", Long.valueOf(j));
    }

    public void setServicePushClientProcessingTime(long j) {
        this.mEvent.setExtra("service_push_client_processing_time_millis", Long.valueOf(j));
    }

    public void setServicePushClientReceiveTime(long j) {
        this.mEvent.setExtra("service_push_client_receive_time_millis", Long.valueOf(j));
    }

    public void setServicePushClientStorageWriteSuccess(boolean z) {
        this.mEvent.setExtra("service_push_client_storage_write_success", Boolean.valueOf(z));
    }

    public void setServicePushClientPackageName(String str) {
        this.mEvent.setExtra("service_push_client_package_name", str);
    }

    public void setInAutomation(boolean z) {
        this.mEvent.setExtra("in_automation", Boolean.valueOf(z));
    }

    public void setServicePushClientErrorMessage(String str) {
        this.mEvent.setExtra("service_push_client_error_message", str);
    }

    public void setUniverseType(UniverseType universeType) {
        this.mEvent.setExtra("universe_type", universeType.name());
    }

    public void log() {
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(this.mEvent, false);
    }

    private void setPIDAndSID() {
        try {
            this.mEvent.setExtra("pid", Integer.valueOf(Process.myPid()));
            this.mEvent.setExtra("sid", Long.valueOf(Thread.currentThread().getId()));
        } catch (Exception unused) {
            BLog.e(TAG, "Failed to set pid or sid.");
        }
    }

    private void setPackageName() {
        String packageName = this.mContext.getPackageName();
        if (packageName != null) {
            this.mEvent.setExtra("package_name", packageName);
        }
    }

    public void setDebugOnly(String str, @Nullable String str2) {
        StringBuilder sb = new StringBuilder();
        if (mDebugOnly.isEmpty()) {
            sb.append(str);
            sb.append(PartyCallsManagerModuleImpl.ID_LIST_DELIMITER);
            sb.append(str2);
            mDebugOnly = sb.toString();
        } else {
            sb.append(mDebugOnly);
            sb.append(";");
            sb.append(str);
            sb.append(PartyCallsManagerModuleImpl.ID_LIST_DELIMITER);
            sb.append(str2);
            mDebugOnly = sb.toString();
        }
        this.mEvent.setExtra("debug_only", mDebugOnly);
    }
}
