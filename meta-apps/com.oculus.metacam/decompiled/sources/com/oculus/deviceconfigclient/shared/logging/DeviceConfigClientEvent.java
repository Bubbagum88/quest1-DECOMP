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
    public static final String TAG = "DeviceConfigClientEvent";
    public static String mDebugOnly = "";
    public static boolean mUseSampledAPI = true;
    public final Context mContext;
    public final AnalyticsEvent mEvent;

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
            int myPid = Process.myPid();
            AnalyticsEvent analyticsEvent2 = this.mEvent;
            analyticsEvent2.setExtra("pid", Integer.valueOf(myPid));
            analyticsEvent2.setExtra("sid", Long.valueOf(Thread.currentThread().getId()));
        } catch (Exception unused) {
            BLog.e(TAG, "Failed to set pid or sid.");
        }
    }

    public void log() {
        UnifiedTelemetryLogger.getInstance(this.mContext).reportEvent(this.mEvent, false);
    }

    public void setClientSubEvent(DeviceConfigClientSubEvent deviceConfigClientSubEvent) {
        this.mEvent.setExtra("sub_event", deviceConfigClientSubEvent.toString().toLowerCase(Locale.US));
    }

    public void setErrorAsException(Throwable th) {
        setErrorMessage(th.getMessage());
        this.mEvent.setExtra("error_stacktrace", th.getStackTrace().toString());
    }

    public void setErrorMessage(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("error_msg", str);
        }
    }

    public void setInAutomation(boolean z) {
        this.mEvent.setExtra("in_automation", Boolean.valueOf(z));
    }

    public void setLatency(long j) {
        this.mEvent.setExtra("latency", Long.valueOf(j));
    }

    public void setLoggingId(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("logging_id", str);
        }
    }

    public void setOldLoggingId(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("old_logging_id", str);
        }
    }

    public void setOldValue(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("old_value", str);
        }
    }

    public void setParam(ValueType valueType, String str) {
        AnalyticsEvent analyticsEvent = this.mEvent;
        analyticsEvent.setExtra("valueType", valueType.toString().toLowerCase(Locale.US));
        analyticsEvent.setExtra("param_name", str);
    }

    public void setParamName(String str) {
        this.mEvent.setExtra("param_name", str);
    }

    public void setServicePushClientErrorMessage(String str) {
        this.mEvent.setExtra("service_push_client_error_message", str);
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

    public void setServicePushId(long j) {
        this.mEvent.setExtra("service_push_id", Long.valueOf(j));
    }

    public void setSessionless(@Nullable Boolean bool) {
        if (bool != null) {
            this.mEvent.setExtra("sessionless", bool);
        }
    }

    public void setSource(String str) {
        this.mEvent.setExtra("source", str);
    }

    public void setValue(@Nullable String str) {
        if (str != null) {
            this.mEvent.setExtra("value", str);
        }
    }

    public void setValueSource(String str) {
        this.mEvent.setExtra("value_source", str);
    }
}
