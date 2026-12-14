package com.oculus.deviceconfigclient.shared.logging;

import android.content.Context;
import android.os.Process;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.Locale;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DeviceConfigClientEvent {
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
                analyticsEvent = new AnalyticsEvent("oculus_device_config_event", f);
            } catch (NoSuchMethodError e) {
                BLog.e(TAG, e, "Switch back to legacy non-sampling API.");
                mUseSampledAPI = false;
                analyticsEvent = new AnalyticsEvent("oculus_device_config_event");
            }
        } else {
            analyticsEvent = new AnalyticsEvent("oculus_device_config_event");
        }
        this.mEvent = analyticsEvent;
        String packageName = this.mContext.getPackageName();
        if (packageName != null) {
            this.mEvent.setExtra("package_name", packageName);
        }
        try {
            this.mEvent.setExtra("pid", Integer.valueOf(Process.myPid()));
            this.mEvent.setExtra("sid", Long.valueOf(Thread.currentThread().getId()));
        } catch (Exception unused) {
            BLog.e(TAG, "Failed to set pid or sid.");
        }
    }

    public final void setClientSubEvent(DeviceConfigClientSubEvent deviceConfigClientSubEvent) {
        this.mEvent.setExtra("sub_event", deviceConfigClientSubEvent.toString().toLowerCase(Locale.US));
    }

    public final void setSource(String str) {
        this.mEvent.setExtra("source", str);
    }

    public final void setLatency(long j) {
        this.mEvent.setExtra("latency", Long.valueOf(j));
    }

    public final void setOldLoggingId(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("old_logging_id", str);
        }
    }

    public final void setLoggingId(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("logging_id", str);
        }
    }

    public final void setSessionless(@Nullable Boolean bool) {
        if (bool != null) {
            this.mEvent.setExtra("sessionless", bool);
        }
    }

    public final void setErrorMessage(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("error_msg", str);
        }
    }

    private void setErrorStacktrace(String str) {
        this.mEvent.setExtra("error_stacktrace", str);
    }

    public final void setErrorAsException(Throwable th) {
        setErrorMessage(th.getMessage());
        setErrorStacktrace(th.getStackTrace().toString());
    }

    public final void setParamName(String str) {
        this.mEvent.setExtra("param_name", str);
    }

    public final void setParam(ValueType valueType, String str) {
        this.mEvent.setExtra("valueType", valueType.toString().toLowerCase(Locale.US));
        this.mEvent.setExtra("param_name", str);
    }

    public final void setValue(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("value", str);
        }
    }

    public final void setOldValue(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("old_value", str);
        }
    }

    public final void setValueSource(String str) {
        this.mEvent.setExtra("value_source", str);
    }

    public final void setServicePushId(long j) {
        this.mEvent.setExtra("service_push_id", Long.valueOf(j));
    }

    public final void setServicePushClientProcessingTime(long j) {
        this.mEvent.setExtra("service_push_client_processing_time_millis", Long.valueOf(j));
    }

    public final void setServicePushClientReceiveTime(long j) {
        this.mEvent.setExtra("service_push_client_receive_time_millis", Long.valueOf(j));
    }

    public final void setServicePushClientStorageWriteSuccess(boolean z) {
        this.mEvent.setExtra("service_push_client_storage_write_success", Boolean.valueOf(z));
    }

    public final void setInAutomation(boolean z) {
        this.mEvent.setExtra("in_automation", Boolean.valueOf(z));
    }

    public final void setServicePushClientErrorMessage(String str) {
        this.mEvent.setExtra("service_push_client_error_message", str);
    }

    public final void log() {
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(this.mEvent, false);
    }
}
